-- Introspect Bubble Bobble ports/RAM under MAME
local frames = 0
local function on_frame()
    frames = frames + 1
    if frames == 1 then
        local ports = manager.machine.ioport.ports
        for tag, port in pairs(ports) do
            print("PORT", tag)
            for name, field in pairs(port.fields) do
                print("   FIELD", name, string.format("mask=%x def=%x", field.mask, field.defvalue))
            end
        end
    end
    if frames == 120 then
        local cpu = manager.machine.devices[":maincpu"]
        local sp = cpu.spaces["program"]
        local s = {}
        for i = 0, 31 do
            s[#s+1] = string.format("%02x", sp:read_u8(0xFC00 + i))
        end
        print("FC00:", table.concat(s, " "))
        s = {}
        for i = 0, 31 do
            s[#s+1] = string.format("%02x", sp:read_u8(0xE640 + i))
        end
        print("E640:", table.concat(s, " "))
        emu.exit()
    end
end
emu.register_frame_done(on_frame, "introspect")
