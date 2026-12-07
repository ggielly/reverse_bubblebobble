-- Force the MCU services to prove the mechanism.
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
    if frames == 600 then
        -- overlay upload request: block 0, source offset 0, dest offset 0
        sp:write_u8(0xFF88, 1)
        sp:write_u8(0xFF89, 0)
        sp:write_u8(0xFF8A, 0)
        sp:write_u8(0xFF8B, 0)
        -- state machine commands
        sp:write_u8(0xFC6F, 1)
        sp:write_u8(0xFC70, 1)
        sp:write_u8(0xFC7E, 1)
        print("forced requests")
    end
    if frames >= 600 and frames % 30 == 0 and frames <= 720 then
        print(string.format("f=%d FC24=%02x FC25=%02x FC26=%02x FC52=%02x FC53=%02x FC54=%02x FC6F=%02x FC70=%02x FC7E=%02x",
            frames, rd(0xFC24), rd(0xFC25), rd(0xFC26),
            rd(0xFC52), rd(0xFC53), rd(0xFC54), rd(0xFC6F), rd(0xFC70), rd(0xFC7E)))
        print("  FF88=" .. string.format("%02x", rd(0xFF88)) .. " FC88: " .. hx(0xFC88, 16))
    end
end
emu.register_frame_done(on_frame, "force_services")
