-- 2-player probe: do the MCU state machines / overlays activate?
local frames = 0
local maincpu, sp
local function rd(a) return sp:read_u8(a) end
local function hx(a, n)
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
    elseif frames == 110 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 2"]:set_value(1)
    elseif frames == 120 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 2"]:set_value(0)
    elseif frames == 180 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(0)
        manager.machine.ioport.ports[":IN2"].fields["2 Players Start"]:set_value(0)
    elseif frames == 200 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(1)
        manager.machine.ioport.ports[":IN2"].fields["2 Players Start"]:set_value(1)
    end
    if frames >= 600 and frames % 120 == 0 then
        print(string.format("f=%d lvl=%02x FC24=%02x FC25=%02x FC26=%02x FC52=%02x FC53=%02x FC54=%02x FC6F=%02x FC70=%02x FC7E=%02x",
            frames, rd(0xE64B), rd(0xFC24), rd(0xFC25), rd(0xFC26),
            rd(0xFC52), rd(0xFC53), rd(0xFC54), rd(0xFC6F), rd(0xFC70), rd(0xFC7E)))
        print("  FF88-93: " .. hx(0xFF88, 12) .. "  FC88: " .. hx(0xFC88, 16))
    end
end
emu.register_frame_done(on_frame, "probe2p")
