local frames = 0
local maincpu, sp
local function rd(a) return sp:read_u8(a) end
local function on_frame()
    frames = frames + 1
    if frames == 1 then
        maincpu = manager.machine.devices[":maincpu"]
        sp = maincpu.spaces["program"]
    end
    local sched = {
        [600] = {0xFC6F, 0x02},
        [630] = {0xFC6F, 0x04},
        [660] = {0xFC6F, 0x08},
        [690] = {0xFC7E, 0x02},
        [720] = {0xFC7E, 0x04},
        [750] = {0xFC7E, 0x08},
        [780] = {0xFC7E, 0x10},
        [810] = {0xFC7E, 0x20},
        [840] = {0xFC7E, 0x40},
    }
    if sched[frames] then
        local a, v = sched[frames][1], sched[frames][2]
        sp:write_u8(a, v)
        print(string.format("f=%d cmd[%04x]=%02x", frames, a, v))
    end
    if frames >= 600 and frames % 30 == 0 and frames <= 870 then
        print(string.format("   FC24=%02x FC25=%02x FC26=%02x FC52=%02x FC53=%02x FC54=%02x FC6F=%02x FC7E=%02x",
            rd(0xFC24), rd(0xFC25), rd(0xFC26), rd(0xFC52), rd(0xFC53), rd(0xFC54), rd(0xFC6F), rd(0xFC7E)))
    end
end
emu.register_frame_done(on_frame, "probe_cmds")
