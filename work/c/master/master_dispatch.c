/*
 * bbtool generated dispatch - do not edit by hand.
 * PROGRAM: bublbobl
 * CPU:     master
 * Every recovered entry is reachable through `bb_call`; anything else
 * is reported instead of being guessed.
 */
#include "bb_runtime.h"
#include "master_proto.h"

int bb_call(bb_cpu *c, uint16_t addr)
{
    switch (addr) {
    case 0x0000u:
        m_sub_0000(c);
        return 1;
    case 0x0004u:
        m_sub_0004(c);
        return 1;
    case 0x0008u:
        m_rst_08(c);
        return 1;
    case 0x0010u:
        m_rst_10(c);
        return 1;
    case 0x0018u:
        m_rst_18(c);
        return 1;
    case 0x0020u:
        m_rst_20(c);
        return 1;
    case 0x0028u:
        m_rst_28(c);
        return 1;
    case 0x0030u:
        m_rst_30(c);
        return 1;
    case 0x0038u:
        m_rst_38(c);
        return 1;
    case 0x0040u:
        m_sub_0040(c);
        return 1;
    case 0x005Eu:
        m_sub_005E(c);
        return 1;
    case 0x0066u:
        m_nmi(c);
        return 1;
    case 0x0077u:
        m_sub_0077(c);
        return 1;
    case 0x0080u:
        m_sub_0080(c);
        return 1;
    case 0x0088u:
        m_sub_0088(c);
        return 1;
    case 0x0099u:
        m_sub_0099(c);
        return 1;
    case 0x00AFu:
        m_sub_00AF(c);
        return 1;
    case 0x00BEu:
        m_sub_00BE(c);
        return 1;
    case 0x00C0u:
        m_sub_00C0(c);
        return 1;
    case 0x00C4u:
        m_sub_00C4(c);
        return 1;
    case 0x0100u:
        m_sub_0100(c);
        return 1;
    case 0x0102u:
        m_sub_0102(c);
        return 1;
    case 0x0109u:
        m_sub_0109(c);
        return 1;
    case 0x0140u:
        m_sub_0140(c);
        return 1;
    case 0x0180u:
        m_memcpy(c);
        return 1;
    case 0x0199u:
        m_memcpy_2(c);
        return 1;
    case 0x01C0u:
        m_sub_01C0(c);
        return 1;
    case 0x01ECu:
        m_sub_01EC(c);
        return 1;
    case 0x01EFu:
        m_sub_01EF(c);
        return 1;
    case 0x01F0u:
        m_sub_01F0(c);
        return 1;
    case 0x0200u:
        m_sub_0200(c);
        return 1;
    case 0x0201u:
        m_sub_0201(c);
        return 1;
    case 0x0202u:
        m_sub_0202(c);
        return 1;
    case 0x0203u:
        m_sub_0203(c);
        return 1;
    case 0x0204u:
        m_sub_0204(c);
        return 1;
    case 0x0205u:
        m_sub_0205(c);
        return 1;
    case 0x0206u:
        m_sub_0206(c);
        return 1;
    case 0x0207u:
        m_sub_0207(c);
        return 1;
    case 0x0209u:
        m_sub_0209(c);
        return 1;
    case 0x020Bu:
        m_sub_020B(c);
        return 1;
    case 0x020Du:
        m_sub_020D(c);
        return 1;
    case 0x0245u:
        m_wait_vblank(c);
        return 1;
    case 0x026Cu:
        m_sub_026C(c);
        return 1;
    case 0x029Bu:
        m_sub_029B(c);
        return 1;
    case 0x02A4u:
        m_sub_02A4(c);
        return 1;
    case 0x02ACu:
        m_sub_02AC(c);
        return 1;
    case 0x02BAu:
        m_delay(c);
        return 1;
    case 0x02C8u:
        m_delay_2(c);
        return 1;
    case 0x02D6u:
        m_delay_3(c);
        return 1;
    case 0x02E4u:
        m_delay_4(c);
        return 1;
    case 0x02F2u:
        m_delay_5(c);
        return 1;
    case 0x0300u:
        m_delay_6(c);
        return 1;
    case 0x0301u:
        m_sub_0301(c);
        return 1;
    case 0x0302u:
        m_sub_0302(c);
        return 1;
    case 0x030Eu:
        m_delay_7(c);
        return 1;
    case 0x031Cu:
        m_sub_031C(c);
        return 1;
    case 0x0330u:
        m_memset(c);
        return 1;
    case 0x0339u:
        m_sub_0339(c);
        return 1;
    case 0x033Eu:
        m_sub_033E(c);
        return 1;
    case 0x0372u:
        m_memset_2(c);
        return 1;
    case 0x03B4u:
        m_memcpy_3(c);
        return 1;
    case 0x03C2u:
        m_sub_03C2(c);
        return 1;
    case 0x03CBu:
        m_delay_8(c);
        return 1;
    case 0x03D0u:
        m_sub_03D0(c);
        return 1;
    case 0x03E1u:
        m_delay_9(c);
        return 1;
    case 0x03FDu:
        m_delay_10(c);
        return 1;
    case 0x0403u:
        m_sub_0403(c);
        return 1;
    case 0x0404u:
        m_sub_0404(c);
        return 1;
    case 0x0406u:
        m_sub_0406(c);
        return 1;
    case 0x0408u:
        m_sub_0408(c);
        return 1;
    case 0x040Au:
        m_sub_040A(c);
        return 1;
    case 0x040Cu:
        m_sub_040C(c);
        return 1;
    case 0x040Du:
        m_sub_040D(c);
        return 1;
    case 0x0415u:
        m_sub_0415(c);
        return 1;
    case 0x041Eu:
        m_sub_041E(c);
        return 1;
    case 0x0427u:
        m_sub_0427(c);
        return 1;
    case 0x0431u:
        m_sub_0431(c);
        return 1;
    case 0x0438u:
        m_sub_0438(c);
        return 1;
    case 0x044Du:
        m_sub_044D(c);
        return 1;
    case 0x0494u:
        m_sub_0494(c);
        return 1;
    case 0x04ADu:
        m_memcpy_4(c);
        return 1;
    case 0x04BEu:
        m_sub_04BE(c);
        return 1;
    case 0x0500u:
        m_sub_0500(c);
        return 1;
    case 0x0502u:
        m_sub_0502(c);
        return 1;
    case 0x0504u:
        m_sub_0504(c);
        return 1;
    case 0x0514u:
        m_sub_0514(c);
        return 1;
    case 0x0524u:
        m_sub_0524(c);
        return 1;
    case 0x0604u:
        m_wait_vblank_2(c);
        return 1;
    case 0x063Eu:
        m_sub_063E(c);
        return 1;
    case 0x0673u:
        m_sub_0673(c);
        return 1;
    case 0x068Cu:
        m_wait_vblank_3(c);
        return 1;
    case 0x06E6u:
        m_sub_06E6(c);
        return 1;
    case 0x0701u:
        m_sub_0701(c);
        return 1;
    case 0x0702u:
        m_sub_0702(c);
        return 1;
    case 0x0720u:
        m_sub_0720(c);
        return 1;
    case 0x0730u:
        m_sub_0730(c);
        return 1;
    case 0x0742u:
        m_memcpy_5(c);
        return 1;
    case 0x0800u:
        m_sub_0800(c);
        return 1;
    case 0x0801u:
        m_sub_0801(c);
        return 1;
    case 0x0891u:
        m_sub_0891(c);
        return 1;
    case 0x08B3u:
        m_sub_08B3(c);
        return 1;
    case 0x08B9u:
        m_sub_08B9(c);
        return 1;
    case 0x08C0u:
        m_sub_08C0(c);
        return 1;
    case 0x0901u:
        m_sub_0901(c);
        return 1;
    case 0x0905u:
        m_sub_0905(c);
        return 1;
    case 0x0967u:
        m_wait_vblank_4(c);
        return 1;
    case 0x09ECu:
        m_memset_3(c);
        return 1;
    case 0x0A02u:
        m_sub_0A02(c);
        return 1;
    case 0x0A04u:
        m_sub_0A04(c);
        return 1;
    case 0x0A08u:
        m_sub_0A08(c);
        return 1;
    case 0x0A12u:
        m_sub_0A12(c);
        return 1;
    case 0x0A97u:
        m_sub_0A97(c);
        return 1;
    case 0x0AA4u:
        m_sub_0AA4(c);
        return 1;
    case 0x0ACAu:
        m_sub_0ACA(c);
        return 1;
    case 0x0AE3u:
        m_sub_0AE3(c);
        return 1;
    case 0x0B02u:
        m_sub_0B02(c);
        return 1;
    case 0x0B30u:
        m_memcpy_6(c);
        return 1;
    case 0x0B43u:
        m_memcpy_7(c);
        return 1;
    case 0x0BC8u:
        m_memcpy_8(c);
        return 1;
    case 0x0BE4u:
        m_sub_0BE4(c);
        return 1;
    case 0x0C39u:
        m_sub_0C39(c);
        return 1;
    case 0x0C6Du:
        m_sub_0C6D(c);
        return 1;
    case 0x0C99u:
        m_sub_0C99(c);
        return 1;
    case 0x0CACu:
        m_memset_4(c);
        return 1;
    case 0x0D01u:
        m_sub_0D01(c);
        return 1;
    case 0x0D02u:
        m_sub_0D02(c);
        return 1;
    case 0x0D14u:
        m_sub_0D14(c);
        return 1;
    case 0x0D50u:
        m_sub_0D50(c);
        return 1;
    case 0x0D62u:
        m_sub_0D62(c);
        return 1;
    case 0x0D64u:
        m_sub_0D64(c);
        return 1;
    case 0x0D6Cu:
        m_sub_0D6C(c);
        return 1;
    case 0x0D6Du:
        m_sub_0D6D(c);
        return 1;
    case 0x0D7Fu:
        m_sub_0D7F(c);
        return 1;
    case 0x0D84u:
        m_sub_0D84(c);
        return 1;
    case 0x0D89u:
        m_sub_0D89(c);
        return 1;
    case 0x0D8Eu:
        m_sub_0D8E(c);
        return 1;
    case 0x0D99u:
        m_sub_0D99(c);
        return 1;
    case 0x0DA7u:
        m_sub_0DA7(c);
        return 1;
    case 0x0DB1u:
        m_sub_0DB1(c);
        return 1;
    case 0x0DD9u:
        m_sub_0DD9(c);
        return 1;
    case 0x0DDBu:
        m_sub_0DDB(c);
        return 1;
    case 0x0E0Cu:
        m_sub_0E0C(c);
        return 1;
    case 0x0E22u:
        m_delay_11(c);
        return 1;
    case 0x0E79u:
        m_sub_0E79(c);
        return 1;
    case 0x0E7Eu:
        m_sub_0E7E(c);
        return 1;
    case 0x0E85u:
        m_sub_0E85(c);
        return 1;
    case 0x0E91u:
        m_sub_0E91(c);
        return 1;
    case 0x0E9Au:
        m_sub_0E9A(c);
        return 1;
    case 0x0EAAu:
        m_delay_12(c);
        return 1;
    case 0x0EC6u:
        m_memset_5(c);
        return 1;
    case 0x0EE0u:
        m_sub_0EE0(c);
        return 1;
    case 0x0F01u:
        m_sub_0F01(c);
        return 1;
    case 0x0F26u:
        m_sub_0F26(c);
        return 1;
    case 0x0F74u:
        m_sub_0F74(c);
        return 1;
    case 0x0FC2u:
        m_sub_0FC2(c);
        return 1;
    case 0x0FFEu:
        m_sub_0FFE(c);
        return 1;
    case 0x1004u:
        m_sub_1004(c);
        return 1;
    case 0x1008u:
        m_sub_1008(c);
        return 1;
    case 0x1028u:
        m_sub_1028(c);
        return 1;
    case 0x1040u:
        m_sub_1040(c);
        return 1;
    case 0x109Cu:
        m_sub_109C(c);
        return 1;
    case 0x11ABu:
        m_sub_11AB(c);
        return 1;
    case 0x11E1u:
        m_sub_11E1(c);
        return 1;
    case 0x1210u:
        m_sub_1210(c);
        return 1;
    case 0x1350u:
        m_sub_1350(c);
        return 1;
    case 0x136Cu:
        m_memcpy_9(c);
        return 1;
    case 0x1387u:
        m_wait_vblank_5(c);
        return 1;
    case 0x13C4u:
        m_sub_13C4(c);
        return 1;
    case 0x13F0u:
        m_sub_13F0(c);
        return 1;
    case 0x145Du:
        m_sub_145D(c);
        return 1;
    case 0x147Du:
        m_sub_147D(c);
        return 1;
    case 0x149Cu:
        m_sub_149C(c);
        return 1;
    case 0x14BDu:
        m_delay_13(c);
        return 1;
    case 0x14C0u:
        m_sub_14C0(c);
        return 1;
    case 0x14C2u:
        m_sub_14C2(c);
        return 1;
    case 0x14E1u:
        m_delay_14(c);
        return 1;
    case 0x14E4u:
        m_sub_14E4(c);
        return 1;
    case 0x1529u:
        m_sub_1529(c);
        return 1;
    case 0x1530u:
        m_sub_1530(c);
        return 1;
    case 0x1537u:
        m_sub_1537(c);
        return 1;
    case 0x154Cu:
        m_sub_154C(c);
        return 1;
    case 0x1556u:
        m_sub_1556(c);
        return 1;
    case 0x155Eu:
        m_sub_155E(c);
        return 1;
    case 0x1570u:
        m_sub_1570(c);
        return 1;
    case 0x1579u:
        m_sub_1579(c);
        return 1;
    case 0x158Bu:
        m_sub_158B(c);
        return 1;
    case 0x159Du:
        m_sub_159D(c);
        return 1;
    case 0x15CAu:
        m_sub_15CA(c);
        return 1;
    case 0x15E9u:
        m_sub_15E9(c);
        return 1;
    case 0x1604u:
        m_sub_1604(c);
        return 1;
    case 0x1614u:
        m_sub_1614(c);
        return 1;
    case 0x161Fu:
        m_sub_161F(c);
        return 1;
    case 0x166Bu:
        m_sub_166B(c);
        return 1;
    case 0x1676u:
        m_sub_1676(c);
        return 1;
    case 0x169Fu:
        m_sub_169F(c);
        return 1;
    case 0x1700u:
        m_memcpy_10(c);
        return 1;
    case 0x174Bu:
        m_sub_174B(c);
        return 1;
    case 0x174Cu:
        m_sub_174C(c);
        return 1;
    case 0x1775u:
        m_memcpy_11(c);
        return 1;
    case 0x189Du:
        m_sub_189D(c);
        return 1;
    case 0x18A5u:
        m_memset_6(c);
        return 1;
    case 0x18BBu:
        m_delay_15(c);
        return 1;
    case 0x18CFu:
        m_memset_7(c);
        return 1;
    case 0x18E7u:
        m_sub_18E7(c);
        return 1;
    case 0x18EEu:
        m_wait_vblank_6(c);
        return 1;
    case 0x1929u:
        m_sub_1929(c);
        return 1;
    case 0x1942u:
        m_delay_16(c);
        return 1;
    case 0x1958u:
        m_wait_vblank_7(c);
        return 1;
    case 0x199Cu:
        m_wait_vblank_8(c);
        return 1;
    case 0x1A18u:
        m_sub_1A18(c);
        return 1;
    case 0x1A93u:
        m_wait_vblank_9(c);
        return 1;
    case 0x1A99u:
        m_sub_1A99(c);
        return 1;
    case 0x1AAAu:
        m_sub_1AAA(c);
        return 1;
    case 0x1AEDu:
        m_sub_1AED(c);
        return 1;
    case 0x1B90u:
        m_sub_1B90(c);
        return 1;
    case 0x1BBAu:
        m_delay_17(c);
        return 1;
    case 0x1BCFu:
        m_memset_8(c);
        return 1;
    case 0x1C04u:
        m_sub_1C04(c);
        return 1;
    case 0x1C14u:
        m_sub_1C14(c);
        return 1;
    case 0x1C24u:
        m_sub_1C24(c);
        return 1;
    case 0x1E1Cu:
        m_wait_vblank_10(c);
        return 1;
    case 0x1FEEu:
        m_sub_1FEE(c);
        return 1;
    case 0x1FF7u:
        m_sub_1FF7(c);
        return 1;
    case 0x2018u:
        m_sub_2018(c);
        return 1;
    case 0x2028u:
        m_sub_2028(c);
        return 1;
    case 0x205Eu:
        m_sub_205E(c);
        return 1;
    case 0x207Bu:
        m_sub_207B(c);
        return 1;
    case 0x20C1u:
        m_sub_20C1(c);
        return 1;
    case 0x2102u:
        m_sub_2102(c);
        return 1;
    case 0x2104u:
        m_sub_2104(c);
        return 1;
    case 0x2117u:
        m_sub_2117(c);
        return 1;
    case 0x2133u:
        m_sub_2133(c);
        return 1;
    case 0x218Au:
        m_sub_218A(c);
        return 1;
    case 0x21A0u:
        m_sub_21A0(c);
        return 1;
    case 0x21C4u:
        m_sub_21C4(c);
        return 1;
    case 0x21C9u:
        m_sub_21C9(c);
        return 1;
    case 0x21CFu:
        m_sub_21CF(c);
        return 1;
    case 0x21FCu:
        m_sub_21FC(c);
        return 1;
    case 0x225Cu:
        m_sub_225C(c);
        return 1;
    case 0x227Cu:
        m_sub_227C(c);
        return 1;
    case 0x22C6u:
        m_sub_22C6(c);
        return 1;
    case 0x22F0u:
        m_sub_22F0(c);
        return 1;
    case 0x22FEu:
        m_sub_22FE(c);
        return 1;
    case 0x2310u:
        m_sub_2310(c);
        return 1;
    case 0x2355u:
        m_sub_2355(c);
        return 1;
    case 0x2375u:
        m_wait_vblank_11(c);
        return 1;
    case 0x24B1u:
        m_sub_24B1(c);
        return 1;
    case 0x24EDu:
        m_sub_24ED(c);
        return 1;
    case 0x2578u:
        m_sub_2578(c);
        return 1;
    case 0x264Bu:
        m_wait_vblank_12(c);
        return 1;
    case 0x269Eu:
        m_sub_269E(c);
        return 1;
    case 0x2776u:
        m_sub_2776(c);
        return 1;
    case 0x27BBu:
        m_memset_9(c);
        return 1;
    case 0x27CDu:
        m_sub_27CD(c);
        return 1;
    case 0x2800u:
        m_sub_2800(c);
        return 1;
    case 0x2873u:
        m_sub_2873(c);
        return 1;
    case 0x2931u:
        m_wait_vblank_13(c);
        return 1;
    case 0x29CCu:
        m_sub_29CC(c);
        return 1;
    case 0x29FCu:
        m_sub_29FC(c);
        return 1;
    case 0x2AC3u:
        m_wait_vblank_14(c);
        return 1;
    case 0x2C24u:
        m_sub_2C24(c);
        return 1;
    case 0x2C34u:
        m_sub_2C34(c);
        return 1;
    case 0x2F54u:
        m_sub_2F54(c);
        return 1;
    case 0x2FB3u:
        m_sub_2FB3(c);
        return 1;
    case 0x2FC9u:
        m_memcpy_12(c);
        return 1;
    case 0x2FE4u:
        m_sub_2FE4(c);
        return 1;
    case 0x2FF0u:
        m_sub_2FF0(c);
        return 1;
    case 0x3002u:
        m_sub_3002(c);
        return 1;
    case 0x3028u:
        m_sub_3028(c);
        return 1;
    case 0x3038u:
        m_sub_3038(c);
        return 1;
    case 0x30A5u:
        m_sub_30A5(c);
        return 1;
    case 0x30DFu:
        m_sub_30DF(c);
        return 1;
    case 0x3142u:
        m_sub_3142(c);
        return 1;
    case 0x314Eu:
        m_memcpy_13(c);
        return 1;
    case 0x315Fu:
        m_memcpy_14(c);
        return 1;
    case 0x3170u:
        m_sub_3170(c);
        return 1;
    case 0x31E1u:
        m_memcpy_15(c);
        return 1;
    case 0x31EDu:
        m_sub_31ED(c);
        return 1;
    case 0x3262u:
        m_memcpy_16(c);
        return 1;
    case 0x32BEu:
        m_sub_32BE(c);
        return 1;
    case 0x32C5u:
        m_sub_32C5(c);
        return 1;
    case 0x32CCu:
        m_sub_32CC(c);
        return 1;
    case 0x32E0u:
        m_sub_32E0(c);
        return 1;
    case 0x32F4u:
        m_sub_32F4(c);
        return 1;
    case 0x3308u:
        m_sub_3308(c);
        return 1;
    case 0x3353u:
        m_sub_3353(c);
        return 1;
    case 0x3395u:
        m_sub_3395(c);
        return 1;
    case 0x33B1u:
        m_sub_33B1(c);
        return 1;
    case 0x33BCu:
        m_sub_33BC(c);
        return 1;
    case 0x340Bu:
        m_sub_340B(c);
        return 1;
    case 0x3449u:
        m_memcpy_17(c);
        return 1;
    case 0x349Fu:
        m_wait_vblank_15(c);
        return 1;
    case 0x361Du:
        m_sub_361D(c);
        return 1;
    case 0x363Cu:
        m_wait_vblank_16(c);
        return 1;
    case 0x3648u:
        m_memcpy_18(c);
        return 1;
    case 0x36ACu:
        m_sub_36AC(c);
        return 1;
    case 0x36DDu:
        m_sub_36DD(c);
        return 1;
    case 0x36F4u:
        m_sub_36F4(c);
        return 1;
    case 0x378Au:
        m_sub_378A(c);
        return 1;
    case 0x37AEu:
        m_sub_37AE(c);
        return 1;
    case 0x37B4u:
        m_sub_37B4(c);
        return 1;
    case 0x37BAu:
        m_sub_37BA(c);
        return 1;
    case 0x37C0u:
        m_sub_37C0(c);
        return 1;
    case 0x37C6u:
        m_sub_37C6(c);
        return 1;
    case 0x3811u:
        m_sub_3811(c);
        return 1;
    case 0x381Eu:
        m_sub_381E(c);
        return 1;
    case 0x383Cu:
        m_sub_383C(c);
        return 1;
    case 0x385Au:
        m_sub_385A(c);
        return 1;
    case 0x3899u:
        m_sub_3899(c);
        return 1;
    case 0x38A4u:
        m_sub_38A4(c);
        return 1;
    case 0x38BDu:
        m_delay_18(c);
        return 1;
    case 0x38F0u:
        m_memset_10(c);
        return 1;
    case 0x3A0Du:
        m_sub_3A0D(c);
        return 1;
    case 0x3AC8u:
        m_sub_3AC8(c);
        return 1;
    case 0x3C38u:
        m_sub_3C38(c);
        return 1;
    case 0x3C57u:
        m_sub_3C57(c);
        return 1;
    case 0x3C60u:
        m_memcpy_19(c);
        return 1;
    case 0x3CADu:
        m_sub_3CAD(c);
        return 1;
    case 0x3EACu:
        m_sub_3EAC(c);
        return 1;
    case 0x3EB5u:
        m_sub_3EB5(c);
        return 1;
    case 0x3F39u:
        m_sub_3F39(c);
        return 1;
    case 0x3FBDu:
        m_sub_3FBD(c);
        return 1;
    case 0x3FDCu:
        m_sub_3FDC(c);
        return 1;
    case 0x3FFAu:
        m_sub_3FFA(c);
        return 1;
    case 0x4000u:
        m_sub_4000(c);
        return 1;
    case 0x403Cu:
        m_sub_403C(c);
        return 1;
    case 0x4195u:
        m_wait_vblank_17(c);
        return 1;
    case 0x41ECu:
        m_sub_41EC(c);
        return 1;
    case 0x41F5u:
        m_sub_41F5(c);
        return 1;
    case 0x420Bu:
        m_memset_11(c);
        return 1;
    case 0x4247u:
        m_sub_4247(c);
        return 1;
    case 0x4334u:
        m_sub_4334(c);
        return 1;
    case 0x43A0u:
        m_sub_43A0(c);
        return 1;
    case 0x43B5u:
        m_sub_43B5(c);
        return 1;
    case 0x43C1u:
        m_sub_43C1(c);
        return 1;
    case 0x44FEu:
        m_sub_44FE(c);
        return 1;
    case 0x450Du:
        m_sub_450D(c);
        return 1;
    case 0x45F1u:
        m_memset_12(c);
        return 1;
    case 0x4621u:
        m_sub_4621(c);
        return 1;
    case 0x46D4u:
        m_sub_46D4(c);
        return 1;
    case 0x46FDu:
        m_sub_46FD(c);
        return 1;
    case 0x4708u:
        m_delay_19(c);
        return 1;
    case 0x482Cu:
        m_memset_13(c);
        return 1;
    case 0x4869u:
        m_sub_4869(c);
        return 1;
    case 0x4926u:
        m_sub_4926(c);
        return 1;
    case 0x4B62u:
        m_sub_4B62(c);
        return 1;
    case 0x4B76u:
        m_memset_14(c);
        return 1;
    case 0x4C35u:
        m_sub_4C35(c);
        return 1;
    case 0x4E4Au:
        m_delay_20(c);
        return 1;
    case 0x4EC1u:
        m_memset_15(c);
        return 1;
    case 0x4F0Fu:
        m_sub_4F0F(c);
        return 1;
    case 0x5046u:
        m_dispatch_5046(c);
        return 1;
    case 0x50CDu:
        m_dispatch_50cd(c);
        return 1;
    case 0x50FCu:
        m_sub_50FC(c);
        return 1;
    case 0x510Bu:
        m_sub_510B(c);
        return 1;
    case 0x5115u:
        m_sub_5115(c);
        return 1;
    case 0x5267u:
        m_sub_5267(c);
        return 1;
    case 0x52A6u:
        m_sub_52A6(c);
        return 1;
    case 0x52B6u:
        m_memcpy_20(c);
        return 1;
    case 0x5353u:
        m_memcpy_21(c);
        return 1;
    case 0x5416u:
        m_sub_5416(c);
        return 1;
    case 0x541Eu:
        m_memcpy_22(c);
        return 1;
    case 0x5498u:
        m_memcpy_23(c);
        return 1;
    case 0x54C2u:
        m_memcpy_24(c);
        return 1;
    case 0x54EDu:
        m_memcpy_25(c);
        return 1;
    case 0x5518u:
        m_memcpy_26(c);
        return 1;
    case 0x5543u:
        m_memset_16(c);
        return 1;
    case 0x555Bu:
        m_sub_555B(c);
        return 1;
    case 0x55CCu:
        m_sub_55CC(c);
        return 1;
    case 0x55DBu:
        m_sub_55DB(c);
        return 1;
    case 0x56ABu:
        m_delay_21(c);
        return 1;
    case 0x5701u:
        m_delay_22(c);
        return 1;
    case 0x5719u:
        m_memset_17(c);
        return 1;
    case 0x5A0Du:
        m_sub_5A0D(c);
        return 1;
    case 0x5A34u:
        m_sub_5A34(c);
        return 1;
    case 0x5AC7u:
        m_sub_5AC7(c);
        return 1;
    case 0x5AC9u:
        m_sub_5AC9(c);
        return 1;
    case 0x5AD3u:
        m_sub_5AD3(c);
        return 1;
    case 0x5B6Eu:
        m_wait_vblank_18(c);
        return 1;
    case 0x5C11u:
        m_sub_5C11(c);
        return 1;
    case 0x5C2Bu:
        m_memset_18(c);
        return 1;
    case 0x5F21u:
        m_sub_5F21(c);
        return 1;
    case 0x604Cu:
        m_sub_604C(c);
        return 1;
    case 0x6065u:
        m_sub_6065(c);
        return 1;
    case 0x60A2u:
        m_sub_60A2(c);
        return 1;
    case 0x60B6u:
        m_sub_60B6(c);
        return 1;
    case 0x60F3u:
        m_sub_60F3(c);
        return 1;
    case 0x6102u:
        m_sub_6102(c);
        return 1;
    case 0x6115u:
        m_sub_6115(c);
        return 1;
    case 0x6138u:
        m_sub_6138(c);
        return 1;
    case 0x6144u:
        m_sub_6144(c);
        return 1;
    case 0x6175u:
        m_dispatch_6175(c);
        return 1;
    case 0x6180u:
        m_sub_6180(c);
        return 1;
    case 0x619Au:
        m_sub_619A(c);
        return 1;
    case 0x61B4u:
        m_sub_61B4(c);
        return 1;
    case 0x61CCu:
        m_sub_61CC(c);
        return 1;
    case 0x61E3u:
        m_sub_61E3(c);
        return 1;
    case 0x61E4u:
        m_sub_61E4(c);
        return 1;
    case 0x6214u:
        m_sub_6214(c);
        return 1;
    case 0x622Au:
        m_sub_622A(c);
        return 1;
    case 0x6249u:
        m_sub_6249(c);
        return 1;
    case 0x6283u:
        m_sub_6283(c);
        return 1;
    case 0x62FBu:
        m_delay_23(c);
        return 1;
    case 0x630Cu:
        m_sub_630C(c);
        return 1;
    case 0x6322u:
        m_sub_6322(c);
        return 1;
    case 0x634Au:
        m_sub_634A(c);
        return 1;
    case 0x63D1u:
        m_delay_24(c);
        return 1;
    case 0x645Cu:
        m_sub_645C(c);
        return 1;
    case 0x64C5u:
        m_sub_64C5(c);
        return 1;
    case 0x65D0u:
        m_sub_65D0(c);
        return 1;
    case 0x6755u:
        m_sub_6755(c);
        return 1;
    case 0x67B3u:
        m_memset_19(c);
        return 1;
    case 0x69BEu:
        m_sub_69BE(c);
        return 1;
    case 0x6B80u:
        m_sub_6B80(c);
        return 1;
    case 0x6B9Fu:
        m_sub_6B9F(c);
        return 1;
    case 0x6BC2u:
        m_sub_6BC2(c);
        return 1;
    case 0x6CCDu:
        m_sub_6CCD(c);
        return 1;
    case 0x6E5Au:
        m_sub_6E5A(c);
        return 1;
    case 0x6E61u:
        m_sub_6E61(c);
        return 1;
    case 0x6EBBu:
        m_sub_6EBB(c);
        return 1;
    case 0x6ED3u:
        m_sub_6ED3(c);
        return 1;
    case 0x6ED9u:
        m_sub_6ED9(c);
        return 1;
    case 0x6EEFu:
        m_sub_6EEF(c);
        return 1;
    case 0x6EF8u:
        m_memcpy_27(c);
        return 1;
    case 0x6FBFu:
        m_sub_6FBF(c);
        return 1;
    case 0x7064u:
        m_sub_7064(c);
        return 1;
    case 0x7136u:
        m_delay_25(c);
        return 1;
    case 0x71C4u:
        m_sub_71C4(c);
        return 1;
    case 0x71E7u:
        m_sub_71E7(c);
        return 1;
    case 0x7205u:
        m_delay_26(c);
        return 1;
    case 0x7293u:
        m_sub_7293(c);
        return 1;
    case 0x7321u:
        m_sub_7321(c);
        return 1;
    case 0x739Du:
        m_sub_739D(c);
        return 1;
    case 0x7419u:
        m_sub_7419(c);
        return 1;
    case 0x7434u:
        m_sub_7434(c);
        return 1;
    case 0x7495u:
        m_sub_7495(c);
        return 1;
    case 0x7511u:
        m_sub_7511(c);
        return 1;
    case 0x759Fu:
        m_memset_20(c);
        return 1;
    case 0x763Au:
        m_sub_763A(c);
        return 1;
    case 0x773Au:
        m_sub_773A(c);
        return 1;
    case 0x7782u:
        m_sub_7782(c);
        return 1;
    case 0x77C6u:
        m_sub_77C6(c);
        return 1;
    case 0x780Bu:
        m_sub_780B(c);
        return 1;
    case 0x788Eu:
        m_sub_788E(c);
        return 1;
    case 0x7900u:
        m_sub_7900(c);
        return 1;
    case 0x7969u:
        m_sub_7969(c);
        return 1;
    case 0x7A27u:
        m_wait_vblank_19(c);
        return 1;
    case 0x7AD9u:
        m_delay_27(c);
        return 1;
    case 0x7B01u:
        m_delay_28(c);
        return 1;
    case 0x7B1Eu:
        m_sub_7B1E(c);
        return 1;
    case 0x7B21u:
        m_sub_7B21(c);
        return 1;
    case 0x7B94u:
        m_sub_7B94(c);
        return 1;
    case 0x7BFDu:
        m_sub_7BFD(c);
        return 1;
    case 0x7C34u:
        m_sub_7C34(c);
        return 1;
    case 0x7C64u:
        m_sub_7C64(c);
        return 1;
    case 0x7EDDu:
        m_sub_7EDD(c);
        return 1;
    case 0x7F79u:
        m_sub_7F79(c);
        return 1;
    case 0x7FE7u:
        m_sub_7FE7(c);
        return 1;
    case 0x7FF8u:
        m_sub_7FF8(c);
        return 1;
    case 0x8078u:
        m_sub_8078(c);
        return 1;
    case 0x8088u:
        m_sub_8088(c);
        return 1;
    case 0x81B3u:
        m_sub_81B3(c);
        return 1;
    case 0x81BCu:
        m_sub_81BC(c);
        return 1;
    case 0x8287u:
        m_wait_vblank_20(c);
        return 1;
    case 0x831Au:
        m_delay_29(c);
        return 1;
    case 0x834Fu:
        m_delay_30(c);
        return 1;
    case 0x837Fu:
        m_sub_837F(c);
        return 1;
    case 0x8417u:
        m_sub_8417(c);
        return 1;
    case 0x844Au:
        m_wait_vblank_21(c);
        return 1;
    case 0x847Cu:
        m_sub_847C(c);
        return 1;
    case 0x848Eu:
        m_memset_21(c);
        return 1;
    case 0x854Eu:
        m_sub_854E(c);
        return 1;
    case 0x8691u:
        m_memcpy_28(c);
        return 1;
    case 0x86A8u:
        m_sub_86A8(c);
        return 1;
    case 0x86BDu:
        m_sub_86BD(c);
        return 1;
    case 0x86C8u:
        m_sub_86C8(c);
        return 1;
    case 0x86E8u:
        m_sub_86E8(c);
        return 1;
    case 0x870Fu:
        m_sub_870F(c);
        return 1;
    case 0x873Eu:
        m_sub_873E(c);
        return 1;
    case 0x8761u:
        m_sub_8761(c);
        return 1;
    case 0x8772u:
        m_sub_8772(c);
        return 1;
    case 0x8786u:
        m_sub_8786(c);
        return 1;
    case 0x879Au:
        m_sub_879A(c);
        return 1;
    case 0x87ACu:
        m_sub_87AC(c);
        return 1;
    case 0x87BEu:
        m_sub_87BE(c);
        return 1;
    case 0x8801u:
        m_sub_8801(c);
        return 1;
    case 0x8802u:
        m_sub_8802(c);
        return 1;
    case 0x8805u:
        m_sub_8805(c);
        return 1;
    case 0x8838u:
        m_sub_8838(c);
        return 1;
    case 0x885Au:
        m_sub_885A(c);
        return 1;
    case 0x8879u:
        m_sub_8879(c);
        return 1;
    case 0x8899u:
        m_sub_8899(c);
        return 1;
    case 0x88CCu:
        m_sub_88CC(c);
        return 1;
    case 0x88D0u:
        m_sub_88D0(c);
        return 1;
    case 0x8940u:
        m_sub_8940(c);
        return 1;
    case 0x89B9u:
        m_wait_vblank_22(c);
        return 1;
    case 0x89CDu:
        m_sub_89CD(c);
        return 1;
    case 0x8A18u:
        m_wait_vblank_23(c);
        return 1;
    case 0x8AD1u:
        m_sub_8AD1(c);
        return 1;
    case 0x8AD7u:
        m_memset_22(c);
        return 1;
    case 0x8B6Bu:
        m_sub_8B6B(c);
        return 1;
    case 0x8B71u:
        m_memset_23(c);
        return 1;
    case 0x8C0Eu:
        m_sub_8C0E(c);
        return 1;
    case 0x8C30u:
        m_sub_8C30(c);
        return 1;
    case 0x8C36u:
        m_sub_8C36(c);
        return 1;
    case 0x8C74u:
        m_delay_31(c);
        return 1;
    case 0x8CC7u:
        m_sub_8CC7(c);
        return 1;
    case 0x8CE4u:
        m_sub_8CE4(c);
        return 1;
    case 0x8CEAu:
        m_delay_32(c);
        return 1;
    case 0x8D8Bu:
        m_sub_8D8B(c);
        return 1;
    case 0x8D91u:
        m_sub_8D91(c);
        return 1;
    case 0x8DA3u:
        m_sub_8DA3(c);
        return 1;
    case 0x8DEAu:
        m_sub_8DEA(c);
        return 1;
    case 0x8E40u:
        m_sub_8E40(c);
        return 1;
    case 0x8E89u:
        m_sub_8E89(c);
        return 1;
    case 0x8EDFu:
        m_sub_8EDF(c);
        return 1;
    case 0x8EFBu:
        m_wait_vblank_24(c);
        return 1;
    case 0x8F4Eu:
        m_wait_vblank_25(c);
        return 1;
    case 0x901Bu:
        m_sub_901B(c);
        return 1;
    case 0x9088u:
        m_sub_9088(c);
        return 1;
    case 0x9098u:
        m_sub_9098(c);
        return 1;
    case 0x90B6u:
        m_sub_90B6(c);
        return 1;
    case 0x90BCu:
        m_sub_90BC(c);
        return 1;
    case 0x90C2u:
        m_sub_90C2(c);
        return 1;
    case 0x9121u:
        m_sub_9121(c);
        return 1;
    case 0x913Cu:
        m_sub_913C(c);
        return 1;
    case 0x915Du:
        m_sub_915D(c);
        return 1;
    case 0x917Au:
        m_sub_917A(c);
        return 1;
    case 0x918Fu:
        m_sub_918F(c);
        return 1;
    case 0x91A3u:
        m_sub_91A3(c);
        return 1;
    case 0x91A6u:
        m_sub_91A6(c);
        return 1;
    case 0x91B9u:
        m_sub_91B9(c);
        return 1;
    case 0x91E2u:
        m_sub_91E2(c);
        return 1;
    case 0x9233u:
        m_wait_vblank_26(c);
        return 1;
    case 0x9241u:
        m_sub_9241(c);
        return 1;
    case 0x93EAu:
        m_sub_93EA(c);
        return 1;
    case 0x93F6u:
        m_sub_93F6(c);
        return 1;
    case 0x9410u:
        m_sub_9410(c);
        return 1;
    case 0x941Cu:
        m_sub_941C(c);
        return 1;
    case 0x9422u:
        m_sub_9422(c);
        return 1;
    case 0x9428u:
        m_sub_9428(c);
        return 1;
    case 0x9435u:
        m_sub_9435(c);
        return 1;
    case 0x948Cu:
        m_wait_vblank_27(c);
        return 1;
    case 0x9500u:
        m_sub_9500(c);
        return 1;
    case 0x957Au:
        m_sub_957A(c);
        return 1;
    case 0x95C9u:
        m_sub_95C9(c);
        return 1;
    case 0x95E8u:
        m_sub_95E8(c);
        return 1;
    case 0x9639u:
        m_wait_vblank_28(c);
        return 1;
    case 0x9695u:
        m_wait_vblank_29(c);
        return 1;
    case 0x9766u:
        m_sub_9766(c);
        return 1;
    case 0x9772u:
        m_sub_9772(c);
        return 1;
    case 0x977Eu:
        m_sub_977E(c);
        return 1;
    case 0x9784u:
        m_sub_9784(c);
        return 1;
    case 0x978Au:
        m_sub_978A(c);
        return 1;
    case 0x9793u:
        m_sub_9793(c);
        return 1;
    case 0x981Cu:
        m_sub_981C(c);
        return 1;
    case 0x984Du:
        m_sub_984D(c);
        return 1;
    case 0x9893u:
        m_wait_vblank_30(c);
        return 1;
    case 0x9899u:
        m_sub_9899(c);
        return 1;
    case 0x98E5u:
        m_wait_vblank_31(c);
        return 1;
    case 0x9900u:
        m_sub_9900(c);
        return 1;
    case 0x9902u:
        m_sub_9902(c);
        return 1;
    case 0x9903u:
        m_sub_9903(c);
        return 1;
    case 0x9911u:
        m_sub_9911(c);
        return 1;
    case 0x99CCu:
        m_delay_33(c);
        return 1;
    case 0x9A24u:
        m_delay_34(c);
        return 1;
    case 0x9A83u:
        m_sub_9A83(c);
        return 1;
    case 0x9ADFu:
        m_delay_35(c);
        return 1;
    case 0x9BB2u:
        m_dispatch_9bb2(c);
        return 1;
    case 0x9BCAu:
        m_sub_9BCA(c);
        return 1;
    case 0x9BCFu:
        m_sub_9BCF(c);
        return 1;
    case 0x9BD7u:
        m_sub_9BD7(c);
        return 1;
    case 0x9BDEu:
        m_sub_9BDE(c);
        return 1;
    case 0x9BE6u:
        m_sub_9BE6(c);
        return 1;
    case 0x9BEBu:
        m_sub_9BEB(c);
        return 1;
    case 0x9BF3u:
        m_sub_9BF3(c);
        return 1;
    case 0x9BFAu:
        m_sub_9BFA(c);
        return 1;
    case 0x9C02u:
        m_sub_9C02(c);
        return 1;
    case 0x9C03u:
        m_sub_9C03(c);
        return 1;
    case 0x9C0Eu:
        m_sub_9C0E(c);
        return 1;
    case 0x9C4Cu:
        m_sub_9C4C(c);
        return 1;
    case 0x9C57u:
        m_sub_9C57(c);
        return 1;
    case 0x9C66u:
        m_sub_9C66(c);
        return 1;
    case 0x9C75u:
        m_sub_9C75(c);
        return 1;
    case 0x9C7Du:
        m_sub_9C7D(c);
        return 1;
    case 0x9C84u:
        m_sub_9C84(c);
        return 1;
    case 0x9C93u:
        m_sub_9C93(c);
        return 1;
    case 0x9C98u:
        m_sub_9C98(c);
        return 1;
    case 0x9CA2u:
        m_sub_9CA2(c);
        return 1;
    case 0x9CB1u:
        m_sub_9CB1(c);
        return 1;
    case 0x9CC0u:
        m_sub_9CC0(c);
        return 1;
    case 0x9D35u:
        m_wait_vblank_32(c);
        return 1;
    case 0x9D96u:
        m_sub_9D96(c);
        return 1;
    case 0x9EC2u:
        m_delay_36(c);
        return 1;
    case 0x9F24u:
        m_delay_37(c);
        return 1;
    case 0x9F85u:
        m_delay_38(c);
        return 1;
    case 0x9FDEu:
        m_delay_39(c);
        return 1;
    case 0xA037u:
        m_sub_A037(c);
        return 1;
    case 0xA09Cu:
        m_sub_A09C(c);
        return 1;
    case 0xA0A3u:
        m_sub_A0A3(c);
        return 1;
    case 0xA108u:
        m_sub_A108(c);
        return 1;
    case 0xA121u:
        m_sub_A121(c);
        return 1;
    case 0xA150u:
        m_wait_vblank_33(c);
        return 1;
    case 0xA378u:
        m_sub_A378(c);
        return 1;
    case 0xA393u:
        m_sub_A393(c);
        return 1;
    case 0xA3A8u:
        m_sub_A3A8(c);
        return 1;
    case 0xA3BBu:
        m_sub_A3BB(c);
        return 1;
    case 0xA433u:
        m_sub_A433(c);
        return 1;
    case 0xA4C6u:
        m_sub_A4C6(c);
        return 1;
    case 0xA4DAu:
        m_sub_A4DA(c);
        return 1;
    case 0xA59Bu:
        m_wait_vblank_34(c);
        return 1;
    case 0xA5FFu:
        m_wait_vblank_35(c);
        return 1;
    case 0xA6A5u:
        m_sub_A6A5(c);
        return 1;
    case 0xA6B1u:
        m_sub_A6B1(c);
        return 1;
    case 0xA6BDu:
        m_sub_A6BD(c);
        return 1;
    case 0xA6C7u:
        m_sub_A6C7(c);
        return 1;
    case 0xA6D1u:
        m_sub_A6D1(c);
        return 1;
    case 0xA6E4u:
        m_sub_A6E4(c);
        return 1;
    case 0xA709u:
        m_sub_A709(c);
        return 1;
    case 0xA7E4u:
        m_sub_A7E4(c);
        return 1;
    case 0xA847u:
        m_memcpy_29(c);
        return 1;
    case 0xA8A4u:
        m_sub_A8A4(c);
        return 1;
    case 0xA8C7u:
        m_memset_24(c);
        return 1;
    case 0xAA08u:
        m_sub_AA08(c);
        return 1;
    case 0xAA21u:
        m_sub_AA21(c);
        return 1;
    case 0xAA2Eu:
        m_delay_40(c);
        return 1;
    case 0xAA5Cu:
        m_delay_41(c);
        return 1;
    case 0xAA82u:
        m_sub_AA82(c);
        return 1;
    case 0xAB27u:
        m_sub_AB27(c);
        return 1;
    case 0xAB42u:
        m_sub_AB42(c);
        return 1;
    case 0xAB62u:
        m_sub_AB62(c);
        return 1;
    case 0xAD98u:
        m_sub_AD98(c);
        return 1;
    case 0xAE73u:
        m_sub_AE73(c);
        return 1;
    case 0xAE9Cu:
        m_sub_AE9C(c);
        return 1;
    case 0xAEADu:
        m_memset_25(c);
        return 1;
    case 0xAEBCu:
        m_sub_AEBC(c);
        return 1;
    case 0xAECDu:
        m_sub_AECD(c);
        return 1;
    case 0xAEE2u:
        m_sub_AEE2(c);
        return 1;
    case 0xAEF7u:
        m_sub_AEF7(c);
        return 1;
    case 0xAFD8u:
        m_wait_vblank_36(c);
        return 1;
    case 0xB0ACu:
        m_sub_B0AC(c);
        return 1;
    case 0xB14Au:
        m_wait_vblank_37(c);
        return 1;
    case 0xB18Fu:
        m_sub_B18F(c);
        return 1;
    case 0xB20Eu:
        m_delay_42(c);
        return 1;
    case 0xB24Du:
        m_delay_43(c);
        return 1;
    case 0xB28Cu:
        m_sub_B28C(c);
        return 1;
    case 0xB2EBu:
        m_sub_B2EB(c);
        return 1;
    case 0xB34Fu:
        m_wait_vblank_38(c);
        return 1;
    case 0xB391u:
        m_sub_B391(c);
        return 1;
    case 0xB39Au:
        m_wait_vblank_39(c);
        return 1;
    case 0xB3AFu:
        m_sub_B3AF(c);
        return 1;
    case 0xB3B5u:
        m_sub_B3B5(c);
        return 1;
    case 0xB732u:
        m_sub_B732(c);
        return 1;
    case 0xB738u:
        m_sub_B738(c);
        return 1;
    case 0xB75Du:
        m_sub_B75D(c);
        return 1;
    case 0xB77Au:
        m_sub_B77A(c);
        return 1;
    case 0xB7DEu:
        m_sub_B7DE(c);
        return 1;
    case 0xB878u:
        m_memcpy_30(c);
        return 1;
    case 0xB884u:
        m_sub_B884(c);
        return 1;
    case 0xB8B4u:
        m_sub_B8B4(c);
        return 1;
    case 0xB8D3u:
        m_sub_B8D3(c);
        return 1;
    case 0xB8FDu:
        m_memset_26(c);
        return 1;
    case 0xB97Au:
        m_memset_27(c);
        return 1;
    case 0xB9B8u:
        m_sub_B9B8(c);
        return 1;
    case 0xBA1Au:
        m_sub_BA1A(c);
        return 1;
    case 0xBA3Au:
        m_sub_BA3A(c);
        return 1;
    case 0xBA5Au:
        m_sub_BA5A(c);
        return 1;
    case 0xBA7Au:
        m_sub_BA7A(c);
        return 1;
    case 0xBAC5u:
        m_sub_BAC5(c);
        return 1;
    case 0xBAD9u:
        m_sub_BAD9(c);
        return 1;
    case 0xBAF4u:
        m_sub_BAF4(c);
        return 1;
    case 0xBB0Eu:
        m_sub_BB0E(c);
        return 1;
    case 0xBB2Cu:
        m_sub_BB2C(c);
        return 1;
    case 0xBB4Au:
        m_wait_vblank_40(c);
        return 1;
    case 0xBBCFu:
        m_wait_vblank_41(c);
        return 1;
    case 0xBC15u:
        m_wait_vblank_42(c);
        return 1;
    case 0xBCF6u:
        m_delay_44(c);
        return 1;
    case 0xBD5Eu:
        m_sub_BD5E(c);
        return 1;
    case 0xBDECu:
        m_sub_BDEC(c);
        return 1;
    case 0xBE00u:
        m_sub_BE00(c);
        return 1;
    case 0xBEA9u:
        m_wait_vblank_43(c);
        return 1;
    case 0xBF61u:
        m_memset_28(c);
        return 1;
    default:
        bb_unsupported(c, addr, "address is not a recovered function");
        return 0;
    }
}
