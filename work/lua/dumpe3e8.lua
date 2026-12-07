-- Wait until level 1 is decoded, then dump the 288-byte playfield at E3E8.
local frames = 0
local maincpu, sp
local dumped = false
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
    if not dumped and frames > 600 and sp:read_u8(0xE64B) == 0 and sp:read_u8(0xE3E9) == 0x22 then
        local f = io.open("work/e3e8_level1.bin", "wb")
        if f then
            local t = {}
            for i = 0, 287 do t[#t+1] = string.char(sp:read_u8(0xE3E8 + i)) end
            f:write(table.concat(t))
            f:close()
            print("wrote work/e3e8_level1.bin at frame " .. frames)
            dumped = true
        end
    end
end
emu.register_frame_done(on_frame, "dumpe3e8")
