-- Second-pass probe: overlays, MCU state machines, level decode buffer.
local frames = 0
local maincpu, sp
local function rd(a) return sp:read_u8(a) end
local function hex(a, n)
    local t = {}
    for i = 0, n - 1 do t[#t+1] = string.format("%02x", rd(a + i)) end
    return table.concat(t, " ")
end
local function on_frame()
    frames = frames + 1
    if frames == 1 then
        maincpu = manager.machine.devices[":maincpu"]
        sp = maincpu.spaces["program"]
    end
    if frames == 90 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(1)
    elseif frames == 100 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(0)
    elseif frames == 180 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(0)
    elseif frames == 200 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(1)
    end
    if frames >= 600 and frames % 120 == 0 then
        print(string.format("f=%d lvl=%02x item=%02x", frames, rd(0xE64B), rd(0xF45E)))
        print("  FF88-93: " .. hex(0xFF88, 12))
        print("  FC24/25/26/52/53/54/6F/70/7E: " .. hex(0xFC24, 1) .. " " ..
              hex(0xFC25, 1) .. " " .. hex(0xFC26, 1) .. " " ..
              hex(0xFC52, 1) .. " " .. hex(0xFC53, 1) .. " " ..
              hex(0xFC54, 1) .. " " .. hex(0xFC6F, 1) .. " " ..
              hex(0xFC70, 1) .. " " .. hex(0xFC7E, 1))
        print("  FC88: " .. hex(0xFC88, 16))
        print("  FD88: " .. hex(0xFD88, 16))
        print("  FE88: " .. hex(0xFE88, 16))
        print("  E3E8: " .. hex(0xE3E8, 32))
    end
    if frames == 900 then
        local t = {}
        for i = 0, 287 do t[#t+1] = string.format("%02x", rd(0xE3E8 + i)) end
        print("E3E8_FULL " .. table.concat(t, " "))
    end
end
emu.register_frame_done(on_frame, "probe2")
