/*
 * bbtool generated dispatch - do not edit by hand.
 * PROGRAM: bublbobl
 * CPU:     sound
 * Every recovered entry is reachable through `bb_call`; anything else
 * is reported instead of being guessed.
 */
#include "bb_runtime.h"
#include "sound_proto.h"

int bb_call(bb_cpu *c, uint16_t addr)
{
    switch (addr) {
    case 0x0000u:
        snd_reset(c);
        return 1;
    case 0x0008u:
        snd_rst_08(c);
        return 1;
    case 0x0010u:
        snd_rst_10(c);
        return 1;
    case 0x0018u:
        snd_rst_18(c);
        return 1;
    case 0x001Cu:
        snd_sub_001C(c);
        return 1;
    case 0x0020u:
        snd_rst_20(c);
        return 1;
    case 0x0028u:
        snd_rst_28(c);
        return 1;
    case 0x0030u:
        snd_rst_30(c);
        return 1;
    case 0x0038u:
        snd_rst_38(c);
        return 1;
    case 0x0040u:
        snd_sub_0040(c);
        return 1;
    case 0x0066u:
        snd_nmi(c);
        return 1;
    case 0x0080u:
        snd_sub_0080(c);
        return 1;
    case 0x00B3u:
        snd_sub_00B3(c);
        return 1;
    case 0x00C0u:
        snd_sub_00C0(c);
        return 1;
    case 0x0100u:
        snd_sub_0100(c);
        return 1;
    case 0x0140u:
        snd_sub_0140(c);
        return 1;
    case 0x017Au:
        snd_sub_017A(c);
        return 1;
    case 0x0180u:
        snd_sub_0180(c);
        return 1;
    case 0x01C0u:
        snd_sub_01C0(c);
        return 1;
    case 0x022Bu:
        snd_sub_022B(c);
        return 1;
    case 0x0232u:
        snd_sub_0232(c);
        return 1;
    case 0x0241u:
        snd_sub_0241(c);
        return 1;
    case 0x024Du:
        snd_sub_024D(c);
        return 1;
    case 0x0268u:
        snd_sub_0268(c);
        return 1;
    case 0x0279u:
        snd_sub_0279(c);
        return 1;
    case 0x02A3u:
        snd_sub_02A3(c);
        return 1;
    case 0x02EFu:
        snd_sub_02EF(c);
        return 1;
    case 0x02FEu:
        snd_sub_02FE(c);
        return 1;
    case 0x0332u:
        snd_sub_0332(c);
        return 1;
    case 0x03B0u:
        snd_sub_03B0(c);
        return 1;
    case 0x03C5u:
        snd_sub_03C5(c);
        return 1;
    case 0x044Bu:
        snd_dispatch_044b(c);
        return 1;
    case 0x045Du:
        snd_sub_045D(c);
        return 1;
    case 0x046Eu:
        snd_sub_046E(c);
        return 1;
    case 0x0480u:
        snd_sub_0480(c);
        return 1;
    case 0x049Fu:
        snd_sub_049F(c);
        return 1;
    case 0x04D8u:
        snd_sub_04D8(c);
        return 1;
    case 0x0535u:
        snd_sub_0535(c);
        return 1;
    case 0x05C4u:
        snd_sub_05C4(c);
        return 1;
    case 0x060Bu:
        snd_sub_060B(c);
        return 1;
    case 0x0636u:
        snd_sub_0636(c);
        return 1;
    case 0x064Du:
        snd_sub_064D(c);
        return 1;
    case 0x0682u:
        snd_sub_0682(c);
        return 1;
    case 0x06E8u:
        snd_sub_06E8(c);
        return 1;
    case 0x077Du:
        snd_sub_077D(c);
        return 1;
    case 0x0804u:
        snd_sub_0804(c);
        return 1;
    case 0x0805u:
        snd_sub_0805(c);
        return 1;
    case 0x0BC9u:
        snd_sub_0BC9(c);
        return 1;
    case 0x0BFAu:
        snd_sub_0BFA(c);
        return 1;
    case 0x0C72u:
        snd_sub_0C72(c);
        return 1;
    case 0x0CEDu:
        snd_sub_0CED(c);
        return 1;
    case 0x0D6Bu:
        snd_sub_0D6B(c);
        return 1;
    case 0x0E18u:
        snd_sub_0E18(c);
        return 1;
    case 0x0E4Au:
        snd_sub_0E4A(c);
        return 1;
    case 0x0E57u:
        snd_sub_0E57(c);
        return 1;
    case 0x0E61u:
        snd_sub_0E61(c);
        return 1;
    case 0x0E6Du:
        snd_sub_0E6D(c);
        return 1;
    case 0x0E77u:
        snd_sub_0E77(c);
        return 1;
    case 0x0EA5u:
        snd_sub_0EA5(c);
        return 1;
    case 0x0EB7u:
        snd_sub_0EB7(c);
        return 1;
    case 0x0EC1u:
        snd_sub_0EC1(c);
        return 1;
    case 0x0ECBu:
        snd_sub_0ECB(c);
        return 1;
    case 0x0EE8u:
        snd_sub_0EE8(c);
        return 1;
    case 0x0F29u:
        snd_sub_0F29(c);
        return 1;
    case 0x0FDBu:
        snd_sub_0FDB(c);
        return 1;
    case 0x0FF7u:
        snd_dispatch_0ff7(c);
        return 1;
    case 0x1004u:
        snd_sub_1004(c);
        return 1;
    case 0x1053u:
        snd_sub_1053(c);
        return 1;
    case 0x1068u:
        snd_sub_1068(c);
        return 1;
    case 0x107Du:
        snd_sub_107D(c);
        return 1;
    case 0x107Fu:
        snd_sub_107F(c);
        return 1;
    case 0x1083u:
        snd_sub_1083(c);
        return 1;
    case 0x108Du:
        snd_sub_108D(c);
        return 1;
    case 0x1097u:
        snd_sub_1097(c);
        return 1;
    case 0x10A3u:
        snd_sub_10A3(c);
        return 1;
    case 0x10AFu:
        snd_sub_10AF(c);
        return 1;
    case 0x1147u:
        snd_sub_1147(c);
        return 1;
    case 0x11A6u:
        snd_sub_11A6(c);
        return 1;
    case 0x11BEu:
        snd_sub_11BE(c);
        return 1;
    case 0x11E2u:
        snd_sub_11E2(c);
        return 1;
    case 0x11FAu:
        snd_sub_11FA(c);
        return 1;
    case 0x1225u:
        snd_sub_1225(c);
        return 1;
    case 0x1249u:
        snd_sub_1249(c);
        return 1;
    case 0x125Eu:
        snd_sub_125E(c);
        return 1;
    case 0x1385u:
        snd_sub_1385(c);
        return 1;
    case 0x13CCu:
        snd_sub_13CC(c);
        return 1;
    case 0x13F7u:
        snd_sub_13F7(c);
        return 1;
    case 0x140Eu:
        snd_sub_140E(c);
        return 1;
    case 0x144Cu:
        snd_sub_144C(c);
        return 1;
    case 0x14B2u:
        snd_sub_14B2(c);
        return 1;
    case 0x1557u:
        snd_sub_1557(c);
        return 1;
    case 0x19B9u:
        snd_sub_19B9(c);
        return 1;
    case 0x19EAu:
        snd_sub_19EA(c);
        return 1;
    case 0x1A91u:
        snd_sub_1A91(c);
        return 1;
    case 0x1B10u:
        snd_sub_1B10(c);
        return 1;
    case 0x1BAEu:
        snd_sub_1BAE(c);
        return 1;
    case 0x1C3Du:
        snd_sub_1C3D(c);
        return 1;
    case 0x1C9Bu:
        snd_sub_1C9B(c);
        return 1;
    case 0x1CB2u:
        snd_sub_1CB2(c);
        return 1;
    case 0x1CF4u:
        snd_sub_1CF4(c);
        return 1;
    case 0x1D00u:
        snd_sub_1D00(c);
        return 1;
    case 0x1D0Cu:
        snd_sub_1D0C(c);
        return 1;
    case 0x1D55u:
        snd_sub_1D55(c);
        return 1;
    case 0x1D67u:
        snd_sub_1D67(c);
        return 1;
    case 0x1D96u:
        snd_sub_1D96(c);
        return 1;
    case 0x1DD6u:
        snd_sub_1DD6(c);
        return 1;
    case 0x1DE3u:
        snd_sub_1DE3(c);
        return 1;
    case 0x1E59u:
        snd_sub_1E59(c);
        return 1;
    case 0x1F0Bu:
        snd_sub_1F0B(c);
        return 1;
    case 0x1F27u:
        snd_dispatch_1f27(c);
        return 1;
    case 0x1F83u:
        snd_sub_1F83(c);
        return 1;
    case 0x1F98u:
        snd_sub_1F98(c);
        return 1;
    case 0x1FADu:
        snd_sub_1FAD(c);
        return 1;
    case 0x1FAFu:
        snd_sub_1FAF(c);
        return 1;
    case 0x1FB3u:
        snd_sub_1FB3(c);
        return 1;
    case 0x1FBDu:
        snd_sub_1FBD(c);
        return 1;
    case 0x1FC7u:
        snd_sub_1FC7(c);
        return 1;
    case 0x1FD3u:
        snd_sub_1FD3(c);
        return 1;
    case 0x1FDFu:
        snd_sub_1FDF(c);
        return 1;
    case 0x20E4u:
        snd_sub_20E4(c);
        return 1;
    case 0x20EAu:
        snd_sub_20EA(c);
        return 1;
    case 0x20EFu:
        snd_sub_20EF(c);
        return 1;
    case 0x2199u:
        snd_sub_2199(c);
        return 1;
    case 0x21B1u:
        snd_sub_21B1(c);
        return 1;
    case 0x21B7u:
        snd_sub_21B7(c);
        return 1;
    case 0x21DFu:
        snd_sub_21DF(c);
        return 1;
    case 0x21F7u:
        snd_sub_21F7(c);
        return 1;
    case 0x2222u:
        snd_sub_2222(c);
        return 1;
    case 0x2246u:
        snd_sub_2246(c);
        return 1;
    case 0x225Bu:
        snd_sub_225B(c);
        return 1;
    case 0x22DAu:
        snd_sub_22DA(c);
        return 1;
    case 0x2309u:
        snd_sub_2309(c);
        return 1;
    case 0x2328u:
        snd_sub_2328(c);
        return 1;
    case 0x234Au:
        snd_sub_234A(c);
        return 1;
    case 0x2378u:
        snd_sub_2378(c);
        return 1;
    case 0x238Fu:
        snd_sub_238F(c);
        return 1;
    case 0x23B5u:
        snd_sub_23B5(c);
        return 1;
    case 0x241Bu:
        snd_sub_241B(c);
        return 1;
    case 0x243Cu:
        snd_dispatch_243c(c);
        return 1;
    case 0x2458u:
        snd_sub_2458(c);
        return 1;
    case 0x2466u:
        snd_sub_2466(c);
        return 1;
    case 0x2473u:
        snd_sub_2473(c);
        return 1;
    case 0x2480u:
        snd_sub_2480(c);
        return 1;
    case 0x2491u:
        snd_sub_2491(c);
        return 1;
    case 0x24A1u:
        snd_sub_24A1(c);
        return 1;
    case 0x24B1u:
        snd_sub_24B1(c);
        return 1;
    case 0x24C1u:
        snd_sub_24C1(c);
        return 1;
    case 0x24C6u:
        snd_sub_24C6(c);
        return 1;
    case 0x24CBu:
        snd_sub_24CB(c);
        return 1;
    case 0x24D0u:
        snd_sub_24D0(c);
        return 1;
    case 0x24D5u:
        snd_sub_24D5(c);
        return 1;
    case 0x2509u:
        snd_sub_2509(c);
        return 1;
    case 0x2633u:
        snd_sub_2633(c);
        return 1;
    case 0x265Au:
        snd_sub_265A(c);
        return 1;
    case 0x26C4u:
        snd_sub_26C4(c);
        return 1;
    case 0x27A0u:
        snd_sub_27A0(c);
        return 1;
    case 0x28A8u:
        snd_sub_28A8(c);
        return 1;
    case 0x29EBu:
        snd_sub_29EB(c);
        return 1;
    case 0x387Cu:
        snd_sub_387C(c);
        return 1;
    case 0x78ADu:
        snd_sub_78AD(c);
        return 1;
    case 0xE009u:
        snd_sub_E009(c);
        return 1;
    case 0xE00Cu:
        snd_sub_E00C(c);
        return 1;
    case 0xE00Fu:
        snd_sub_E00F(c);
        return 1;
    case 0xE02Du:
        snd_sub_E02D(c);
        return 1;
    case 0xED38u:
        snd_sub_ED38(c);
        return 1;
    case 0xFB38u:
        snd_sub_FB38(c);
        return 1;
    case 0xFF04u:
        snd_sub_FF04(c);
        return 1;
    default:
        bb_unsupported(c, addr, "address is not a recovered function");
        return 0;
    }
}
