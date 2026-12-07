-- Trigger the 777-level secret under MAME.
-- Usage:
--   mame bublbobl -rompath <romdir> -autoboot_script tools\trigger777.lua
--
-- It starts a 1P game, sets the 16-bit level counter to 776 before the
-- round starts, then prints the selected special item (0xF45E).
-- 0x2F = crayon.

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
        -- 776 = 0x0308; the next level start increments it to 777
        sp:write_u8(0xE60B, 0x08)
        sp:write_u8(0xE60C, 0x03)
        print(string.format("counter preset: %02x%02x", rd(0xE60C), rd(0xE60B)))
    elseif frames == 90 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(1)
    elseif frames == 100 then
        manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(0)
    elseif frames == 180 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(0)
    elseif frames == 200 then
        manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(1)
    end

    if frames > 200 and frames % 60 == 0 then
        print(string.format("f=%d level=%02x item=%02x E60A=%02x E60B=%02x E60C=%02x",
            frames, rd(0xE64B), rd(0xF45E), rd(0xE60A), rd(0xE60B), rd(0xE60C)))
    end
end

emu.register_frame_done(on_frame, "trigger777")
