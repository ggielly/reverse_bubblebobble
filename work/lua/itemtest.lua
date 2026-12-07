-- Verify the item-counter path: preset the "bubbles blown" counter, start a game,
-- and read back the item selected for round 1.
local frames = 0
local phase = "boot"
local maincpu, sp
local function on_frame()
    frames = frames + 1
    if frames == 1 then
        maincpu = manager.machine.devices[":maincpu"]
        sp = maincpu.spaces["program"]
    end
    if frames == 60 then
        -- difficulty 0x04 (easy) => item threshold uses the CC byte
        sp:write_u8(0xE5DC, 0x04)
        -- item 0 counter "bubbles blown": threshold 0x23 = 35
        sp:write_u8(0xE5DF, 0x23)
        print(string.format("PRE  E5DF=%02x E5DC=%02x", sp:read_u8(0xE5DF), sp:read_u8(0xE5DC)))
    elseif frames == 90 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(1)
    elseif frames == 100 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(0)
    elseif frames == 130 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(0)
    elseif frames == 140 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(1)
    end
    if frames > 140 and frames % 60 == 0 then
        print(string.format("f=%d level=%02x item=%02x flags=%02x cnt=%02x diff=%02x", frames,
            sp:read_u8(0xE64B), sp:read_u8(0xF45E), sp:read_u8(0xF45F),
            sp:read_u8(0xE5DF), sp:read_u8(0xE5DC)))
    end
end
emu.register_frame_done(on_frame, "itemtest")
