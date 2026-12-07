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
        sp:write_u8(0xE5DC, 0x04)
        sp:write_u8(0xE5DF, 0x23)
    elseif frames == 90 then
        print("coin set", manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(1))
    elseif frames == 95 then
        print("coin clr", manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(0))
    elseif frames == 130 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(0)
    elseif frames == 140 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(1)
    end
    if frames >= 85 and frames <= 200 and frames % 5 == 0 then
        print(string.format("f=%d FC1F=%02x FC22=%02x FC23=%02x lvl=%02x item=%02x",
            frames, rd(0xFC1F), rd(0xFC22), rd(0xFC23), rd(0xE64B), rd(0xF45E)))
    end
end
emu.register_frame_done(on_frame, "coinprobe")
