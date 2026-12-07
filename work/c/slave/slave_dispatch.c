/*
 * bbtool generated dispatch - do not edit by hand.
 * PROGRAM: bublbobl
 * CPU:     slave
 * Every recovered entry is reachable through `bb_call`; anything else
 * is reported instead of being guessed.
 */
#include "bb_runtime.h"
#include "slave_proto.h"

int bb_call(bb_cpu *c, uint16_t addr)
{
    switch (addr) {
    case 0x0000u:
        s_reset(c);
        return 1;
    case 0x0008u:
        s_rst_08(c);
        return 1;
    case 0x0010u:
        s_rst_10(c);
        return 1;
    case 0x0018u:
        s_rst_18(c);
        return 1;
    case 0x0020u:
        s_rst_20(c);
        return 1;
    case 0x0028u:
        s_rst_28(c);
        return 1;
    case 0x0030u:
        s_rst_30(c);
        return 1;
    case 0x0038u:
        s_rst_38(c);
        return 1;
    case 0x0066u:
        s_nmi(c);
        return 1;
    case 0x00A9u:
        s_sub_00A9(c);
        return 1;
    case 0x0130u:
        s_sub_0130(c);
        return 1;
    case 0x0148u:
        s_sub_0148(c);
        return 1;
    case 0x014Au:
        s_sub_014A(c);
        return 1;
    case 0x017Bu:
        s_sub_017B(c);
        return 1;
    case 0x0190u:
        s_sub_0190(c);
        return 1;
    case 0x01B9u:
        s_sub_01B9(c);
        return 1;
    case 0x01C0u:
        s_sub_01C0(c);
        return 1;
    case 0x020Cu:
        s_sub_020C(c);
        return 1;
    case 0x0239u:
        s_sub_0239(c);
        return 1;
    case 0x0266u:
        s_sub_0266(c);
        return 1;
    case 0x027Fu:
        s_sub_027F(c);
        return 1;
    case 0x02B4u:
        s_sub_02B4(c);
        return 1;
    case 0x02E0u:
        s_sub_02E0(c);
        return 1;
    case 0x036Bu:
        s_sub_036B(c);
        return 1;
    case 0x03BBu:
        s_sub_03BB(c);
        return 1;
    case 0x0648u:
        s_sub_0648(c);
        return 1;
    case 0x0664u:
        s_sub_0664(c);
        return 1;
    case 0x0772u:
        s_sub_0772(c);
        return 1;
    case 0x08F0u:
        s_sub_08F0(c);
        return 1;
    case 0x0A30u:
        s_sub_0A30(c);
        return 1;
    case 0x0A67u:
        s_sub_0A67(c);
        return 1;
    case 0x0A9Eu:
        s_sub_0A9E(c);
        return 1;
    case 0x0ABAu:
        s_sub_0ABA(c);
        return 1;
    case 0x0AF2u:
        s_sub_0AF2(c);
        return 1;
    case 0x0B2Au:
        s_sub_0B2A(c);
        return 1;
    case 0x0B4Cu:
        s_sub_0B4C(c);
        return 1;
    case 0x0B76u:
        s_sub_0B76(c);
        return 1;
    case 0x0B98u:
        s_sub_0B98(c);
        return 1;
    case 0x0BCFu:
        s_sub_0BCF(c);
        return 1;
    case 0x0BFCu:
        s_sub_0BFC(c);
        return 1;
    case 0x0C21u:
        s_sub_0C21(c);
        return 1;
    case 0x0C46u:
        s_sub_0C46(c);
        return 1;
    case 0x0C79u:
        s_sub_0C79(c);
        return 1;
    case 0x0CA6u:
        s_sub_0CA6(c);
        return 1;
    case 0x0CCEu:
        s_sub_0CCE(c);
        return 1;
    default:
        bb_unsupported(c, addr, "address is not a recovered function");
        return 0;
    }
}
