local frames = 0
local maincpu, sp
local function rd(a) return sp:read_u8(a) end
local function on_frame()
    frames = frames + 1
    if frames == 1 then
        maincpu = manager.machine.devices[":maincpu"]
        sp = maincpu.spaces["program"]
    end
    if frames == 60 then
        sp:write_u8(0xE5DC, 0x04)   -- easy difficulty (threshold byte CC)
        sp:write_u8(0xE5DF, 0x00)   -- no bubbles-blown item
        sp:write_u8(0xE5E3, 0x19)   -- 25 water bubbles -> purple umbrella (item 8)
        sp:write_u8(0xE60A, 0x01)   -- simulate "777 levels started" latch
        sp:write_u8(0xE64B, 0x00)   -- level 1
    elseif frames == 90 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(1)
    elseif frames == 100 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(0)
    elseif frames == 180 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(0)
    elseif frames == 200 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(1)
    end
    if frames > 600 and frames % 60 == 0 then
        print(string.format("f=%d lvl=%02x item=%02x flags=%02x E5E3=%02x E60A=%02x",
            frames, rd(0xE64B), rd(0xF45E), rd(0xF45F), rd(0xE5E3), rd(0xE60A)))
    end
end
emu.register_frame_done(on_frame, "item777")
