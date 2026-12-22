#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00167F80
// Address: 0x167f80 - 0x16a7a0
void sub_00167F80_0x167f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167F80_0x167f80");
#endif

    switch (ctx->pc) {
        case 0x168004u: goto label_168004;
        case 0x16800cu: goto label_16800c;
        case 0x16801cu: goto label_16801c;
        case 0x16805cu: goto label_16805c;
        case 0x168064u: goto label_168064;
        case 0x168098u: goto label_168098;
        case 0x1680d8u: goto label_1680d8;
        case 0x1680e0u: goto label_1680e0;
        case 0x1680f0u: goto label_1680f0;
        case 0x168128u: goto label_168128;
        case 0x16813cu: goto label_16813c;
        case 0x168150u: goto label_168150;
        case 0x1681a8u: goto label_1681a8;
        case 0x1681b0u: goto label_1681b0;
        case 0x1681c0u: goto label_1681c0;
        case 0x1681e0u: goto label_1681e0;
        case 0x168234u: goto label_168234;
        case 0x168260u: goto label_168260;
        case 0x168288u: goto label_168288;
        case 0x168290u: goto label_168290;
        case 0x1682b4u: goto label_1682b4;
        case 0x1682fcu: goto label_1682fc;
        case 0x16833cu: goto label_16833c;
        case 0x168344u: goto label_168344;
        case 0x168358u: goto label_168358;
        case 0x168384u: goto label_168384;
        case 0x168398u: goto label_168398;
        case 0x1683acu: goto label_1683ac;
        case 0x168400u: goto label_168400;
        case 0x168438u: goto label_168438;
        case 0x168440u: goto label_168440;
        case 0x168450u: goto label_168450;
        case 0x168480u: goto label_168480;
        case 0x1684c4u: goto label_1684c4;
        case 0x1684d8u: goto label_1684d8;
        case 0x168518u: goto label_168518;
        case 0x1685e8u: goto label_1685e8;
        case 0x168600u: goto label_168600;
        case 0x168618u: goto label_168618;
        case 0x16862cu: goto label_16862c;
        case 0x168690u: goto label_168690;
        case 0x1686d0u: goto label_1686d0;
        case 0x1686fcu: goto label_1686fc;
        case 0x168770u: goto label_168770;
        case 0x16879cu: goto label_16879c;
        case 0x1687dcu: goto label_1687dc;
        case 0x168808u: goto label_168808;
        case 0x168818u: goto label_168818;
        case 0x168868u: goto label_168868;
        case 0x1688acu: goto label_1688ac;
        case 0x1688d8u: goto label_1688d8;
        case 0x1688e8u: goto label_1688e8;
        case 0x1688f8u: goto label_1688f8;
        case 0x168944u: goto label_168944;
        case 0x168988u: goto label_168988;
        case 0x1689b4u: goto label_1689b4;
        case 0x1689f8u: goto label_1689f8;
        case 0x168a24u: goto label_168a24;
        case 0x168a3cu: goto label_168a3c;
        case 0x168a58u: goto label_168a58;
        case 0x168aa8u: goto label_168aa8;
        case 0x168af0u: goto label_168af0;
        case 0x168b20u: goto label_168b20;
        case 0x168b8cu: goto label_168b8c;
        case 0x168bbcu: goto label_168bbc;
        case 0x168bd4u: goto label_168bd4;
        case 0x168becu: goto label_168bec;
        case 0x168c3cu: goto label_168c3c;
        case 0x168c7cu: goto label_168c7c;
        case 0x168ca8u: goto label_168ca8;
        case 0x168cecu: goto label_168cec;
        case 0x168d18u: goto label_168d18;
        case 0x168d28u: goto label_168d28;
        case 0x168d3cu: goto label_168d3c;
        case 0x168d50u: goto label_168d50;
        case 0x168dd8u: goto label_168dd8;
        case 0x168e04u: goto label_168e04;
        case 0x168e58u: goto label_168e58;
        case 0x168e84u: goto label_168e84;
        case 0x168eecu: goto label_168eec;
        case 0x168f18u: goto label_168f18;
        case 0x168f30u: goto label_168f30;
        case 0x168f44u: goto label_168f44;
        case 0x168f9cu: goto label_168f9c;
        case 0x168fc8u: goto label_168fc8;
        case 0x169020u: goto label_169020;
        case 0x169050u: goto label_169050;
        case 0x169068u: goto label_169068;
        case 0x169084u: goto label_169084;
        case 0x16909cu: goto label_16909c;
        case 0x1690acu: goto label_1690ac;
        case 0x1690f8u: goto label_1690f8;
        case 0x169168u: goto label_169168;
        case 0x169194u: goto label_169194;
        case 0x169200u: goto label_169200;
        case 0x16922cu: goto label_16922c;
        case 0x169270u: goto label_169270;
        case 0x1692d8u: goto label_1692d8;
        case 0x1692f8u: goto label_1692f8;
        case 0x169324u: goto label_169324;
        case 0x169338u: goto label_169338;
        case 0x1693c4u: goto label_1693c4;
        case 0x1693f0u: goto label_1693f0;
        case 0x169400u: goto label_169400;
        case 0x169414u: goto label_169414;
        case 0x16949cu: goto label_16949c;
        case 0x1694ccu: goto label_1694cc;
        case 0x16953cu: goto label_16953c;
        case 0x169568u: goto label_169568;
        case 0x16957cu: goto label_16957c;
        case 0x169604u: goto label_169604;
        case 0x169630u: goto label_169630;
        case 0x169644u: goto label_169644;
        case 0x169654u: goto label_169654;
        case 0x169664u: goto label_169664;
        case 0x1696bcu: goto label_1696bc;
        case 0x169700u: goto label_169700;
        case 0x16972cu: goto label_16972c;
        case 0x169770u: goto label_169770;
        case 0x16979cu: goto label_16979c;
        case 0x1697e0u: goto label_1697e0;
        case 0x16980cu: goto label_16980c;
        case 0x169824u: goto label_169824;
        case 0x169840u: goto label_169840;
        case 0x16989cu: goto label_16989c;
        case 0x1698e0u: goto label_1698e0;
        case 0x16990cu: goto label_16990c;
        case 0x169980u: goto label_169980;
        case 0x1699acu: goto label_1699ac;
        case 0x1699bcu: goto label_1699bc;
        case 0x1699d0u: goto label_1699d0;
        case 0x169a1cu: goto label_169a1c;
        case 0x169a64u: goto label_169a64;
        case 0x169a94u: goto label_169a94;
        case 0x169ad8u: goto label_169ad8;
        case 0x169b08u: goto label_169b08;
        case 0x169b20u: goto label_169b20;
        case 0x169b34u: goto label_169b34;
        case 0x169b84u: goto label_169b84;
        case 0x169bc4u: goto label_169bc4;
        case 0x169bf4u: goto label_169bf4;
        case 0x169c3cu: goto label_169c3c;
        case 0x169c6cu: goto label_169c6c;
        case 0x169c80u: goto label_169c80;
        case 0x169c94u: goto label_169c94;
        case 0x169ce0u: goto label_169ce0;
        case 0x169d24u: goto label_169d24;
        case 0x169d54u: goto label_169d54;
        case 0x169d9cu: goto label_169d9c;
        case 0x169ddcu: goto label_169ddc;
        case 0x169e54u: goto label_169e54;
        case 0x169e6cu: goto label_169e6c;
        case 0x169e80u: goto label_169e80;
        case 0x169e98u: goto label_169e98;
        case 0x169eb8u: goto label_169eb8;
        case 0x169edcu: goto label_169edc;
        case 0x169ee8u: goto label_169ee8;
        case 0x169f0cu: goto label_169f0c;
        case 0x169f2cu: goto label_169f2c;
        case 0x169f50u: goto label_169f50;
        case 0x169f68u: goto label_169f68;
        case 0x169f84u: goto label_169f84;
        case 0x169fa0u: goto label_169fa0;
        case 0x169fbcu: goto label_169fbc;
        case 0x169fe0u: goto label_169fe0;
        case 0x16a01cu: goto label_16a01c;
        case 0x16a080u: goto label_16a080;
        case 0x16a08cu: goto label_16a08c;
        case 0x16a0c0u: goto label_16a0c0;
        case 0x16a0c8u: goto label_16a0c8;
        case 0x16a0d8u: goto label_16a0d8;
        case 0x16a0e8u: goto label_16a0e8;
        case 0x16a118u: goto label_16a118;
        case 0x16a128u: goto label_16a128;
        case 0x16a160u: goto label_16a160;
        case 0x16a16cu: goto label_16a16c;
        case 0x16a1a0u: goto label_16a1a0;
        case 0x16a1b4u: goto label_16a1b4;
        case 0x16a1e8u: goto label_16a1e8;
        case 0x16a1f8u: goto label_16a1f8;
        case 0x16a228u: goto label_16a228;
        case 0x16a238u: goto label_16a238;
        case 0x16a268u: goto label_16a268;
        case 0x16a274u: goto label_16a274;
        case 0x16a2acu: goto label_16a2ac;
        case 0x16a2b8u: goto label_16a2b8;
        case 0x16a2f0u: goto label_16a2f0;
        case 0x16a300u: goto label_16a300;
        case 0x16a338u: goto label_16a338;
        case 0x16a344u: goto label_16a344;
        case 0x16a374u: goto label_16a374;
        case 0x16a388u: goto label_16a388;
        case 0x16a3bcu: goto label_16a3bc;
        case 0x16a3ccu: goto label_16a3cc;
        case 0x16a400u: goto label_16a400;
        case 0x16a410u: goto label_16a410;
        case 0x16a444u: goto label_16a444;
        case 0x16a454u: goto label_16a454;
        case 0x16a488u: goto label_16a488;
        case 0x16a498u: goto label_16a498;
        case 0x16a4ccu: goto label_16a4cc;
        case 0x16a4dcu: goto label_16a4dc;
        case 0x16a50cu: goto label_16a50c;
        case 0x16a520u: goto label_16a520;
        case 0x16a554u: goto label_16a554;
        case 0x16a560u: goto label_16a560;
        case 0x16a594u: goto label_16a594;
        case 0x16a5a8u: goto label_16a5a8;
        case 0x16a5d8u: goto label_16a5d8;
        case 0x16a5fcu: goto label_16a5fc;
        case 0x16a61cu: goto label_16a61c;
        case 0x16a62cu: goto label_16a62c;
        case 0x16a664u: goto label_16a664;
        case 0x16a6c4u: goto label_16a6c4;
        case 0x16a6d4u: goto label_16a6d4;
        case 0x16a710u: goto label_16a710;
        case 0x16a76cu: goto label_16a76c;
        default: break;
    }

    ctx->pc = 0x167f80u;

    // 0x167f80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x167f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x167f84: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x167f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
    // 0x167f88: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x167f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x167f8c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x167f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x167f90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x167f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x167f94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x167f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x167f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x167f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x167f9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x167f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x167fa0: 0xa3a40080  sb          $a0, 0x80($sp)
    ctx->pc = 0x167fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 4));
    // 0x167fa4: 0xa3a50088  sb          $a1, 0x88($sp)
    ctx->pc = 0x167fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 5));
    // 0x167fa8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x167fa8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x167fac: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x167facu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x167fb0: 0x71200  sll         $v0, $a3, 8
    ctx->pc = 0x167fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x167fb4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x167fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x167fb8: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x167fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x167fbc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x167fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x167fc0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x167fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x167fc4: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x167fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x167fc8: 0x851024  and         $v0, $a0, $a1
    ctx->pc = 0x167fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x167fcc: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x167fccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x167fd0: 0x1446000e  bne         $v0, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x167FD0u;
    {
        const bool branch_taken_0x167fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x167fd0) {
            ctx->pc = 0x16800Cu;
            goto label_16800c;
        }
    }
    ctx->pc = 0x167FD8u;
    // 0x167fd8: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x167fd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x167fdc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x167fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x167fe0: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x167fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x167fe4: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x167FE4u;
    {
        const bool branch_taken_0x167fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x167fe4) {
            ctx->pc = 0x167FF4u;
            goto label_167ff4;
        }
    }
    ctx->pc = 0x167FECu;
    // 0x167fec: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x167fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x167ff0: 0xa3a50080  sb          $a1, 0x80($sp)
    ctx->pc = 0x167ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 5));
label_167ff4:
    // 0x167ff4: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x167ff4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x167ff8: 0x240500bb  addiu       $a1, $zero, 0xBB
    ctx->pc = 0x167ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x167ffc: 0xc052538  jal         func_1494E0
    ctx->pc = 0x167FFCu;
    SET_GPR_U32(ctx, 31, 0x168004u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x167FFCu, 0x168004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168004u;
label_168004:
    // 0x168004: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x168004u;
    {
        const bool branch_taken_0x168004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168004) {
            ctx->pc = 0x16801Cu;
            goto label_16801c;
        }
    }
    ctx->pc = 0x16800Cu;
label_16800c:
    // 0x16800c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16800cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168010: 0x240500bb  addiu       $a1, $zero, 0xBB
    ctx->pc = 0x168010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x168014: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168014u;
    SET_GPR_U32(ctx, 31, 0x16801Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168014u, 0x16801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16801Cu;
label_16801c:
    // 0x16801c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16801cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168020: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x168020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168024: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x168024u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x168028: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x168028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16802c: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x16802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x168030: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x168030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x168034: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x168034u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168038: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x168038u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16803c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x16803cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x168040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x168040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168044: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x168044u;
    {
        const bool branch_taken_0x168044 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x168044) {
            ctx->pc = 0x168064u;
            goto label_168064;
        }
    }
    ctx->pc = 0x16804Cu;
    // 0x16804c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16804cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168050: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x168050u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x168054: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168054u;
    SET_GPR_U32(ctx, 31, 0x16805Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168054u, 0x16805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16805Cu;
label_16805c:
    // 0x16805c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16805Cu;
    {
        const bool branch_taken_0x16805c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16805c) {
            ctx->pc = 0x168098u;
            goto label_168098;
        }
    }
    ctx->pc = 0x168064u;
label_168064:
    // 0x168064: 0x93a60080  lbu         $a2, 0x80($sp)
    ctx->pc = 0x168064u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168068: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x168068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x16806c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16806cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168070: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x168070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x168074: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x168074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x168078: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x168078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16807c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x16807cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168080: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x168080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x168084: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x168084u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x168088: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168088u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16808c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16808cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x168090: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168090u;
    SET_GPR_U32(ctx, 31, 0x168098u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168090u, 0x168098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168098u;
label_168098:
    // 0x168098: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16809c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16809cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1680a0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1680a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1680a4: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1680a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1680a8: 0x24a4d940  addiu       $a0, $a1, -0x26C0
    ctx->pc = 0x1680a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1680ac: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1680acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1680b0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1680b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1680b4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1680b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1680b8: 0x30a20008  andi        $v0, $a1, 0x8
    ctx->pc = 0x1680b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x1680bc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1680bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1680c0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1680C0u;
    {
        const bool branch_taken_0x1680c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1680c0) {
            ctx->pc = 0x1680E0u;
            goto label_1680e0;
        }
    }
    ctx->pc = 0x1680C8u;
    // 0x1680c8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1680c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1680cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1680ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1680d0: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1680D0u;
    SET_GPR_U32(ctx, 31, 0x1680D8u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1680D0u, 0x1680D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680D8u;
label_1680d8:
    // 0x1680d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1680D8u;
    {
        const bool branch_taken_0x1680d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1680d8) {
            ctx->pc = 0x1680F0u;
            goto label_1680f0;
        }
    }
    ctx->pc = 0x1680E0u;
label_1680e0:
    // 0x1680e0: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1680e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1680e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1680e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1680e8: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1680E8u;
    SET_GPR_U32(ctx, 31, 0x1680F0u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1680E8u, 0x1680F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1680F0u;
label_1680f0:
    // 0x1680f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1680f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1680f4: 0x8c244050  lw          $a0, 0x4050($at)
    ctx->pc = 0x1680f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x834050u));
    // 0x1680f8: 0x30830400  andi        $v1, $a0, 0x400
    ctx->pc = 0x1680f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
    // 0x1680fc: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x1680fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x168100: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168100u;
    {
        const bool branch_taken_0x168100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x168100) {
            ctx->pc = 0x16811Cu;
            goto label_16811c;
        }
    }
    ctx->pc = 0x168108u;
    // 0x168108: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16810c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16810cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168110: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x168110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x168114: 0x14a300b7  bne         $a1, $v1, . + 4 + (0xB7 << 2)
    ctx->pc = 0x168114u;
    {
        const bool branch_taken_0x168114 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x168114) {
            ctx->pc = 0x1683F4u;
            goto label_1683f4;
        }
    }
    ctx->pc = 0x16811Cu;
label_16811c:
    // 0x16811c: 0x93a40088  lbu         $a0, 0x88($sp)
    ctx->pc = 0x16811cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x168120: 0xc05ad18  jal         func_16B460
    ctx->pc = 0x168120u;
    SET_GPR_U32(ctx, 31, 0x168128u);
    ctx->pc = 0x16B460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B460u, 0x168120u, 0x168128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168128u;
label_168128:
    // 0x168128: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x168128u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16812c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x16812cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x168130: 0x72a02e28  paddub      $a1, $s5, $zero
    ctx->pc = 0x168130u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x168134: 0xc052608  jal         func_149820
    ctx->pc = 0x168134u;
    SET_GPR_U32(ctx, 31, 0x16813Cu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x168134u, 0x16813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16813Cu;
label_16813c:
    // 0x16813c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x16813cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168140: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168140u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168144: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x168144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168148: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168148u;
    SET_GPR_U32(ctx, 31, 0x168150u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168148u, 0x168150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168150u;
label_168150:
    // 0x168150: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x168150u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x168154: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x168154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x168158: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x168158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x16815c: 0x1445004c  bne         $v0, $a1, . + 4 + (0x4C << 2)
    ctx->pc = 0x16815Cu;
    {
        const bool branch_taken_0x16815c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x16815c) {
            ctx->pc = 0x168290u;
            goto label_168290;
        }
    }
    ctx->pc = 0x168164u;
    // 0x168164: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168164u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168168: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x168168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16816c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x16816cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x168170: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168174: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x168174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168178: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x168178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16817c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x16817cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168180: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x168180u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x168184: 0x30a20010  andi        $v0, $a1, 0x10
    ctx->pc = 0x168184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x168188: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x168188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16818c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16818Cu;
    {
        const bool branch_taken_0x16818c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16818c) {
            ctx->pc = 0x1681B0u;
            goto label_1681b0;
        }
    }
    ctx->pc = 0x168194u;
    // 0x168194: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168194u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168198: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x168198u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16819c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x16819cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1681a0: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1681A0u;
    SET_GPR_U32(ctx, 31, 0x1681A8u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1681A0u, 0x1681A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681A8u;
label_1681a8:
    // 0x1681a8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1681A8u;
    {
        const bool branch_taken_0x1681a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1681a8) {
            ctx->pc = 0x168208u;
            goto label_168208;
        }
    }
    ctx->pc = 0x1681B0u;
label_1681b0:
    // 0x1681b0: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1681b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1681b4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1681b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1681b8: 0xc052598  jal         func_149660
    ctx->pc = 0x1681B8u;
    SET_GPR_U32(ctx, 31, 0x1681C0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1681B8u, 0x1681C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681C0u;
label_1681c0:
    // 0x1681c0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1681c0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1681c4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1681C4u;
    {
        const bool branch_taken_0x1681c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1681c4) {
            ctx->pc = 0x168208u;
            goto label_168208;
        }
    }
    ctx->pc = 0x1681CCu;
    // 0x1681cc: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x1681ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1681d0: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1681d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1681d4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1681d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1681d8: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1681D8u;
    SET_GPR_U32(ctx, 31, 0x1681E0u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1681D8u, 0x1681E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681E0u;
label_1681e0:
    // 0x1681e0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1681e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1681e4: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1681e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1681e8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1681e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1681ec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1681ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1681f0: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1681f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1681f4: 0x24a3d940  addiu       $v1, $a1, -0x26C0
    ctx->pc = 0x1681f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1681f8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1681f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1681fc: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x1681fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x168200: 0x34a20010  ori         $v0, $a1, 0x10
    ctx->pc = 0x168200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x168204: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x168204u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_168208:
    // 0x168208: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16820c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x16820cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x168210: 0x30850004  andi        $a1, $a0, 0x4
    ctx->pc = 0x168210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x168214: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x168214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168218: 0x14a40006  bne         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168218u;
    {
        const bool branch_taken_0x168218 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x168218) {
            ctx->pc = 0x168234u;
            goto label_168234;
        }
    }
    ctx->pc = 0x168220u;
    // 0x168220: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168220u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168224: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x168224u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x168228: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x168228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16822c: 0xc052538  jal         func_1494E0
    ctx->pc = 0x16822Cu;
    SET_GPR_U32(ctx, 31, 0x168234u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x16822Cu, 0x168234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168234u;
label_168234:
    // 0x168234: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168238: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x168238u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x16823c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x16823cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x168240: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x168240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x168244: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168244u;
    {
        const bool branch_taken_0x168244 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x168244) {
            ctx->pc = 0x168260u;
            goto label_168260;
        }
    }
    ctx->pc = 0x16824Cu;
    // 0x16824c: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x16824cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168250: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x168250u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x168254: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x168254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168258: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168258u;
    SET_GPR_U32(ctx, 31, 0x168260u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168258u, 0x168260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168260u;
label_168260:
    // 0x168260: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168264: 0x8c349fe0  lw          $s4, -0x6020($at)
    ctx->pc = 0x168264u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x859FE0u));
    // 0x168268: 0x32830002  andi        $v1, $s4, 0x2
    ctx->pc = 0x168268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
    // 0x16826c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168270: 0x14620060  bne         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x168270u;
    {
        const bool branch_taken_0x168270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x168270) {
            ctx->pc = 0x1683F4u;
            goto label_1683f4;
        }
    }
    ctx->pc = 0x168278u;
    // 0x168278: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168278u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16827c: 0x24050097  addiu       $a1, $zero, 0x97
    ctx->pc = 0x16827cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x168280: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168280u;
    SET_GPR_U32(ctx, 31, 0x168288u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168280u, 0x168288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168288u;
label_168288:
    // 0x168288: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x168288u;
    {
        const bool branch_taken_0x168288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168288) {
            ctx->pc = 0x1683F4u;
            goto label_1683f4;
        }
    }
    ctx->pc = 0x168290u;
label_168290:
    // 0x168290: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x168290u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x168294: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x168294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168298: 0x28410073  slti        $at, $v0, 0x73
    ctx->pc = 0x168298u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)115) ? 1 : 0);
    // 0x16829c: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x16829Cu;
    {
        const bool branch_taken_0x16829c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16829c) {
            ctx->pc = 0x1683F4u;
            goto label_1683f4;
        }
    }
    ctx->pc = 0x1682A4u;
    // 0x1682a4: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1682a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1682a8: 0x93a50088  lbu         $a1, 0x88($sp)
    ctx->pc = 0x1682a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1682ac: 0xc053074  jal         func_14C1D0
    ctx->pc = 0x1682ACu;
    SET_GPR_U32(ctx, 31, 0x1682B4u);
    ctx->pc = 0x14C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C1D0u, 0x1682ACu, 0x1682B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1682B4u;
label_1682b4:
    // 0x1682b4: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1682B4u;
    {
        const bool branch_taken_0x1682b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1682b4) {
            ctx->pc = 0x1683F4u;
            goto label_1683f4;
        }
    }
    ctx->pc = 0x1682BCu;
    // 0x1682bc: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1682bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1682c0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1682c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1682c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1682c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1682c8: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1682c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1682cc: 0x24a4d940  addiu       $a0, $a1, -0x26C0
    ctx->pc = 0x1682ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1682d0: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1682d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1682d4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1682d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1682d8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1682d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1682dc: 0x30440002  andi        $a0, $v0, 0x2
    ctx->pc = 0x1682dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1682e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1682e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1682e4: 0x14830027  bne         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1682E4u;
    {
        const bool branch_taken_0x1682e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1682e4) {
            ctx->pc = 0x168384u;
            goto label_168384;
        }
    }
    ctx->pc = 0x1682ECu;
    // 0x1682ec: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1682ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1682f0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1682f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1682f4: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1682F4u;
    SET_GPR_U32(ctx, 31, 0x1682FCu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1682F4u, 0x1682FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1682FCu;
label_1682fc:
    // 0x1682fc: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1682fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168300: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x168300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168304: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x168304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x168308: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16830c: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x16830cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168310: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x168310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x168314: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x168314u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168318: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x168318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x16831c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x16831cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x168320: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x168320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168324: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x168324u;
    {
        const bool branch_taken_0x168324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x168324) {
            ctx->pc = 0x168344u;
            goto label_168344;
        }
    }
    ctx->pc = 0x16832Cu;
    // 0x16832c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16832cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168330: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x168330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168334: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168334u;
    SET_GPR_U32(ctx, 31, 0x16833Cu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168334u, 0x16833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16833Cu;
label_16833c:
    // 0x16833c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x16833Cu;
    {
        const bool branch_taken_0x16833c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16833c) {
            ctx->pc = 0x1683F4u;
            goto label_1683f4;
        }
    }
    ctx->pc = 0x168344u;
label_168344:
    // 0x168344: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168344u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168348: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x168348u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16834c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16834cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168350: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168350u;
    SET_GPR_U32(ctx, 31, 0x168358u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168350u, 0x168358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168358u;
label_168358:
    // 0x168358: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168358u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16835c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16835cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168360: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x168360u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168364: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x168364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x168368: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x168368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x16836c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x16836cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x168370: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x168370u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168374: 0x34430004  ori         $v1, $v0, 0x4
    ctx->pc = 0x168374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x168378: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x168378u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16837c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x16837Cu;
    {
        const bool branch_taken_0x16837c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16837c) {
            ctx->pc = 0x1683F4u;
            goto label_1683f4;
        }
    }
    ctx->pc = 0x168384u;
label_168384:
    // 0x168384: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168384u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168388: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168388u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16838c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16838cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x168390: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168390u;
    SET_GPR_U32(ctx, 31, 0x168398u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168390u, 0x168398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168398u;
label_168398:
    // 0x168398: 0x93a60080  lbu         $a2, 0x80($sp)
    ctx->pc = 0x168398u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16839c: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x16839cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1683a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1683a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1683a4: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1683A4u;
    SET_GPR_U32(ctx, 31, 0x1683ACu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1683A4u, 0x1683ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683ACu;
label_1683ac:
    // 0x1683ac: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x1683acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1683b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1683b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1683b4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1683b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1683b8: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1683b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1683bc: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x1683bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1683c0: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x1683c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1683c4: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x1683c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1683c8: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x1683c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x1683cc: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x1683ccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1683d0: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1683d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1683d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1683d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1683d8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1683d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1683dc: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1683dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1683e0: 0x2445d940  addiu       $a1, $v0, -0x26C0
    ctx->pc = 0x1683e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1683e4: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1683e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1683e8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1683e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1683ec: 0x34830004  ori         $v1, $a0, 0x4
    ctx->pc = 0x1683ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    // 0x1683f0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1683f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1683f4:
    // 0x1683f4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1683f4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1683f8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1683F8u;
    {
        const bool branch_taken_0x1683f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1683f8) {
            ctx->pc = 0x168460u;
            goto label_168460;
        }
    }
    ctx->pc = 0x168400u;
label_168400:
    // 0x168400: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x168400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x168404: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x168404u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x168408: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x168408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16840c: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x16840cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x168410: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x168410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x168414: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x168414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168418: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x168418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16841c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16841cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168420: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x168420u;
    {
        const bool branch_taken_0x168420 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x168420) {
            ctx->pc = 0x168440u;
            goto label_168440;
        }
    }
    ctx->pc = 0x168428u;
    // 0x168428: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168428u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16842c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x16842cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x168430: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168430u;
    SET_GPR_U32(ctx, 31, 0x168438u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168430u, 0x168438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168438u;
label_168438:
    // 0x168438: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x168438u;
    {
        const bool branch_taken_0x168438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168438) {
            ctx->pc = 0x168470u;
            goto label_168470;
        }
    }
    ctx->pc = 0x168440u;
label_168440:
    // 0x168440: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168440u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168444: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x168444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x168448: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168448u;
    SET_GPR_U32(ctx, 31, 0x168450u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168448u, 0x168450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168450u;
label_168450:
    // 0x168450: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x168450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x168454: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x168454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x168458: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x168458u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x16845c: 0x0  nop
    ctx->pc = 0x16845cu;
    // NOP
label_168460:
    // 0x168460: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x168460u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x168464: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x168464u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x168468: 0x14a0ffe5  bnez        $a1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x168468u;
    {
        const bool branch_taken_0x168468 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x168468) {
            ctx->pc = 0x168400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168400;
        }
    }
    ctx->pc = 0x168470u;
label_168470:
    // 0x168470: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168470u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168474: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x168474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x168478: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168478u;
    SET_GPR_U32(ctx, 31, 0x168480u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168478u, 0x168480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168480u;
label_168480:
    // 0x168480: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168484: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x168484u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x168488: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x168488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x16848c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16848cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168490: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x168490u;
    {
        const bool branch_taken_0x168490 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x168490) {
            ctx->pc = 0x1684C4u;
            goto label_1684c4;
        }
    }
    ctx->pc = 0x168498u;
    // 0x168498: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16849c: 0x8c309fe0  lw          $s0, -0x6020($at)
    ctx->pc = 0x16849cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1684a0: 0x32020010  andi        $v0, $s0, 0x10
    ctx->pc = 0x1684a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x1684a4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1684a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1684a8: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1684A8u;
    {
        const bool branch_taken_0x1684a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1684a8) {
            ctx->pc = 0x1684C4u;
            goto label_1684c4;
        }
    }
    ctx->pc = 0x1684B0u;
    // 0x1684b0: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x1684b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1684b4: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1684b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1684b8: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x1684b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1684bc: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1684BCu;
    SET_GPR_U32(ctx, 31, 0x1684C4u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1684BCu, 0x1684C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1684C4u;
label_1684c4:
    // 0x1684c4: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1684c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1684c8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1684c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1684cc: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x1684ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1684d0: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1684D0u;
    SET_GPR_U32(ctx, 31, 0x1684D8u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1684D0u, 0x1684D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1684D8u;
label_1684d8:
    // 0x1684d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1684d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1684dc: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1684dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1684e0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1684e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1684e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1684e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1684e8: 0x1064000b  beq         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1684E8u;
    {
        const bool branch_taken_0x1684e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1684e8) {
            ctx->pc = 0x168518u;
            goto label_168518;
        }
    }
    ctx->pc = 0x1684F0u;
    // 0x1684f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1684f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1684f4: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x1684f4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1684f8: 0x30a50010  andi        $a1, $a1, 0x10
    ctx->pc = 0x1684f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1684fc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1684fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x168500: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x168500u;
    {
        const bool branch_taken_0x168500 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x168500) {
            ctx->pc = 0x168518u;
            goto label_168518;
        }
    }
    ctx->pc = 0x168508u;
    // 0x168508: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168508u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16850c: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x16850cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x168510: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168510u;
    SET_GPR_U32(ctx, 31, 0x168518u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168510u, 0x168518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168518u;
label_168518:
    // 0x168518: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168518u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16851c: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x16851cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168520: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x168520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x168524: 0x10e205d1  beq         $a3, $v0, . + 4 + (0x5D1 << 2)
    ctx->pc = 0x168524u;
    {
        const bool branch_taken_0x168524 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x168524) {
            ctx->pc = 0x169C6Cu;
            goto label_169c6c;
        }
    }
    ctx->pc = 0x16852Cu;
    // 0x16852c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x16852cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x168530: 0x10e40575  beq         $a3, $a0, . + 4 + (0x575 << 2)
    ctx->pc = 0x168530u;
    {
        const bool branch_taken_0x168530 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x168530) {
            ctx->pc = 0x169B08u;
            goto label_169b08;
        }
    }
    ctx->pc = 0x168538u;
    // 0x168538: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x168538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16853c: 0x10e5051b  beq         $a3, $a1, . + 4 + (0x51B << 2)
    ctx->pc = 0x16853Cu;
    {
        const bool branch_taken_0x16853c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x16853c) {
            ctx->pc = 0x1699ACu;
            goto label_1699ac;
        }
    }
    ctx->pc = 0x168544u;
    // 0x168544: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x168544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x168548: 0x10e204b0  beq         $a3, $v0, . + 4 + (0x4B0 << 2)
    ctx->pc = 0x168548u;
    {
        const bool branch_taken_0x168548 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x168548) {
            ctx->pc = 0x16980Cu;
            goto label_16980c;
        }
    }
    ctx->pc = 0x168550u;
    // 0x168550: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x168550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x168554: 0x10e40436  beq         $a3, $a0, . + 4 + (0x436 << 2)
    ctx->pc = 0x168554u;
    {
        const bool branch_taken_0x168554 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x168554) {
            ctx->pc = 0x169630u;
            goto label_169630;
        }
    }
    ctx->pc = 0x16855Cu;
    // 0x16855c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x16855cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x168560: 0x10e50401  beq         $a3, $a1, . + 4 + (0x401 << 2)
    ctx->pc = 0x168560u;
    {
        const bool branch_taken_0x168560 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x168560) {
            ctx->pc = 0x169568u;
            goto label_169568;
        }
    }
    ctx->pc = 0x168568u;
    // 0x168568: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x168568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16856c: 0x10e203a0  beq         $a3, $v0, . + 4 + (0x3A0 << 2)
    ctx->pc = 0x16856Cu;
    {
        const bool branch_taken_0x16856c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x16856c) {
            ctx->pc = 0x1693F0u;
            goto label_1693f0;
        }
    }
    ctx->pc = 0x168574u;
    // 0x168574: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x168574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x168578: 0x10e6036a  beq         $a3, $a2, . + 4 + (0x36A << 2)
    ctx->pc = 0x168578u;
    {
        const bool branch_taken_0x168578 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x168578) {
            ctx->pc = 0x169324u;
            goto label_169324;
        }
    }
    ctx->pc = 0x168580u;
    // 0x168580: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x168580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x168584: 0x10e302b2  beq         $a3, $v1, . + 4 + (0x2B2 << 2)
    ctx->pc = 0x168584u;
    {
        const bool branch_taken_0x168584 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x168584) {
            ctx->pc = 0x169050u;
            goto label_169050;
        }
    }
    ctx->pc = 0x16858Cu;
    // 0x16858c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x16858cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x168590: 0x10e20261  beq         $a3, $v0, . + 4 + (0x261 << 2)
    ctx->pc = 0x168590u;
    {
        const bool branch_taken_0x168590 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x168590) {
            ctx->pc = 0x168F18u;
            goto label_168f18;
        }
    }
    ctx->pc = 0x168598u;
    // 0x168598: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x168598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16859c: 0x10e401de  beq         $a3, $a0, . + 4 + (0x1DE << 2)
    ctx->pc = 0x16859Cu;
    {
        const bool branch_taken_0x16859c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x16859c) {
            ctx->pc = 0x168D18u;
            goto label_168d18;
        }
    }
    ctx->pc = 0x1685A4u;
    // 0x1685a4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1685a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1685a8: 0x10e50184  beq         $a3, $a1, . + 4 + (0x184 << 2)
    ctx->pc = 0x1685A8u;
    {
        const bool branch_taken_0x1685a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x1685a8) {
            ctx->pc = 0x168BBCu;
            goto label_168bbc;
        }
    }
    ctx->pc = 0x1685B0u;
    // 0x1685b0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1685b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1685b4: 0x10e4011b  beq         $a3, $a0, . + 4 + (0x11B << 2)
    ctx->pc = 0x1685B4u;
    {
        const bool branch_taken_0x1685b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x1685b4) {
            ctx->pc = 0x168A24u;
            goto label_168a24;
        }
    }
    ctx->pc = 0x1685BCu;
    // 0x1685bc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1685bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1685c0: 0x10e500c5  beq         $a3, $a1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1685C0u;
    {
        const bool branch_taken_0x1685c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x1685c0) {
            ctx->pc = 0x1688D8u;
            goto label_1688d8;
        }
    }
    ctx->pc = 0x1685C8u;
    // 0x1685c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1685c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1685cc: 0x10e2008e  beq         $a3, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1685CCu;
    {
        const bool branch_taken_0x1685cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1685cc) {
            ctx->pc = 0x168808u;
            goto label_168808;
        }
    }
    ctx->pc = 0x1685D4u;
    // 0x1685d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1685d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1685d8: 0x10e40003  beq         $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1685D8u;
    {
        const bool branch_taken_0x1685d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x1685d8) {
            ctx->pc = 0x1685E8u;
            goto label_1685e8;
        }
    }
    ctx->pc = 0x1685E0u;
    // 0x1685e0: 0x100005f8  b           . + 4 + (0x5F8 << 2)
    ctx->pc = 0x1685E0u;
    {
        const bool branch_taken_0x1685e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1685e0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1685E8u;
label_1685e8:
    // 0x1685e8: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1685e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1685ec: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1685ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1685f0: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1685f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1685f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1685f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1685f8: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1685F8u;
    SET_GPR_U32(ctx, 31, 0x168600u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1685F8u, 0x168600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168600u;
label_168600:
    // 0x168600: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168600u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168604: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168604u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168608: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x168608u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16860c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x16860cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x168610: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168610u;
    SET_GPR_U32(ctx, 31, 0x168618u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168610u, 0x168618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168618u;
label_168618:
    // 0x168618: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168618u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16861c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16861cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168620: 0x240500ad  addiu       $a1, $zero, 0xAD
    ctx->pc = 0x168620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x168624: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168624u;
    SET_GPR_U32(ctx, 31, 0x16862Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168624u, 0x16862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16862Cu;
label_16862c:
    // 0x16862c: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x16862cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168630: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x168630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168634: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x168634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x168638: 0x10a20058  beq         $a1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x168638u;
    {
        const bool branch_taken_0x168638 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x168638) {
            ctx->pc = 0x16879Cu;
            goto label_16879c;
        }
    }
    ctx->pc = 0x168640u;
    // 0x168640: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x168640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x168644: 0x10a40055  beq         $a1, $a0, . + 4 + (0x55 << 2)
    ctx->pc = 0x168644u;
    {
        const bool branch_taken_0x168644 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x168644) {
            ctx->pc = 0x16879Cu;
            goto label_16879c;
        }
    }
    ctx->pc = 0x16864Cu;
    // 0x16864c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x16864cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x168650: 0x10a2002a  beq         $a1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x168650u;
    {
        const bool branch_taken_0x168650 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x168650) {
            ctx->pc = 0x1686FCu;
            goto label_1686fc;
        }
    }
    ctx->pc = 0x168658u;
    // 0x168658: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x168658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16865c: 0x10a6000c  beq         $a1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x16865Cu;
    {
        const bool branch_taken_0x16865c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x16865c) {
            ctx->pc = 0x168690u;
            goto label_168690;
        }
    }
    ctx->pc = 0x168664u;
    // 0x168664: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x168664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x168668: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x168668u;
    {
        const bool branch_taken_0x168668 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x168668) {
            ctx->pc = 0x168690u;
            goto label_168690;
        }
    }
    ctx->pc = 0x168670u;
    // 0x168670: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x168670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x168674: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x168674u;
    {
        const bool branch_taken_0x168674 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x168674) {
            ctx->pc = 0x168690u;
            goto label_168690;
        }
    }
    ctx->pc = 0x16867Cu;
    // 0x16867c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16867cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168680: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168680u;
    {
        const bool branch_taken_0x168680 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x168680) {
            ctx->pc = 0x168690u;
            goto label_168690;
        }
    }
    ctx->pc = 0x168688u;
    // 0x168688: 0x100005ce  b           . + 4 + (0x5CE << 2)
    ctx->pc = 0x168688u;
    {
        const bool branch_taken_0x168688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168688) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168690u;
label_168690:
    // 0x168690: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168690u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168694: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x168694u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168698: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x168698u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16869c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x16869cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1686a0: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x1686a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1686a4: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x1686a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1686a8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1686a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1686ac: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1686acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1686b0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1686b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1686b4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1686b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1686b8: 0x104505c2  beq         $v0, $a1, . + 4 + (0x5C2 << 2)
    ctx->pc = 0x1686B8u;
    {
        const bool branch_taken_0x1686b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1686b8) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1686C0u;
    // 0x1686c0: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1686c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1686c4: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1686c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1686c8: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1686C8u;
    SET_GPR_U32(ctx, 31, 0x1686D0u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1686C8u, 0x1686D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686D0u;
label_1686d0:
    // 0x1686d0: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1686d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1686d4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1686d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1686d8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1686d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1686dc: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1686dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1686e0: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x1686e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x1686e4: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1686e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1686e8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1686e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1686ec: 0x34850020  ori         $a1, $a0, 0x20
    ctx->pc = 0x1686ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x1686f0: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x1686f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1686f4: 0x100005b3  b           . + 4 + (0x5B3 << 2)
    ctx->pc = 0x1686F4u;
    {
        const bool branch_taken_0x1686f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1686f4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1686FCu;
label_1686fc:
    // 0x1686fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1686fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168700: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x168700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x168704: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168708: 0x28810012  slti        $at, $a0, 0x12
    ctx->pc = 0x168708u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x16870c: 0x102005ad  beqz        $at, . + 4 + (0x5AD << 2)
    ctx->pc = 0x16870Cu;
    {
        const bool branch_taken_0x16870c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16870c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168714u;
    // 0x168714: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168718: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x168718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16871c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16871cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x168720: 0x108005a8  beqz        $a0, . + 4 + (0x5A8 << 2)
    ctx->pc = 0x168720u;
    {
        const bool branch_taken_0x168720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x168720) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168728u;
    // 0x168728: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168728u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16872c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16872cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168730: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x168730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x168734: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168738: 0x2482d940  addiu       $v0, $a0, -0x26C0
    ctx->pc = 0x168738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x16873c: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x16873cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x168740: 0x96a40000  lhu         $a0, 0x0($s5)
    ctx->pc = 0x168740u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x168744: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x168744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x168748: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x168748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x16874c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x16874cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x168750: 0x1045059c  beq         $v0, $a1, . + 4 + (0x59C << 2)
    ctx->pc = 0x168750u;
    {
        const bool branch_taken_0x168750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x168750) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168758u;
    // 0x168758: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168758u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16875c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16875cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168760: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x168760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x168764: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x168764u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x168768: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168768u;
    SET_GPR_U32(ctx, 31, 0x168770u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168768u, 0x168770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168770u;
label_168770:
    // 0x168770: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168770u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168774: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x168774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168778: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x168778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16877c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x16877cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x168780: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x168780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x168784: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x168784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x168788: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x168788u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16878c: 0x34430040  ori         $v1, $v0, 0x40
    ctx->pc = 0x16878cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x168790: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x168790u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x168794: 0x1000058b  b           . + 4 + (0x58B << 2)
    ctx->pc = 0x168794u;
    {
        const bool branch_taken_0x168794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168794) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16879Cu;
label_16879c:
    // 0x16879c: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x16879cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1687a0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1687a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1687a4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1687a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1687a8: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1687a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1687ac: 0x24a5d940  addiu       $a1, $a1, -0x26C0
    ctx->pc = 0x1687acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1687b0: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1687b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1687b4: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1687b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1687b8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1687b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1687bc: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x1687bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1687c0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1687c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1687c4: 0x1065057f  beq         $v1, $a1, . + 4 + (0x57F << 2)
    ctx->pc = 0x1687C4u;
    {
        const bool branch_taken_0x1687c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1687c4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1687CCu;
    // 0x1687cc: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1687ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1687d0: 0x240500ad  addiu       $a1, $zero, 0xAD
    ctx->pc = 0x1687d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x1687d4: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1687D4u;
    SET_GPR_U32(ctx, 31, 0x1687DCu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1687D4u, 0x1687DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1687DCu;
label_1687dc:
    // 0x1687dc: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1687dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1687e0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1687e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1687e4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1687e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1687e8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1687e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1687ec: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x1687ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x1687f0: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1687f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1687f4: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1687f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1687f8: 0x34850080  ori         $a1, $a0, 0x80
    ctx->pc = 0x1687f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x1687fc: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x1687fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x168800: 0x10000570  b           . + 4 + (0x570 << 2)
    ctx->pc = 0x168800u;
    {
        const bool branch_taken_0x168800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168800) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168808u;
label_168808:
    // 0x168808: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168808u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16880c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x16880cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x168810: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168810u;
    SET_GPR_U32(ctx, 31, 0x168818u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168810u, 0x168818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168818u;
label_168818:
    // 0x168818: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168818u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16881c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x16881cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168820: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x168820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168824: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x168824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x168828: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x168828u;
    {
        const bool branch_taken_0x168828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x168828) {
            ctx->pc = 0x168868u;
            goto label_168868;
        }
    }
    ctx->pc = 0x168830u;
    // 0x168830: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x168830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168834: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x168834u;
    {
        const bool branch_taken_0x168834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x168834) {
            ctx->pc = 0x168868u;
            goto label_168868;
        }
    }
    ctx->pc = 0x16883Cu;
    // 0x16883c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16883cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x168840: 0x10650009  beq         $v1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x168840u;
    {
        const bool branch_taken_0x168840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x168840) {
            ctx->pc = 0x168868u;
            goto label_168868;
        }
    }
    ctx->pc = 0x168848u;
    // 0x168848: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x168848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16884c: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16884Cu;
    {
        const bool branch_taken_0x16884c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x16884c) {
            ctx->pc = 0x168868u;
            goto label_168868;
        }
    }
    ctx->pc = 0x168854u;
    // 0x168854: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x168854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168858: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168858u;
    {
        const bool branch_taken_0x168858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x168858) {
            ctx->pc = 0x168868u;
            goto label_168868;
        }
    }
    ctx->pc = 0x168860u;
    // 0x168860: 0x10000558  b           . + 4 + (0x558 << 2)
    ctx->pc = 0x168860u;
    {
        const bool branch_taken_0x168860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168860) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168868u;
label_168868:
    // 0x168868: 0x93b40080  lbu         $s4, 0x80($sp)
    ctx->pc = 0x168868u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16886c: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x16886cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x168870: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x168870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x168874: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168878: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x168878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x16887c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x16887cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x168880: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x168880u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168884: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x168884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x168888: 0x30440020  andi        $a0, $v0, 0x20
    ctx->pc = 0x168888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x16888c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x16888cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x168890: 0x1085054c  beq         $a0, $a1, . + 4 + (0x54C << 2)
    ctx->pc = 0x168890u;
    {
        const bool branch_taken_0x168890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x168890) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168898u;
    // 0x168898: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16889c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16889cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1688a0: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x1688a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1688a4: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1688A4u;
    SET_GPR_U32(ctx, 31, 0x1688ACu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1688A4u, 0x1688ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688ACu;
label_1688ac:
    // 0x1688ac: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1688acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1688b0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1688b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1688b4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1688b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1688b8: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1688b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1688bc: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x1688bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1688c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1688c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1688c4: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1688c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1688c8: 0x34830020  ori         $v1, $a0, 0x20
    ctx->pc = 0x1688c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x1688cc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1688ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1688d0: 0x1000053c  b           . + 4 + (0x53C << 2)
    ctx->pc = 0x1688D0u;
    {
        const bool branch_taken_0x1688d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1688d0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1688D8u;
label_1688d8:
    // 0x1688d8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1688d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1688dc: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1688dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1688e0: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1688E0u;
    SET_GPR_U32(ctx, 31, 0x1688E8u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1688E0u, 0x1688E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688E8u;
label_1688e8:
    // 0x1688e8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1688e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1688ec: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1688ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1688f0: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1688F0u;
    SET_GPR_U32(ctx, 31, 0x1688F8u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1688F0u, 0x1688F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688F8u;
label_1688f8:
    // 0x1688f8: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x1688f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1688fc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1688fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168900: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x168900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x168904: 0x10a2002b  beq         $a1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x168904u;
    {
        const bool branch_taken_0x168904 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x168904) {
            ctx->pc = 0x1689B4u;
            goto label_1689b4;
        }
    }
    ctx->pc = 0x16890Cu;
    // 0x16890c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16890cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168910: 0x10a4000c  beq         $a1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x168910u;
    {
        const bool branch_taken_0x168910 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x168910) {
            ctx->pc = 0x168944u;
            goto label_168944;
        }
    }
    ctx->pc = 0x168918u;
    // 0x168918: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x168918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16891c: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16891Cu;
    {
        const bool branch_taken_0x16891c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x16891c) {
            ctx->pc = 0x168944u;
            goto label_168944;
        }
    }
    ctx->pc = 0x168924u;
    // 0x168924: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x168924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x168928: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168928u;
    {
        const bool branch_taken_0x168928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x168928) {
            ctx->pc = 0x168944u;
            goto label_168944;
        }
    }
    ctx->pc = 0x168930u;
    // 0x168930: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x168930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168934: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x168934u;
    {
        const bool branch_taken_0x168934 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x168934) {
            ctx->pc = 0x168944u;
            goto label_168944;
        }
    }
    ctx->pc = 0x16893Cu;
    // 0x16893c: 0x10000521  b           . + 4 + (0x521 << 2)
    ctx->pc = 0x16893Cu;
    {
        const bool branch_taken_0x16893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16893c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168944u;
label_168944:
    // 0x168944: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168944u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168948: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x168948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16894c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16894cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x168950: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x168950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x168954: 0x2465d940  addiu       $a1, $v1, -0x26C0
    ctx->pc = 0x168954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957376));
    // 0x168958: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x168958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16895c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x16895cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168960: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x168960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x168964: 0x30440020  andi        $a0, $v0, 0x20
    ctx->pc = 0x168964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x168968: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x168968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16896c: 0x10850515  beq         $a0, $a1, . + 4 + (0x515 << 2)
    ctx->pc = 0x16896Cu;
    {
        const bool branch_taken_0x16896c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x16896c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168974u;
    // 0x168974: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168978: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168978u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16897c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16897cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x168980: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168980u;
    SET_GPR_U32(ctx, 31, 0x168988u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168980u, 0x168988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168988u;
label_168988:
    // 0x168988: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16898c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16898cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x168990: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x168990u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168994: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x168994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x168998: 0x2446d940  addiu       $a2, $v0, -0x26C0
    ctx->pc = 0x168998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x16899c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x16899cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1689a0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1689a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1689a4: 0x34430020  ori         $v1, $v0, 0x20
    ctx->pc = 0x1689a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x1689a8: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x1689a8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1689ac: 0x10000505  b           . + 4 + (0x505 << 2)
    ctx->pc = 0x1689ACu;
    {
        const bool branch_taken_0x1689ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1689ac) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1689B4u;
label_1689b4:
    // 0x1689b4: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x1689b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1689b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1689b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1689bc: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x1689bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1689c0: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1689c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1689c4: 0x2452d940  addiu       $s2, $v0, -0x26C0
    ctx->pc = 0x1689c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1689c8: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x1689c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1689cc: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x1689ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1689d0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1689d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1689d4: 0x30440040  andi        $a0, $v0, 0x40
    ctx->pc = 0x1689d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1689d8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1689d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1689dc: 0x108304f9  beq         $a0, $v1, . + 4 + (0x4F9 << 2)
    ctx->pc = 0x1689DCu;
    {
        const bool branch_taken_0x1689dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1689dc) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1689E4u;
    // 0x1689e4: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1689e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1689e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1689e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1689ec: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1689ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1689f0: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1689F0u;
    SET_GPR_U32(ctx, 31, 0x1689F8u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1689F0u, 0x1689F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1689F8u;
label_1689f8:
    // 0x1689f8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1689f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1689fc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1689fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168a00: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x168a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x168a04: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168a08: 0x2483d940  addiu       $v1, $a0, -0x26C0
    ctx->pc = 0x168a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168a0c: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x168a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x168a10: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x168a10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168a14: 0x34430040  ori         $v1, $v0, 0x40
    ctx->pc = 0x168a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x168a18: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x168a18u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x168a1c: 0x100004e9  b           . + 4 + (0x4E9 << 2)
    ctx->pc = 0x168A1Cu;
    {
        const bool branch_taken_0x168a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168a1c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168A24u;
label_168a24:
    // 0x168a24: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168a24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168a28: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x168a28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x168a2c: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x168a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x168a30: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168a30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168a34: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168A34u;
    SET_GPR_U32(ctx, 31, 0x168A3Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168A34u, 0x168A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168A3Cu;
label_168a3c:
    // 0x168a3c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168a3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168a40: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168a40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168a44: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x168a44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x168a48: 0x240200b0  addiu       $v0, $zero, 0xB0
    ctx->pc = 0x168a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x168a4c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168a4cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168a50: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168A50u;
    SET_GPR_U32(ctx, 31, 0x168A58u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168A50u, 0x168A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168A58u;
label_168a58:
    // 0x168a58: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168a58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168a5c: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x168a5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168a60: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x168a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168a64: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x168a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x168a68: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x168A68u;
    {
        const bool branch_taken_0x168a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x168a68) {
            ctx->pc = 0x168B20u;
            goto label_168b20;
        }
    }
    ctx->pc = 0x168A70u;
    // 0x168a70: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x168a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168a74: 0x1044000c  beq         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x168A74u;
    {
        const bool branch_taken_0x168a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x168a74) {
            ctx->pc = 0x168AA8u;
            goto label_168aa8;
        }
    }
    ctx->pc = 0x168A7Cu;
    // 0x168a7c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x168a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x168a80: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x168A80u;
    {
        const bool branch_taken_0x168a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x168a80) {
            ctx->pc = 0x168AA8u;
            goto label_168aa8;
        }
    }
    ctx->pc = 0x168A88u;
    // 0x168a88: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x168a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x168a8c: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x168A8Cu;
    {
        const bool branch_taken_0x168a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x168a8c) {
            ctx->pc = 0x168AA8u;
            goto label_168aa8;
        }
    }
    ctx->pc = 0x168A94u;
    // 0x168a94: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x168a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168a98: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168A98u;
    {
        const bool branch_taken_0x168a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x168a98) {
            ctx->pc = 0x168AA8u;
            goto label_168aa8;
        }
    }
    ctx->pc = 0x168AA0u;
    // 0x168aa0: 0x100004c8  b           . + 4 + (0x4C8 << 2)
    ctx->pc = 0x168AA0u;
    {
        const bool branch_taken_0x168aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168aa0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168AA8u;
label_168aa8:
    // 0x168aa8: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168aa8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168aac: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x168aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168ab0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x168ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168ab4: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168ab8: 0x2482d940  addiu       $v0, $a0, -0x26C0
    ctx->pc = 0x168ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168abc: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x168abcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x168ac0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x168ac0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x168ac4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x168ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x168ac8: 0x30830020  andi        $v1, $a0, 0x20
    ctx->pc = 0x168ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x168acc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x168accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x168ad0: 0x106504bc  beq         $v1, $a1, . + 4 + (0x4BC << 2)
    ctx->pc = 0x168AD0u;
    {
        const bool branch_taken_0x168ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x168ad0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168AD8u;
    // 0x168ad8: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168adc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168adcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168ae0: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x168ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x168ae4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168ae4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168ae8: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168AE8u;
    SET_GPR_U32(ctx, 31, 0x168AF0u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168AE8u, 0x168AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168AF0u;
label_168af0:
    // 0x168af0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168af0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168af4: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168af4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168af8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x168af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168afc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x168afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168b00: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168b00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168b04: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x168b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168b08: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x168b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x168b0c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x168b0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168b10: 0x34440020  ori         $a0, $v0, 0x20
    ctx->pc = 0x168b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x168b14: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x168b14u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x168b18: 0x100004aa  b           . + 4 + (0x4AA << 2)
    ctx->pc = 0x168B18u;
    {
        const bool branch_taken_0x168b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168b18) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168B20u;
label_168b20:
    // 0x168b20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168b24: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x168b24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x168b28: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x168b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168b2c: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x168b2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x168b30: 0x102004a4  beqz        $at, . + 4 + (0x4A4 << 2)
    ctx->pc = 0x168B30u;
    {
        const bool branch_taken_0x168b30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x168b30) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168B38u;
    // 0x168b38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168b3c: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x168b3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x168b40: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x168b40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168b44: 0x10e0049f  beqz        $a3, . + 4 + (0x49F << 2)
    ctx->pc = 0x168B44u;
    {
        const bool branch_taken_0x168b44 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x168b44) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168B4Cu;
    // 0x168b4c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168b4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168b50: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168b54: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x168b54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x168b58: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x168b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x168b5c: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x168b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x168b60: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x168b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x168b64: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x168b64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168b68: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x168b68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x168b6c: 0x30c30040  andi        $v1, $a2, 0x40
    ctx->pc = 0x168b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)64);
    // 0x168b70: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x168b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x168b74: 0x10620493  beq         $v1, $v0, . + 4 + (0x493 << 2)
    ctx->pc = 0x168B74u;
    {
        const bool branch_taken_0x168b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x168b74) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168B7Cu;
    // 0x168b7c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168b7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168b80: 0x240500b0  addiu       $a1, $zero, 0xB0
    ctx->pc = 0x168b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x168b84: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168B84u;
    SET_GPR_U32(ctx, 31, 0x168B8Cu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168B84u, 0x168B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168B8Cu;
label_168b8c:
    // 0x168b8c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168b8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168b90: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168b90u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168b94: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x168b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168b98: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x168b98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168b9c: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x168b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x168ba0: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x168ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x168ba4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x168ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x168ba8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x168ba8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x168bac: 0x34650040  ori         $a1, $v1, 0x40
    ctx->pc = 0x168bacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x168bb0: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x168bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x168bb4: 0x10000483  b           . + 4 + (0x483 << 2)
    ctx->pc = 0x168BB4u;
    {
        const bool branch_taken_0x168bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168bb4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168BBCu;
label_168bbc:
    // 0x168bbc: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168bbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168bc0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168bc0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168bc4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x168bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x168bc8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168bc8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168bcc: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168BCCu;
    SET_GPR_U32(ctx, 31, 0x168BD4u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168BCCu, 0x168BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168BD4u;
label_168bd4:
    // 0x168bd4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168bd4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168bd8: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168bd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168bdc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168bdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168be0: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x168be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x168be4: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168BE4u;
    SET_GPR_U32(ctx, 31, 0x168BECu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168BE4u, 0x168BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168BECu;
label_168bec:
    // 0x168bec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168becu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168bf0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x168bf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168bf4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168bf8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x168bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x168bfc: 0x1082002a  beq         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x168BFCu;
    {
        const bool branch_taken_0x168bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x168bfc) {
            ctx->pc = 0x168CA8u;
            goto label_168ca8;
        }
    }
    ctx->pc = 0x168C04u;
    // 0x168c04: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x168c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168c08: 0x1086000c  beq         $a0, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x168C08u;
    {
        const bool branch_taken_0x168c08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x168c08) {
            ctx->pc = 0x168C3Cu;
            goto label_168c3c;
        }
    }
    ctx->pc = 0x168C10u;
    // 0x168c10: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x168c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x168c14: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x168C14u;
    {
        const bool branch_taken_0x168c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x168c14) {
            ctx->pc = 0x168C3Cu;
            goto label_168c3c;
        }
    }
    ctx->pc = 0x168C1Cu;
    // 0x168c1c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x168c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x168c20: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x168C20u;
    {
        const bool branch_taken_0x168c20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x168c20) {
            ctx->pc = 0x168C3Cu;
            goto label_168c3c;
        }
    }
    ctx->pc = 0x168C28u;
    // 0x168c28: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x168c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168c2c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168C2Cu;
    {
        const bool branch_taken_0x168c2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x168c2c) {
            ctx->pc = 0x168C3Cu;
            goto label_168c3c;
        }
    }
    ctx->pc = 0x168C34u;
    // 0x168c34: 0x10000463  b           . + 4 + (0x463 << 2)
    ctx->pc = 0x168C34u;
    {
        const bool branch_taken_0x168c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168c34) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168C3Cu;
label_168c3c:
    // 0x168c3c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168c3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168c40: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x168c40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168c44: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x168c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x168c48: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x168c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x168c4c: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x168c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x168c50: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x168c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x168c54: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x168c54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168c58: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x168c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x168c5c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x168c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x168c60: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x168c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x168c64: 0x10450457  beq         $v0, $a1, . + 4 + (0x457 << 2)
    ctx->pc = 0x168C64u;
    {
        const bool branch_taken_0x168c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x168c64) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168C6Cu;
    // 0x168c6c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168c6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168c70: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x168c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x168c74: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168C74u;
    SET_GPR_U32(ctx, 31, 0x168C7Cu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168C74u, 0x168C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168C7Cu;
label_168c7c:
    // 0x168c7c: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168c7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168c80: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x168c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168c84: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x168c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168c88: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168c88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168c8c: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x168c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168c90: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x168c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x168c94: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x168c94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168c98: 0x34850020  ori         $a1, $a0, 0x20
    ctx->pc = 0x168c98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x168c9c: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x168c9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x168ca0: 0x10000448  b           . + 4 + (0x448 << 2)
    ctx->pc = 0x168CA0u;
    {
        const bool branch_taken_0x168ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168ca0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168CA8u;
label_168ca8:
    // 0x168ca8: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168ca8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168cac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168cacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168cb0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x168cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x168cb4: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168cb8: 0x2482d940  addiu       $v0, $a0, -0x26C0
    ctx->pc = 0x168cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168cbc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x168cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x168cc0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x168cc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168cc4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x168cc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x168cc8: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x168cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x168ccc: 0x24150040  addiu       $s5, $zero, 0x40
    ctx->pc = 0x168cccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x168cd0: 0x1055043c  beq         $v0, $s5, . + 4 + (0x43C << 2)
    ctx->pc = 0x168CD0u;
    {
        const bool branch_taken_0x168cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x168cd0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168CD8u;
    // 0x168cd8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168cd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168cdc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x168cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x168ce0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168ce0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168ce4: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168CE4u;
    SET_GPR_U32(ctx, 31, 0x168CECu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168CE4u, 0x168CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168CECu;
label_168cec:
    // 0x168cec: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168cecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168cf0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x168cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168cf4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x168cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168cf8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x168cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x168cfc: 0x2445d940  addiu       $a1, $v0, -0x26C0
    ctx->pc = 0x168cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x168d00: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x168d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x168d04: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x168d04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x168d08: 0x34620040  ori         $v0, $v1, 0x40
    ctx->pc = 0x168d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x168d0c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x168d0cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x168d10: 0x1000042c  b           . + 4 + (0x42C << 2)
    ctx->pc = 0x168D10u;
    {
        const bool branch_taken_0x168d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168d10) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168D18u;
label_168d18:
    // 0x168d18: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168d18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168d1c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x168d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x168d20: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168D20u;
    SET_GPR_U32(ctx, 31, 0x168D28u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168D20u, 0x168D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D28u;
label_168d28:
    // 0x168d28: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168d28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168d2c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x168d2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x168d30: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x168d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x168d34: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168D34u;
    SET_GPR_U32(ctx, 31, 0x168D3Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168D34u, 0x168D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D3Cu;
label_168d3c:
    // 0x168d3c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168d3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168d40: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x168d40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x168d44: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x168d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x168d48: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168D48u;
    SET_GPR_U32(ctx, 31, 0x168D50u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168D48u, 0x168D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D50u;
label_168d50:
    // 0x168d50: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x168d50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168d54: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x168d54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168d58: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168d5c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x168d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x168d60: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x168D60u;
    {
        const bool branch_taken_0x168d60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x168d60) {
            ctx->pc = 0x168E04u;
            goto label_168e04;
        }
    }
    ctx->pc = 0x168D68u;
    // 0x168d68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168d6c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x168d6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x168d70: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x168d70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x168d74: 0x28a10012  slti        $at, $a1, 0x12
    ctx->pc = 0x168d74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x168d78: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x168D78u;
    {
        const bool branch_taken_0x168d78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x168d78) {
            ctx->pc = 0x168D94u;
            goto label_168d94;
        }
    }
    ctx->pc = 0x168D80u;
    // 0x168d80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x168d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x168d84: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x168d84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x168d88: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x168d88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168d8c: 0x14a0040d  bnez        $a1, . + 4 + (0x40D << 2)
    ctx->pc = 0x168D8Cu;
    {
        const bool branch_taken_0x168d8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x168d8c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168D94u;
label_168d94:
    // 0x168d94: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168d94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168d98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x168d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168d9c: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x168d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168da0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x168da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x168da4: 0x2464d940  addiu       $a0, $v1, -0x26C0
    ctx->pc = 0x168da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957376));
    // 0x168da8: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x168da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x168dac: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x168dacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168db0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x168db0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x168db4: 0x30850020  andi        $a1, $a0, 0x20
    ctx->pc = 0x168db4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x168db8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x168db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x168dbc: 0x10a40401  beq         $a1, $a0, . + 4 + (0x401 << 2)
    ctx->pc = 0x168DBCu;
    {
        const bool branch_taken_0x168dbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x168dbc) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168DC4u;
    // 0x168dc4: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168dc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168dc8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x168dc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x168dcc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x168dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x168dd0: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168DD0u;
    SET_GPR_U32(ctx, 31, 0x168DD8u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168DD0u, 0x168DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168DD8u;
label_168dd8:
    // 0x168dd8: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168dd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168ddc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x168ddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x168de0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x168de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x168de4: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x168de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x168de8: 0x24a5d940  addiu       $a1, $a1, -0x26C0
    ctx->pc = 0x168de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x168dec: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x168decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x168df0: 0x94540000  lhu         $s4, 0x0($v0)
    ctx->pc = 0x168df0u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168df4: 0x36830020  ori         $v1, $s4, 0x20
    ctx->pc = 0x168df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)32);
    // 0x168df8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x168df8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x168dfc: 0x100003f1  b           . + 4 + (0x3F1 << 2)
    ctx->pc = 0x168DFCu;
    {
        const bool branch_taken_0x168dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168dfc) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168E04u;
label_168e04:
    // 0x168e04: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x168e04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168e08: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168e08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168e0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x168e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168e10: 0x1485001c  bne         $a0, $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x168E10u;
    {
        const bool branch_taken_0x168e10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x168e10) {
            ctx->pc = 0x168E84u;
            goto label_168e84;
        }
    }
    ctx->pc = 0x168E18u;
    // 0x168e18: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168e1c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x168e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168e20: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x168e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x168e24: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168e24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168e28: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x168e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168e2c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x168e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x168e30: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x168e30u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168e34: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x168e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x168e38: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x168e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x168e3c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x168e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x168e40: 0x104503e0  beq         $v0, $a1, . + 4 + (0x3E0 << 2)
    ctx->pc = 0x168E40u;
    {
        const bool branch_taken_0x168e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x168e40) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168E48u;
    // 0x168e48: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168e48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168e4c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x168e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x168e50: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168E50u;
    SET_GPR_U32(ctx, 31, 0x168E58u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168E50u, 0x168E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168E58u;
label_168e58:
    // 0x168e58: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168e58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168e5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168e60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x168e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x168e64: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168e64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168e68: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x168e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168e6c: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x168e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x168e70: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x168e70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168e74: 0x34850040  ori         $a1, $a0, 0x40
    ctx->pc = 0x168e74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x168e78: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x168e78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x168e7c: 0x100003d1  b           . + 4 + (0x3D1 << 2)
    ctx->pc = 0x168E7Cu;
    {
        const bool branch_taken_0x168e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168e7c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168E84u;
label_168e84:
    // 0x168e84: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x168e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168e88: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168e88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168e8c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x168e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x168e90: 0x10850006  beq         $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x168E90u;
    {
        const bool branch_taken_0x168e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x168e90) {
            ctx->pc = 0x168EACu;
            goto label_168eac;
        }
    }
    ctx->pc = 0x168E98u;
    // 0x168e98: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x168e98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168e9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168e9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168ea0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x168ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x168ea4: 0x148203c7  bne         $a0, $v0, . + 4 + (0x3C7 << 2)
    ctx->pc = 0x168EA4u;
    {
        const bool branch_taken_0x168ea4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x168ea4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168EACu;
label_168eac:
    // 0x168eac: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168eacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168eb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x168eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168eb4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x168eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x168eb8: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x168eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x168ebc: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x168ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x168ec0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x168ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x168ec4: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x168ec4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x168ec8: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x168ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x168ecc: 0x30450080  andi        $a1, $v0, 0x80
    ctx->pc = 0x168eccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x168ed0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x168ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x168ed4: 0x10a203bb  beq         $a1, $v0, . + 4 + (0x3BB << 2)
    ctx->pc = 0x168ED4u;
    {
        const bool branch_taken_0x168ed4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x168ed4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168EDCu;
    // 0x168edc: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168edcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168ee0: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x168ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x168ee4: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168EE4u;
    SET_GPR_U32(ctx, 31, 0x168EECu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168EE4u, 0x168EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168EECu;
label_168eec:
    // 0x168eec: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168eecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168ef0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x168ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168ef4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x168ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x168ef8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x168ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x168efc: 0x2445d940  addiu       $a1, $v0, -0x26C0
    ctx->pc = 0x168efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x168f00: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x168f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x168f04: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x168f04u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168f08: 0x34c50080  ori         $a1, $a2, 0x80
    ctx->pc = 0x168f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x168f0c: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x168f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x168f10: 0x100003ac  b           . + 4 + (0x3AC << 2)
    ctx->pc = 0x168F10u;
    {
        const bool branch_taken_0x168f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168f10) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168F18u;
label_168f18:
    // 0x168f18: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168f18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168f1c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x168f1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168f20: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x168f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x168f24: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x168f24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x168f28: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168F28u;
    SET_GPR_U32(ctx, 31, 0x168F30u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168F28u, 0x168F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F30u;
label_168f30:
    // 0x168f30: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x168f30u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x168f34: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x168f34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168f38: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x168f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x168f3c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x168F3Cu;
    SET_GPR_U32(ctx, 31, 0x168F44u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x168F3Cu, 0x168F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F44u;
label_168f44:
    // 0x168f44: 0x93928844  lbu         $s2, -0x77BC($gp)
    ctx->pc = 0x168f44u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168f48: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x168f48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x168f4c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x168f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x168f50: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x168F50u;
    {
        const bool branch_taken_0x168f50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x168f50) {
            ctx->pc = 0x168FC8u;
            goto label_168fc8;
        }
    }
    ctx->pc = 0x168F58u;
    // 0x168f58: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x168f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168f5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x168f5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168f60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x168f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x168f64: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x168f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x168f68: 0x2445d940  addiu       $a1, $v0, -0x26C0
    ctx->pc = 0x168f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x168f6c: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x168f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x168f70: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x168f70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168f74: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x168f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x168f78: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x168f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x168f7c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x168f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x168f80: 0x10440390  beq         $v0, $a0, . + 4 + (0x390 << 2)
    ctx->pc = 0x168F80u;
    {
        const bool branch_taken_0x168f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x168f80) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168F88u;
    // 0x168f88: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168f88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168f8c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x168f8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x168f90: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x168f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x168f94: 0xc052538  jal         func_1494E0
    ctx->pc = 0x168F94u;
    SET_GPR_U32(ctx, 31, 0x168F9Cu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x168F94u, 0x168F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168F9Cu;
label_168f9c:
    // 0x168f9c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x168f9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168fa0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x168fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x168fa4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x168fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x168fa8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x168fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x168fac: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x168facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x168fb0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x168fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x168fb4: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x168fb4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168fb8: 0x34850020  ori         $a1, $a0, 0x20
    ctx->pc = 0x168fb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x168fbc: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x168fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x168fc0: 0x10000380  b           . + 4 + (0x380 << 2)
    ctx->pc = 0x168FC0u;
    {
        const bool branch_taken_0x168fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x168fc0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168FC8u;
label_168fc8:
    // 0x168fc8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x168fc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x168fcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x168fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x168fd0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x168fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168fd4: 0x1464037b  bne         $v1, $a0, . + 4 + (0x37B << 2)
    ctx->pc = 0x168FD4u;
    {
        const bool branch_taken_0x168fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x168fd4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x168FDCu;
    // 0x168fdc: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x168fdcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x168fe0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x168fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x168fe4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x168fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x168fe8: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x168fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x168fec: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x168fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x168ff0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x168ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x168ff4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x168ff4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x168ff8: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x168ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x168ffc: 0x30500040  andi        $s0, $v0, 0x40
    ctx->pc = 0x168ffcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x169000: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x169000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x169004: 0x1202036f  beq         $s0, $v0, . + 4 + (0x36F << 2)
    ctx->pc = 0x169004u;
    {
        const bool branch_taken_0x169004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x169004) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16900Cu;
    // 0x16900c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16900cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169010: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x169010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x169014: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x169014u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x169018: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169018u;
    SET_GPR_U32(ctx, 31, 0x169020u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169018u, 0x169020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169020u;
label_169020:
    // 0x169020: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169020u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169024: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169028: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x169028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16902c: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x16902cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169030: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x169030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169034: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x169034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169038: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x169038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16903c: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x16903cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x169040: 0x34850040  ori         $a1, $a0, 0x40
    ctx->pc = 0x169040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x169044: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x169044u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x169048: 0x1000035e  b           . + 4 + (0x35E << 2)
    ctx->pc = 0x169048u;
    {
        const bool branch_taken_0x169048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169048) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169050u;
label_169050:
    // 0x169050: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169050u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169054: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169054u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169058: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x169058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16905c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16905cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169060: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169060u;
    SET_GPR_U32(ctx, 31, 0x169068u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169060u, 0x169068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169068u;
label_169068:
    // 0x169068: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169068u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16906c: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x16906cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169070: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169070u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169074: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x169074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x169078: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169078u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16907c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x16907Cu;
    SET_GPR_U32(ctx, 31, 0x169084u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x16907Cu, 0x169084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169084u;
label_169084:
    // 0x169084: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x169084u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169088: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169088u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16908c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x16908cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x169090: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x169090u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x169094: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169094u;
    SET_GPR_U32(ctx, 31, 0x16909Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169094u, 0x16909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16909Cu;
label_16909c:
    // 0x16909c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16909cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1690a0: 0x240500aa  addiu       $a1, $zero, 0xAA
    ctx->pc = 0x1690a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x1690a4: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1690A4u;
    SET_GPR_U32(ctx, 31, 0x1690ACu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1690A4u, 0x1690ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1690ACu;
label_1690ac:
    // 0x1690ac: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x1690acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1690b0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1690b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1690b4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1690b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1690b8: 0x10a2005c  beq         $a1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1690B8u;
    {
        const bool branch_taken_0x1690b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1690b8) {
            ctx->pc = 0x16922Cu;
            goto label_16922c;
        }
    }
    ctx->pc = 0x1690C0u;
    // 0x1690c0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1690c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1690c4: 0x10a60059  beq         $a1, $a2, . + 4 + (0x59 << 2)
    ctx->pc = 0x1690C4u;
    {
        const bool branch_taken_0x1690c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1690c4) {
            ctx->pc = 0x16922Cu;
            goto label_16922c;
        }
    }
    ctx->pc = 0x1690CCu;
    // 0x1690cc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1690ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1690d0: 0x10a30056  beq         $a1, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1690D0u;
    {
        const bool branch_taken_0x1690d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1690d0) {
            ctx->pc = 0x16922Cu;
            goto label_16922c;
        }
    }
    ctx->pc = 0x1690D8u;
    // 0x1690d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1690d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1690dc: 0x10a20053  beq         $a1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1690DCu;
    {
        const bool branch_taken_0x1690dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1690dc) {
            ctx->pc = 0x16922Cu;
            goto label_16922c;
        }
    }
    ctx->pc = 0x1690E4u;
    // 0x1690e4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1690e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1690e8: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1690E8u;
    {
        const bool branch_taken_0x1690e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1690e8) {
            ctx->pc = 0x1690F8u;
            goto label_1690f8;
        }
    }
    ctx->pc = 0x1690F0u;
    // 0x1690f0: 0x10000334  b           . + 4 + (0x334 << 2)
    ctx->pc = 0x1690F0u;
    {
        const bool branch_taken_0x1690f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1690f0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1690F8u;
label_1690f8:
    // 0x1690f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1690f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1690fc: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x1690fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169100: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x169100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169104: 0x28810012  slti        $at, $a0, 0x12
    ctx->pc = 0x169104u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x169108: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x169108u;
    {
        const bool branch_taken_0x169108 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x169108) {
            ctx->pc = 0x169124u;
            goto label_169124;
        }
    }
    ctx->pc = 0x169110u;
    // 0x169110: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169114: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x169114u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169118: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16911c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x16911Cu;
    {
        const bool branch_taken_0x16911c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16911c) {
            ctx->pc = 0x169194u;
            goto label_169194;
        }
    }
    ctx->pc = 0x169124u;
label_169124:
    // 0x169124: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169124u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169128: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x169128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16912c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16912cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x169130: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x169130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x169134: 0x2483d940  addiu       $v1, $a0, -0x26C0
    ctx->pc = 0x169134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x169138: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x169138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16913c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x16913cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169140: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x169140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169144: 0x30450020  andi        $a1, $v0, 0x20
    ctx->pc = 0x169144u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x169148: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x169148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16914c: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16914Cu;
    {
        const bool branch_taken_0x16914c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x16914c) {
            ctx->pc = 0x169194u;
            goto label_169194;
        }
    }
    ctx->pc = 0x169154u;
    // 0x169154: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169154u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169158: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169158u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16915c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16915cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169160: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169160u;
    SET_GPR_U32(ctx, 31, 0x169168u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169160u, 0x169168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169168u;
label_169168:
    // 0x169168: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169168u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16916c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16916cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169170: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x169170u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169174: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x169174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169178: 0x2443d940  addiu       $v1, $v0, -0x26C0
    ctx->pc = 0x169178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x16917c: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x16917cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x169180: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x169180u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169184: 0x34850020  ori         $a1, $a0, 0x20
    ctx->pc = 0x169184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x169188: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x169188u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x16918c: 0x1000030d  b           . + 4 + (0x30D << 2)
    ctx->pc = 0x16918Cu;
    {
        const bool branch_taken_0x16918c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16918c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169194u;
label_169194:
    // 0x169194: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169198: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x169198u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16919c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16919cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1691a0: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x1691a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1691a4: 0x10200307  beqz        $at, . + 4 + (0x307 << 2)
    ctx->pc = 0x1691A4u;
    {
        const bool branch_taken_0x1691a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1691a4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1691ACu;
    // 0x1691ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1691acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1691b0: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x1691b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1691b4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1691b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1691b8: 0x10400302  beqz        $v0, . + 4 + (0x302 << 2)
    ctx->pc = 0x1691B8u;
    {
        const bool branch_taken_0x1691b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1691b8) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1691C0u;
    // 0x1691c0: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x1691c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1691c4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1691c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1691c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1691c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1691cc: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1691ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1691d0: 0x24a4d940  addiu       $a0, $a1, -0x26C0
    ctx->pc = 0x1691d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1691d4: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1691d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1691d8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1691d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1691dc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1691dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1691e0: 0x30a20040  andi        $v0, $a1, 0x40
    ctx->pc = 0x1691e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x1691e4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1691e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1691e8: 0x104302f6  beq         $v0, $v1, . + 4 + (0x2F6 << 2)
    ctx->pc = 0x1691E8u;
    {
        const bool branch_taken_0x1691e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1691e8) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1691F0u;
    // 0x1691f0: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1691f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1691f4: 0x240500aa  addiu       $a1, $zero, 0xAA
    ctx->pc = 0x1691f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x1691f8: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1691F8u;
    SET_GPR_U32(ctx, 31, 0x169200u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1691F8u, 0x169200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169200u;
label_169200:
    // 0x169200: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169200u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169204: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x169204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169208: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x169208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16920c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16920cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x169210: 0x2483d940  addiu       $v1, $a0, -0x26C0
    ctx->pc = 0x169210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x169214: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x169214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x169218: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x169218u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16921c: 0x34450040  ori         $a1, $v0, 0x40
    ctx->pc = 0x16921cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x169220: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x169220u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x169224: 0x100002e7  b           . + 4 + (0x2E7 << 2)
    ctx->pc = 0x169224u;
    {
        const bool branch_taken_0x169224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169224) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16922Cu;
label_16922c:
    // 0x16922c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16922cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169230: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x169230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x169234: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x169234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x169238: 0x3c150081  lui         $s5, 0x81
    ctx->pc = 0x169238u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)129 << 16));
    // 0x16923c: 0x26a4d940  addiu       $a0, $s5, -0x26C0
    ctx->pc = 0x16923cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957376));
    // 0x169240: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x169240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x169244: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x169244u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169248: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x169248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16924c: 0x30a20080  andi        $v0, $a1, 0x80
    ctx->pc = 0x16924cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x169250: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x169250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x169254: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x169254u;
    {
        const bool branch_taken_0x169254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x169254) {
            ctx->pc = 0x169298u;
            goto label_169298;
        }
    }
    ctx->pc = 0x16925Cu;
    // 0x16925c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x16925cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169260: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169260u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169264: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x169264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x169268: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169268u;
    SET_GPR_U32(ctx, 31, 0x169270u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169268u, 0x169270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169270u;
label_169270:
    // 0x169270: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169270u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169274: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169274u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169278: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x169278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16927c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16927cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169280: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169284: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x169284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x169288: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x169288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16928c: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x16928cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x169290: 0x34a20080  ori         $v0, $a1, 0x80
    ctx->pc = 0x169290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)128);
    // 0x169294: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x169294u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_169298:
    // 0x169298: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169298u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16929c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x16929cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1692a0: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1692a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1692a4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1692a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1692a8: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x1692a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1692ac: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1692acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1692b0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1692b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1692b4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1692b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1692b8: 0x30a40200  andi        $a0, $a1, 0x200
    ctx->pc = 0x1692b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x1692bc: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1692bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1692c0: 0x108502c0  beq         $a0, $a1, . + 4 + (0x2C0 << 2)
    ctx->pc = 0x1692C0u;
    {
        const bool branch_taken_0x1692c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1692c0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1692C8u;
    // 0x1692c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1692c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1692cc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1692ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1692d0: 0xc084f40  jal         func_213D00
    ctx->pc = 0x1692D0u;
    SET_GPR_U32(ctx, 31, 0x1692D8u);
    ctx->pc = 0x213D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213D00u, 0x1692D0u, 0x1692D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1692D8u;
label_1692d8:
    // 0x1692d8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1692d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1692dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1692dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1692e0: 0x14a302b8  bne         $a1, $v1, . + 4 + (0x2B8 << 2)
    ctx->pc = 0x1692E0u;
    {
        const bool branch_taken_0x1692e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1692e0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1692E8u;
    // 0x1692e8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1692e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1692ec: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x1692ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1692f0: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1692F0u;
    SET_GPR_U32(ctx, 31, 0x1692F8u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1692F0u, 0x1692F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1692F8u;
label_1692f8:
    // 0x1692f8: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1692f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1692fc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1692fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169300: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x169300u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x169304: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169308: 0x24a5d940  addiu       $a1, $a1, -0x26C0
    ctx->pc = 0x169308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x16930c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x16930cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x169310: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x169310u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169314: 0x34640200  ori         $a0, $v1, 0x200
    ctx->pc = 0x169314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x169318: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x169318u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16931c: 0x100002a9  b           . + 4 + (0x2A9 << 2)
    ctx->pc = 0x16931Cu;
    {
        const bool branch_taken_0x16931c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16931c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169324u;
label_169324:
    // 0x169324: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169328: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169328u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16932c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x16932cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169330: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169330u;
    SET_GPR_U32(ctx, 31, 0x169338u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169330u, 0x169338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169338u;
label_169338:
    // 0x169338: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169338u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16933c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x16933cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x169340: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x169340u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169344: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x169344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x169348: 0x1683029e  bne         $s4, $v1, . + 4 + (0x29E << 2)
    ctx->pc = 0x169348u;
    {
        const bool branch_taken_0x169348 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x169348) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169350u;
    // 0x169350: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169354: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x169354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169358: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x169358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16935c: 0x28810012  slti        $at, $a0, 0x12
    ctx->pc = 0x16935cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x169360: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x169360u;
    {
        const bool branch_taken_0x169360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x169360) {
            ctx->pc = 0x16937Cu;
            goto label_16937c;
        }
    }
    ctx->pc = 0x169368u;
    // 0x169368: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16936c: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x16936cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169370: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169374: 0x14400293  bnez        $v0, . + 4 + (0x293 << 2)
    ctx->pc = 0x169374u;
    {
        const bool branch_taken_0x169374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x169374) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16937Cu;
label_16937c:
    // 0x16937c: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x16937cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169380: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169384: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x169384u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169388: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x16938c: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x16938cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x169390: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x169390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x169394: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x169394u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169398: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x169398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16939c: 0x30450020  andi        $a1, $v0, 0x20
    ctx->pc = 0x16939cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1693a0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1693a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1693a4: 0x10a40287  beq         $a1, $a0, . + 4 + (0x287 << 2)
    ctx->pc = 0x1693A4u;
    {
        const bool branch_taken_0x1693a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1693a4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1693ACu;
    // 0x1693ac: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1693acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1693b0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1693b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1693b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1693b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1693b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1693b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1693bc: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1693BCu;
    SET_GPR_U32(ctx, 31, 0x1693C4u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1693BCu, 0x1693C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1693C4u;
label_1693c4:
    // 0x1693c4: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1693c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1693c8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1693c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1693cc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1693ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1693d0: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1693d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1693d4: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x1693d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1693d8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1693d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1693dc: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x1693dcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1693e0: 0x34a20020  ori         $v0, $a1, 0x20
    ctx->pc = 0x1693e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32);
    // 0x1693e4: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x1693e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1693e8: 0x10000276  b           . + 4 + (0x276 << 2)
    ctx->pc = 0x1693E8u;
    {
        const bool branch_taken_0x1693e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1693e8) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1693F0u;
label_1693f0:
    // 0x1693f0: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1693f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1693f4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1693f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1693f8: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1693F8u;
    SET_GPR_U32(ctx, 31, 0x169400u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1693F8u, 0x169400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169400u;
label_169400:
    // 0x169400: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169400u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169404: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x169404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x169408: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169408u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16940c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x16940Cu;
    SET_GPR_U32(ctx, 31, 0x169414u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x16940Cu, 0x169414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169414u;
label_169414:
    // 0x169414: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x169414u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x169418: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x169418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16941c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x16941cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x169420: 0x14850268  bne         $a0, $a1, . + 4 + (0x268 << 2)
    ctx->pc = 0x169420u;
    {
        const bool branch_taken_0x169420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x169420) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169428u;
    // 0x169428: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16942c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x16942cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169430: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x169430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169434: 0x28610012  slti        $at, $v1, 0x12
    ctx->pc = 0x169434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x169438: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x169438u;
    {
        const bool branch_taken_0x169438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x169438) {
            ctx->pc = 0x169454u;
            goto label_169454;
        }
    }
    ctx->pc = 0x169440u;
    // 0x169440: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169444: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x169444u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169448: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16944c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x16944Cu;
    {
        const bool branch_taken_0x16944c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16944c) {
            ctx->pc = 0x1694CCu;
            goto label_1694cc;
        }
    }
    ctx->pc = 0x169454u;
label_169454:
    // 0x169454: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169454u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169458: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16945c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16945cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169460: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169464: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x169464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x169468: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x169468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16946c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x16946cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169470: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x169470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169474: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x169474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x169478: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x169478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16947c: 0x10450013  beq         $v0, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x16947Cu;
    {
        const bool branch_taken_0x16947c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x16947c) {
            ctx->pc = 0x1694CCu;
            goto label_1694cc;
        }
    }
    ctx->pc = 0x169484u;
    // 0x169484: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169484u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169488: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169488u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16948c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16948cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169490: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x169490u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x169494: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169494u;
    SET_GPR_U32(ctx, 31, 0x16949Cu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169494u, 0x16949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16949Cu;
label_16949c:
    // 0x16949c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16949cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1694a0: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1694a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1694a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1694a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1694a8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1694a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1694ac: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1694acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1694b0: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x1694b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x1694b4: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x1694b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1694b8: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x1694b8u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1694bc: 0x36440020  ori         $a0, $s2, 0x20
    ctx->pc = 0x1694bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32);
    // 0x1694c0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x1694c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1694c4: 0x1000023f  b           . + 4 + (0x23F << 2)
    ctx->pc = 0x1694C4u;
    {
        const bool branch_taken_0x1694c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1694c4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1694CCu;
label_1694cc:
    // 0x1694cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1694ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1694d0: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1694d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1694d4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1694d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1694d8: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x1694d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1694dc: 0x10200239  beqz        $at, . + 4 + (0x239 << 2)
    ctx->pc = 0x1694DCu;
    {
        const bool branch_taken_0x1694dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1694dc) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1694E4u;
    // 0x1694e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1694e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1694e8: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x1694e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1694ec: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1694ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1694f0: 0x10600234  beqz        $v1, . + 4 + (0x234 << 2)
    ctx->pc = 0x1694F0u;
    {
        const bool branch_taken_0x1694f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1694f0) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1694F8u;
    // 0x1694f8: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1694f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1694fc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1694fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169500: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x169500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x169504: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x169504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x169508: 0x2483d940  addiu       $v1, $a0, -0x26C0
    ctx->pc = 0x169508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x16950c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x169510: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x169510u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169514: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x169514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x169518: 0x30650040  andi        $a1, $v1, 0x40
    ctx->pc = 0x169518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x16951c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x16951cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x169520: 0x10a20228  beq         $a1, $v0, . + 4 + (0x228 << 2)
    ctx->pc = 0x169520u;
    {
        const bool branch_taken_0x169520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x169520) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169528u;
    // 0x169528: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16952c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x16952cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x169530: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x169530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x169534: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169534u;
    SET_GPR_U32(ctx, 31, 0x16953Cu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169534u, 0x16953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16953Cu;
label_16953c:
    // 0x16953c: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x16953cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169540: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x169540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169544: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x169544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x169548: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x169548u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16954c: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x16954cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x169550: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x169550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x169554: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x169554u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169558: 0x34640040  ori         $a0, $v1, 0x40
    ctx->pc = 0x169558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x16955c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x16955cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x169560: 0x10000218  b           . + 4 + (0x218 << 2)
    ctx->pc = 0x169560u;
    {
        const bool branch_taken_0x169560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169560) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169568u;
label_169568:
    // 0x169568: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169568u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16956c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16956cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169570: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x169570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x169574: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169574u;
    SET_GPR_U32(ctx, 31, 0x16957Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169574u, 0x16957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16957Cu;
label_16957c:
    // 0x16957c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16957cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169580: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x169580u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x169584: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169588: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x169588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16958c: 0x1443020d  bne         $v0, $v1, . + 4 + (0x20D << 2)
    ctx->pc = 0x16958Cu;
    {
        const bool branch_taken_0x16958c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16958c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169594u;
    // 0x169594: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169598: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x169598u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16959c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x16959cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1695a0: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x1695a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1695a4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1695A4u;
    {
        const bool branch_taken_0x1695a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1695a4) {
            ctx->pc = 0x1695C0u;
            goto label_1695c0;
        }
    }
    ctx->pc = 0x1695ACu;
    // 0x1695ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1695acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1695b0: 0x9030a2f5  lbu         $s0, -0x5D0B($at)
    ctx->pc = 0x1695b0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1695b4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1695b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1695b8: 0x14400202  bnez        $v0, . + 4 + (0x202 << 2)
    ctx->pc = 0x1695B8u;
    {
        const bool branch_taken_0x1695b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1695b8) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1695C0u;
label_1695c0:
    // 0x1695c0: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1695c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1695c4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1695c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1695c8: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x1695c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1695cc: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1695ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1695d0: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x1695d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1695d4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1695d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1695d8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1695d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1695dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1695dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1695e0: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x1695e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1695e4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1695e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1695e8: 0x106401f6  beq         $v1, $a0, . + 4 + (0x1F6 << 2)
    ctx->pc = 0x1695E8u;
    {
        const bool branch_taken_0x1695e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1695e8) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1695F0u;
    // 0x1695f0: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1695f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1695f4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1695f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1695f8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1695f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1695fc: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1695FCu;
    SET_GPR_U32(ctx, 31, 0x169604u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1695FCu, 0x169604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169604u;
label_169604:
    // 0x169604: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169604u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169608: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x169608u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16960c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16960cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x169610: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x169610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x169614: 0x2465d940  addiu       $a1, $v1, -0x26C0
    ctx->pc = 0x169614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957376));
    // 0x169618: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x169618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16961c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x16961cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x169620: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x169620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x169624: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x169624u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x169628: 0x100001e6  b           . + 4 + (0x1E6 << 2)
    ctx->pc = 0x169628u;
    {
        const bool branch_taken_0x169628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169628) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169630u;
label_169630:
    // 0x169630: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169630u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169634: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x169634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x169638: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x169638u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x16963c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x16963Cu;
    SET_GPR_U32(ctx, 31, 0x169644u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x16963Cu, 0x169644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169644u;
label_169644:
    // 0x169644: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169644u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169648: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x169648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x16964c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x16964Cu;
    SET_GPR_U32(ctx, 31, 0x169654u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x16964Cu, 0x169654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169654u;
label_169654:
    // 0x169654: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169654u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169658: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x169658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x16965c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x16965Cu;
    SET_GPR_U32(ctx, 31, 0x169664u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x16965Cu, 0x169664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169664u;
label_169664:
    // 0x169664: 0x93868844  lbu         $a2, -0x77BC($gp)
    ctx->pc = 0x169664u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x169668: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x169668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x16966c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x16966cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x169670: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x169670u;
    {
        const bool branch_taken_0x169670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x169670) {
            ctx->pc = 0x16979Cu;
            goto label_16979c;
        }
    }
    ctx->pc = 0x169678u;
    // 0x169678: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x169678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16967c: 0x10640047  beq         $v1, $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x16967Cu;
    {
        const bool branch_taken_0x16967c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x16967c) {
            ctx->pc = 0x16979Cu;
            goto label_16979c;
        }
    }
    ctx->pc = 0x169684u;
    // 0x169684: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x169684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169688: 0x10650044  beq         $v1, $a1, . + 4 + (0x44 << 2)
    ctx->pc = 0x169688u;
    {
        const bool branch_taken_0x169688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x169688) {
            ctx->pc = 0x16979Cu;
            goto label_16979c;
        }
    }
    ctx->pc = 0x169690u;
    // 0x169690: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x169690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169694: 0x10640041  beq         $v1, $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x169694u;
    {
        const bool branch_taken_0x169694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x169694) {
            ctx->pc = 0x16979Cu;
            goto label_16979c;
        }
    }
    ctx->pc = 0x16969Cu;
    // 0x16969c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x16969cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1696a0: 0x10650022  beq         $v1, $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1696A0u;
    {
        const bool branch_taken_0x1696a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1696a0) {
            ctx->pc = 0x16972Cu;
            goto label_16972c;
        }
    }
    ctx->pc = 0x1696A8u;
    // 0x1696a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1696a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1696ac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1696ACu;
    {
        const bool branch_taken_0x1696ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1696ac) {
            ctx->pc = 0x1696BCu;
            goto label_1696bc;
        }
    }
    ctx->pc = 0x1696B4u;
    // 0x1696b4: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x1696B4u;
    {
        const bool branch_taken_0x1696b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1696b4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1696BCu;
label_1696bc:
    // 0x1696bc: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1696bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1696c0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1696c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1696c4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1696c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1696c8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1696c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1696cc: 0x2483d940  addiu       $v1, $a0, -0x26C0
    ctx->pc = 0x1696ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x1696d0: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1696d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1696d4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1696d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1696d8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1696d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1696dc: 0x30450020  andi        $a1, $v0, 0x20
    ctx->pc = 0x1696dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1696e0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1696e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1696e4: 0x10a201b7  beq         $a1, $v0, . + 4 + (0x1B7 << 2)
    ctx->pc = 0x1696E4u;
    {
        const bool branch_taken_0x1696e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1696e4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1696ECu;
    // 0x1696ec: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1696ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1696f0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1696f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1696f4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1696f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1696f8: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1696F8u;
    SET_GPR_U32(ctx, 31, 0x169700u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1696F8u, 0x169700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169700u;
label_169700:
    // 0x169700: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169700u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169704: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x169704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169708: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x169708u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16970c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x16970cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169710: 0x2443d940  addiu       $v1, $v0, -0x26C0
    ctx->pc = 0x169710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169714: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x169714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x169718: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x169718u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16971c: 0x34850020  ori         $a1, $a0, 0x20
    ctx->pc = 0x16971cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x169720: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x169720u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x169724: 0x100001a7  b           . + 4 + (0x1A7 << 2)
    ctx->pc = 0x169724u;
    {
        const bool branch_taken_0x169724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169724) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16972Cu;
label_16972c:
    // 0x16972c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16972cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169730: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x169730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x169734: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x169734u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169738: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x169738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16973c: 0x2443d940  addiu       $v1, $v0, -0x26C0
    ctx->pc = 0x16973cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169740: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x169740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x169744: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x169744u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169748: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x169748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16974c: 0x30a40040  andi        $a0, $a1, 0x40
    ctx->pc = 0x16974cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x169750: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x169750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x169754: 0x1085019b  beq         $a0, $a1, . + 4 + (0x19B << 2)
    ctx->pc = 0x169754u;
    {
        const bool branch_taken_0x169754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x169754) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16975Cu;
    // 0x16975c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x16975cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169760: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169760u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169764: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x169764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x169768: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169768u;
    SET_GPR_U32(ctx, 31, 0x169770u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169768u, 0x169770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169770u;
label_169770:
    // 0x169770: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169774: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x169774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x169778: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x169778u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16977c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x16977cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169780: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x169780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169784: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x169784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x169788: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x169788u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16978c: 0x34440040  ori         $a0, $v0, 0x40
    ctx->pc = 0x16978cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x169790: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x169790u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x169794: 0x1000018b  b           . + 4 + (0x18B << 2)
    ctx->pc = 0x169794u;
    {
        const bool branch_taken_0x169794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169794) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16979Cu;
label_16979c:
    // 0x16979c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x16979cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1697a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1697a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1697a4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1697a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1697a8: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1697a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1697ac: 0x24a3d940  addiu       $v1, $a1, -0x26C0
    ctx->pc = 0x1697acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1697b0: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1697b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1697b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1697b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1697b8: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x1697b8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1697bc: 0x32a40080  andi        $a0, $s5, 0x80
    ctx->pc = 0x1697bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)128);
    // 0x1697c0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1697c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1697c4: 0x1082017f  beq         $a0, $v0, . + 4 + (0x17F << 2)
    ctx->pc = 0x1697C4u;
    {
        const bool branch_taken_0x1697c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1697c4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1697CCu;
    // 0x1697cc: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1697ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1697d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1697d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1697d4: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1697d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1697d8: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1697D8u;
    SET_GPR_U32(ctx, 31, 0x1697E0u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1697D8u, 0x1697E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1697E0u;
label_1697e0:
    // 0x1697e0: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x1697e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1697e4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1697e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1697e8: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1697e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1697ec: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x1697ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x1697f0: 0x2483d940  addiu       $v1, $a0, -0x26C0
    ctx->pc = 0x1697f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x1697f4: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1697f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1697f8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1697f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1697fc: 0x34850080  ori         $a1, $a0, 0x80
    ctx->pc = 0x1697fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x169800: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x169800u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x169804: 0x1000016f  b           . + 4 + (0x16F << 2)
    ctx->pc = 0x169804u;
    {
        const bool branch_taken_0x169804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169804) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16980Cu;
label_16980c:
    // 0x16980c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x16980cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169810: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169810u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169814: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x169814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x169818: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x169818u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16981c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x16981Cu;
    SET_GPR_U32(ctx, 31, 0x169824u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x16981Cu, 0x169824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169824u;
label_169824:
    // 0x169824: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169824u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169828: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169828u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16982c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16982cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169830: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x169830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x169834: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x169834u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x169838: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169838u;
    SET_GPR_U32(ctx, 31, 0x169840u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169838u, 0x169840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169840u;
label_169840:
    // 0x169840: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169840u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169844: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x169844u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x169848: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16984c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x16984cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x169850: 0x1044002e  beq         $v0, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x169850u;
    {
        const bool branch_taken_0x169850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x169850) {
            ctx->pc = 0x16990Cu;
            goto label_16990c;
        }
    }
    ctx->pc = 0x169858u;
    // 0x169858: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x169858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16985c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x16985Cu;
    {
        const bool branch_taken_0x16985c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16985c) {
            ctx->pc = 0x16989Cu;
            goto label_16989c;
        }
    }
    ctx->pc = 0x169864u;
    // 0x169864: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x169864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169868: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x169868u;
    {
        const bool branch_taken_0x169868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x169868) {
            ctx->pc = 0x16989Cu;
            goto label_16989c;
        }
    }
    ctx->pc = 0x169870u;
    // 0x169870: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x169870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169874: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x169874u;
    {
        const bool branch_taken_0x169874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x169874) {
            ctx->pc = 0x16989Cu;
            goto label_16989c;
        }
    }
    ctx->pc = 0x16987Cu;
    // 0x16987c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x16987cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169880: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x169880u;
    {
        const bool branch_taken_0x169880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x169880) {
            ctx->pc = 0x16989Cu;
            goto label_16989c;
        }
    }
    ctx->pc = 0x169888u;
    // 0x169888: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x169888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16988c: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16988Cu;
    {
        const bool branch_taken_0x16988c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x16988c) {
            ctx->pc = 0x16989Cu;
            goto label_16989c;
        }
    }
    ctx->pc = 0x169894u;
    // 0x169894: 0x1000014b  b           . + 4 + (0x14B << 2)
    ctx->pc = 0x169894u;
    {
        const bool branch_taken_0x169894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169894) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16989Cu;
label_16989c:
    // 0x16989c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x16989cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1698a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1698a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1698a4: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1698a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1698a8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x1698a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x1698ac: 0x2464d940  addiu       $a0, $v1, -0x26C0
    ctx->pc = 0x1698acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957376));
    // 0x1698b0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1698b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1698b4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1698b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1698b8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1698b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1698bc: 0x30850020  andi        $a1, $a0, 0x20
    ctx->pc = 0x1698bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
    // 0x1698c0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1698c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1698c4: 0x10a4013f  beq         $a1, $a0, . + 4 + (0x13F << 2)
    ctx->pc = 0x1698C4u;
    {
        const bool branch_taken_0x1698c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1698c4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1698CCu;
    // 0x1698cc: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x1698ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1698d0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1698d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1698d4: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x1698d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1698d8: 0xc052538  jal         func_1494E0
    ctx->pc = 0x1698D8u;
    SET_GPR_U32(ctx, 31, 0x1698E0u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x1698D8u, 0x1698E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1698E0u;
label_1698e0:
    // 0x1698e0: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x1698e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1698e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1698e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1698e8: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1698e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1698ec: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x1698ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x1698f0: 0x24a5d940  addiu       $a1, $a1, -0x26C0
    ctx->pc = 0x1698f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x1698f4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1698f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1698f8: 0x94540000  lhu         $s4, 0x0($v0)
    ctx->pc = 0x1698f8u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1698fc: 0x36830020  ori         $v1, $s4, 0x20
    ctx->pc = 0x1698fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)32);
    // 0x169900: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x169900u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x169904: 0x1000012f  b           . + 4 + (0x12F << 2)
    ctx->pc = 0x169904u;
    {
        const bool branch_taken_0x169904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169904) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x16990Cu;
label_16990c:
    // 0x16990c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16990cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169910: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x169910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169914: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x169914u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169918: 0x28810012  slti        $at, $a0, 0x12
    ctx->pc = 0x169918u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x16991c: 0x10200129  beqz        $at, . + 4 + (0x129 << 2)
    ctx->pc = 0x16991Cu;
    {
        const bool branch_taken_0x16991c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16991c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169924u;
    // 0x169924: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169928: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x169928u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x16992c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16992cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169930: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x169930u;
    {
        const bool branch_taken_0x169930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x169930) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169938u;
    // 0x169938: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169938u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16993c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16993cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169940: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x169940u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169944: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169948: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x169948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x16994c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x16994cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x169950: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x169950u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169954: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x169954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169958: 0x30450040  andi        $a1, $v0, 0x40
    ctx->pc = 0x169958u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x16995c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x16995cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x169960: 0x10a40118  beq         $a1, $a0, . + 4 + (0x118 << 2)
    ctx->pc = 0x169960u;
    {
        const bool branch_taken_0x169960 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x169960) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169968u;
    // 0x169968: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169968u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16996c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16996cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169970: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x169970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x169974: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169974u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169978: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169978u;
    SET_GPR_U32(ctx, 31, 0x169980u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169978u, 0x169980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169980u;
label_169980:
    // 0x169980: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169980u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169984: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x169984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169988: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x169988u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16998c: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x16998cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169990: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x169990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x169994: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x169994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x169998: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x169998u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16999c: 0x34a20040  ori         $v0, $a1, 0x40
    ctx->pc = 0x16999cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)64);
    // 0x1699a0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x1699a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1699a4: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x1699A4u;
    {
        const bool branch_taken_0x1699a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1699a4) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x1699ACu;
label_1699ac:
    // 0x1699ac: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1699acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1699b0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1699b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1699b4: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1699B4u;
    SET_GPR_U32(ctx, 31, 0x1699BCu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1699B4u, 0x1699BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1699BCu;
label_1699bc:
    // 0x1699bc: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x1699bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1699c0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1699c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1699c4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1699c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1699c8: 0xc052568  jal         func_1495A0
    ctx->pc = 0x1699C8u;
    SET_GPR_U32(ctx, 31, 0x1699D0u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x1699C8u, 0x1699D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1699D0u;
label_1699d0:
    // 0x1699d0: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1699d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1699d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1699d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1699d8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1699d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1699dc: 0x1085002d  beq         $a0, $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1699DCu;
    {
        const bool branch_taken_0x1699dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1699dc) {
            ctx->pc = 0x169A94u;
            goto label_169a94;
        }
    }
    ctx->pc = 0x1699E4u;
    // 0x1699e4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1699e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1699e8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1699E8u;
    {
        const bool branch_taken_0x1699e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1699e8) {
            ctx->pc = 0x169A1Cu;
            goto label_169a1c;
        }
    }
    ctx->pc = 0x1699F0u;
    // 0x1699f0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1699f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1699f4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1699F4u;
    {
        const bool branch_taken_0x1699f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1699f4) {
            ctx->pc = 0x169A1Cu;
            goto label_169a1c;
        }
    }
    ctx->pc = 0x1699FCu;
    // 0x1699fc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1699fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169a00: 0x10850006  beq         $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x169A00u;
    {
        const bool branch_taken_0x169a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x169a00) {
            ctx->pc = 0x169A1Cu;
            goto label_169a1c;
        }
    }
    ctx->pc = 0x169A08u;
    // 0x169a08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x169a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169a0c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x169A0Cu;
    {
        const bool branch_taken_0x169a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x169a0c) {
            ctx->pc = 0x169A1Cu;
            goto label_169a1c;
        }
    }
    ctx->pc = 0x169A14u;
    // 0x169a14: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x169A14u;
    {
        const bool branch_taken_0x169a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169a14) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169A1Cu;
label_169a1c:
    // 0x169a1c: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169a1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169a20: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169a24: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x169a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169a28: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169a2c: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x169a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x169a30: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x169a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x169a34: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x169a34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169a38: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x169a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169a3c: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x169a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x169a40: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x169a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x169a44: 0x104500df  beq         $v0, $a1, . + 4 + (0xDF << 2)
    ctx->pc = 0x169A44u;
    {
        const bool branch_taken_0x169a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x169a44) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169A4Cu;
    // 0x169a4c: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169a50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169a50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169a54: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x169a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x169a58: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x169a58u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x169a5c: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169A5Cu;
    SET_GPR_U32(ctx, 31, 0x169A64u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169A5Cu, 0x169A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169A64u;
label_169a64:
    // 0x169a64: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169a64u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169a68: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169a68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169a6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x169a6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169a70: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x169a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x169a74: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x169a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x169a78: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x169a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x169a7c: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x169a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x169a80: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x169a80u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169a84: 0x36440020  ori         $a0, $s2, 0x20
    ctx->pc = 0x169a84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)32);
    // 0x169a88: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x169a88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x169a8c: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x169A8Cu;
    {
        const bool branch_taken_0x169a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169a8c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169A94u;
label_169a94:
    // 0x169a94: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169a94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169a98: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x169a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x169a9c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x169a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169aa0: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x169aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x169aa4: 0x2462d940  addiu       $v0, $v1, -0x26C0
    ctx->pc = 0x169aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957376));
    // 0x169aa8: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x169aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x169aac: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x169aacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169ab0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x169ab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169ab4: 0x30830040  andi        $v1, $a0, 0x40
    ctx->pc = 0x169ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x169ab8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x169ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x169abc: 0x106200c1  beq         $v1, $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x169ABCu;
    {
        const bool branch_taken_0x169abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x169abc) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169AC4u;
    // 0x169ac4: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169ac4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169ac8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x169ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x169acc: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x169accu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x169ad0: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169AD0u;
    SET_GPR_U32(ctx, 31, 0x169AD8u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169AD0u, 0x169AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169AD8u;
label_169ad8:
    // 0x169ad8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169ad8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169adc: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169ae0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x169ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169ae4: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x169ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x169ae8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x169ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169aec: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x169aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169af0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x169af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x169af4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x169af4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169af8: 0x34440040  ori         $a0, $v0, 0x40
    ctx->pc = 0x169af8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x169afc: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x169afcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x169b00: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x169B00u;
    {
        const bool branch_taken_0x169b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169b00) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169B08u;
label_169b08:
    // 0x169b08: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169b08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169b0c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169b0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169b10: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x169b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x169b14: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169b14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169b18: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169B18u;
    SET_GPR_U32(ctx, 31, 0x169B20u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169B18u, 0x169B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B20u;
label_169b20:
    // 0x169b20: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x169b20u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169b24: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169b24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169b28: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x169b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x169b2c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169B2Cu;
    SET_GPR_U32(ctx, 31, 0x169B34u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169B2Cu, 0x169B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169B34u;
label_169b34:
    // 0x169b34: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169b34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169b38: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x169b38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x169b3c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x169b3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169b40: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x169b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x169b44: 0x10a2002b  beq         $a1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x169B44u;
    {
        const bool branch_taken_0x169b44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x169b44) {
            ctx->pc = 0x169BF4u;
            goto label_169bf4;
        }
    }
    ctx->pc = 0x169B4Cu;
    // 0x169b4c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x169b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x169b50: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x169B50u;
    {
        const bool branch_taken_0x169b50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x169b50) {
            ctx->pc = 0x169B84u;
            goto label_169b84;
        }
    }
    ctx->pc = 0x169B58u;
    // 0x169b58: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x169b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169b5c: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x169B5Cu;
    {
        const bool branch_taken_0x169b5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x169b5c) {
            ctx->pc = 0x169B84u;
            goto label_169b84;
        }
    }
    ctx->pc = 0x169B64u;
    // 0x169b64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x169b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169b68: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x169B68u;
    {
        const bool branch_taken_0x169b68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x169b68) {
            ctx->pc = 0x169B84u;
            goto label_169b84;
        }
    }
    ctx->pc = 0x169B70u;
    // 0x169b70: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x169b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169b74: 0x10b00003  beq         $a1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x169B74u;
    {
        const bool branch_taken_0x169b74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x169b74) {
            ctx->pc = 0x169B84u;
            goto label_169b84;
        }
    }
    ctx->pc = 0x169B7Cu;
    // 0x169b7c: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x169B7Cu;
    {
        const bool branch_taken_0x169b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169b7c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169B84u;
label_169b84:
    // 0x169b84: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169b84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169b88: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x169b88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169b8c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x169b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x169b90: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169b94: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x169b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x169b98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x169b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x169b9c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x169b9cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169ba0: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x169ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x169ba4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x169ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x169ba8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x169ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x169bac: 0x10430085  beq         $v0, $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x169BACu;
    {
        const bool branch_taken_0x169bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x169bac) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169BB4u;
    // 0x169bb4: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169bb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169bb8: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x169bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x169bbc: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169BBCu;
    SET_GPR_U32(ctx, 31, 0x169BC4u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169BBCu, 0x169BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169BC4u;
label_169bc4:
    // 0x169bc4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169bc4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169bc8: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169bc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169bcc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x169bccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169bd0: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x169bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x169bd4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x169bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169bd8: 0x2443d940  addiu       $v1, $v0, -0x26C0
    ctx->pc = 0x169bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169bdc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x169bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x169be0: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x169be0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169be4: 0x34820020  ori         $v0, $a0, 0x20
    ctx->pc = 0x169be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x169be8: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x169be8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x169bec: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x169BECu;
    {
        const bool branch_taken_0x169bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169bec) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169BF4u;
label_169bf4:
    // 0x169bf4: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169bf4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169bf8: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x169bf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169bfc: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x169bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x169c00: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x169c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x169c04: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x169c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x169c08: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x169c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x169c0c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x169c0cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169c10: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x169c10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x169c14: 0x30a20040  andi        $v0, $a1, 0x40
    ctx->pc = 0x169c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x169c18: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x169c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x169c1c: 0x10460069  beq         $v0, $a2, . + 4 + (0x69 << 2)
    ctx->pc = 0x169C1Cu;
    {
        const bool branch_taken_0x169c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x169c1c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169C24u;
    // 0x169c24: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169c24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169c28: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x169c28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x169c2c: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x169c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x169c30: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169c30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169c34: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169C34u;
    SET_GPR_U32(ctx, 31, 0x169C3Cu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169C34u, 0x169C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C3Cu;
label_169c3c:
    // 0x169c3c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169c3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169c40: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169c40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169c44: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x169c44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169c48: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x169c48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x169c4c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x169c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169c50: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x169c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169c54: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x169c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x169c58: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x169c58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x169c5c: 0x34440040  ori         $a0, $v0, 0x40
    ctx->pc = 0x169c5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x169c60: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x169c60u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x169c64: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x169C64u;
    {
        const bool branch_taken_0x169c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169c64) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169C6Cu;
label_169c6c:
    // 0x169c6c: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169c6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169c70: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x169c70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x169c74: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x169c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x169c78: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169C78u;
    SET_GPR_U32(ctx, 31, 0x169C80u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169C78u, 0x169C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C80u;
label_169c80:
    // 0x169c80: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169c84: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169c84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169c88: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x169c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x169c8c: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169C8Cu;
    SET_GPR_U32(ctx, 31, 0x169C94u);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169C8Cu, 0x169C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C94u;
label_169c94:
    // 0x169c94: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x169c94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x169c98: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x169c98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169c9c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x169c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x169ca0: 0x10a2002c  beq         $a1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x169CA0u;
    {
        const bool branch_taken_0x169ca0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x169ca0) {
            ctx->pc = 0x169D54u;
            goto label_169d54;
        }
    }
    ctx->pc = 0x169CA8u;
    // 0x169ca8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x169ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x169cac: 0x10a4000c  beq         $a1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x169CACu;
    {
        const bool branch_taken_0x169cac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x169cac) {
            ctx->pc = 0x169CE0u;
            goto label_169ce0;
        }
    }
    ctx->pc = 0x169CB4u;
    // 0x169cb4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x169cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169cb8: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x169CB8u;
    {
        const bool branch_taken_0x169cb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x169cb8) {
            ctx->pc = 0x169CE0u;
            goto label_169ce0;
        }
    }
    ctx->pc = 0x169CC0u;
    // 0x169cc0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x169cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x169cc4: 0x10a60006  beq         $a1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x169CC4u;
    {
        const bool branch_taken_0x169cc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x169cc4) {
            ctx->pc = 0x169CE0u;
            goto label_169ce0;
        }
    }
    ctx->pc = 0x169CCCu;
    // 0x169ccc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x169cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169cd0: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x169CD0u;
    {
        const bool branch_taken_0x169cd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x169cd0) {
            ctx->pc = 0x169CE0u;
            goto label_169ce0;
        }
    }
    ctx->pc = 0x169CD8u;
    // 0x169cd8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x169CD8u;
    {
        const bool branch_taken_0x169cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169cd8) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169CE0u;
label_169ce0:
    // 0x169ce0: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169ce0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169ce4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x169ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x169ce8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x169ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169cec: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169cecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169cf0: 0x24a3d940  addiu       $v1, $a1, -0x26C0
    ctx->pc = 0x169cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x169cf4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x169cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x169cf8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x169cf8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169cfc: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x169cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x169d00: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x169d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x169d04: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x169d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x169d08: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x169D08u;
    {
        const bool branch_taken_0x169d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x169d08) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169D10u;
    // 0x169d10: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169d14: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169d14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169d18: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x169d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x169d1c: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169D1Cu;
    SET_GPR_U32(ctx, 31, 0x169D24u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169D1Cu, 0x169D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169D24u;
label_169d24:
    // 0x169d24: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169d24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169d28: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169d28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169d2c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169d30: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x169d30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169d34: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x169d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169d38: 0x2443d940  addiu       $v1, $v0, -0x26C0
    ctx->pc = 0x169d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169d3c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x169d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x169d40: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x169d40u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x169d44: 0x34a20020  ori         $v0, $a1, 0x20
    ctx->pc = 0x169d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32);
    // 0x169d48: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x169d48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x169d4c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x169D4Cu;
    {
        const bool branch_taken_0x169d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169d4c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169D54u;
label_169d54:
    // 0x169d54: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169d54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169d58: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x169d58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169d5c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x169d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x169d60: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x169d60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x169d64: 0x2483d940  addiu       $v1, $a0, -0x26C0
    ctx->pc = 0x169d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x169d68: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x169d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x169d6c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x169d6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x169d70: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x169d70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169d74: 0x30a30040  andi        $v1, $a1, 0x40
    ctx->pc = 0x169d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x169d78: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x169d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x169d7c: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x169D7Cu;
    {
        const bool branch_taken_0x169d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x169d7c) {
            ctx->pc = 0x169DC4u;
            goto label_169dc4;
        }
    }
    ctx->pc = 0x169D84u;
    // 0x169d84: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169d84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169d88: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169d88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169d8c: 0x24150025  addiu       $s5, $zero, 0x25
    ctx->pc = 0x169d8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x169d90: 0x72a02e28  paddub      $a1, $s5, $zero
    ctx->pc = 0x169d90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x169d94: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169D94u;
    SET_GPR_U32(ctx, 31, 0x169D9Cu);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169D94u, 0x169D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169D9Cu;
label_169d9c:
    // 0x169d9c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169d9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169da0: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x169da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169da4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x169da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169da8: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x169da8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169dac: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x169dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x169db0: 0x2443d940  addiu       $v1, $v0, -0x26C0
    ctx->pc = 0x169db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x169db4: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x169db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x169db8: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x169db8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x169dbc: 0x34a40040  ori         $a0, $a1, 0x40
    ctx->pc = 0x169dbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)64);
    // 0x169dc0: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x169dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
label_169dc4:
    // 0x169dc4: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x169dc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169dc8: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x169dc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x169dcc: 0x240200ab  addiu       $v0, $zero, 0xAB
    ctx->pc = 0x169dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x169dd0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169dd0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169dd4: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169DD4u;
    SET_GPR_U32(ctx, 31, 0x169DDCu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169DD4u, 0x169DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169DDCu;
label_169ddc:
    // 0x169ddc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169ddcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169de0: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169de0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169de4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169de8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x169de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x169dec: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x169decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x169df0: 0x24a2d940  addiu       $v0, $a1, -0x26C0
    ctx->pc = 0x169df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957376));
    // 0x169df4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x169df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x169df8: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x169df8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x169dfc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x169dfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x169e00: 0x30a20100  andi        $v0, $a1, 0x100
    ctx->pc = 0x169e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
    // 0x169e04: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x169e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x169e08: 0x10440012  beq         $v0, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x169E08u;
    {
        const bool branch_taken_0x169e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x169e08) {
            ctx->pc = 0x169E54u;
            goto label_169e54;
        }
    }
    ctx->pc = 0x169E10u;
    // 0x169e10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169e14: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x169e14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169e18: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x169e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x169e1c: 0x28610013  slti        $at, $v1, 0x13
    ctx->pc = 0x169e1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x169e20: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x169E20u;
    {
        const bool branch_taken_0x169e20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x169e20) {
            ctx->pc = 0x169E3Cu;
            goto label_169e3c;
        }
    }
    ctx->pc = 0x169E28u;
    // 0x169e28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169e2c: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x169e2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169e30: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x169e30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169e34: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x169E34u;
    {
        const bool branch_taken_0x169e34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x169e34) {
            ctx->pc = 0x169E54u;
            goto label_169e54;
        }
    }
    ctx->pc = 0x169E3Cu;
label_169e3c:
    // 0x169e3c: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169e3cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169e40: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169e40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169e44: 0x240200ab  addiu       $v0, $zero, 0xAB
    ctx->pc = 0x169e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x169e48: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169e48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169e4c: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169E4Cu;
    SET_GPR_U32(ctx, 31, 0x169E54u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169E4Cu, 0x169E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E54u;
label_169e54:
    // 0x169e54: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169e54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169e58: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169e58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169e5c: 0x240300ac  addiu       $v1, $zero, 0xAC
    ctx->pc = 0x169e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x169e60: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x169e60u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x169e64: 0xc052568  jal         func_1495A0
    ctx->pc = 0x169E64u;
    SET_GPR_U32(ctx, 31, 0x169E6Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x169E64u, 0x169E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E6Cu;
label_169e6c:
    // 0x169e6c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169e6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169e70: 0x93a50080  lbu         $a1, 0x80($sp)
    ctx->pc = 0x169e70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169e74: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169e74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169e78: 0xc084f08  jal         func_213C20
    ctx->pc = 0x169E78u;
    SET_GPR_U32(ctx, 31, 0x169E80u);
    ctx->pc = 0x213C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213C20u, 0x169E78u, 0x169E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E80u;
label_169e80:
    // 0x169e80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x169E80u;
    {
        const bool branch_taken_0x169e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x169e80) {
            ctx->pc = 0x169E9Cu;
            goto label_169e9c;
        }
    }
    ctx->pc = 0x169E88u;
    // 0x169e88: 0x93a40080  lbu         $a0, 0x80($sp)
    ctx->pc = 0x169e88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169e8c: 0x240500ac  addiu       $a1, $zero, 0xAC
    ctx->pc = 0x169e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x169e90: 0xc052538  jal         func_1494E0
    ctx->pc = 0x169E90u;
    SET_GPR_U32(ctx, 31, 0x169E98u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x169E90u, 0x169E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169E98u;
label_169e98:
    // 0x169e98: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169e98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_169e9c:
    // 0x169e9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169ea0: 0x9025a2f7  lbu         $a1, -0x5D09($at)
    ctx->pc = 0x169ea0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x169ea4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x169ea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169ea8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x169ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x169eac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169eacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169eb0: 0xc052608  jal         func_149820
    ctx->pc = 0x169EB0u;
    SET_GPR_U32(ctx, 31, 0x169EB8u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x169EB0u, 0x169EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169EB8u;
label_169eb8:
    // 0x169eb8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x169eb8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169ebc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169ec0: 0x9024a2f6  lbu         $a0, -0x5D0A($at)
    ctx->pc = 0x169ec0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x169ec4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x169ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169ec8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x169ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x169ecc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169eccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169ed0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169ed0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169ed4: 0xc052608  jal         func_149820
    ctx->pc = 0x169ED4u;
    SET_GPR_U32(ctx, 31, 0x169EDCu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x169ED4u, 0x169EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169EDCu;
label_169edc:
    // 0x169edc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169edcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169ee0: 0xc05b3b8  jal         func_16CEE0
    ctx->pc = 0x169EE0u;
    SET_GPR_U32(ctx, 31, 0x169EE8u);
    ctx->pc = 0x16CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CEE0u, 0x169EE0u, 0x169EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169EE8u;
label_169ee8:
    // 0x169ee8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x169ee8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169eec: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x169eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x169ef0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x169EF0u;
    {
        const bool branch_taken_0x169ef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x169ef0) {
            ctx->pc = 0x169F0Cu;
            goto label_169f0c;
        }
    }
    ctx->pc = 0x169EF8u;
    // 0x169ef8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x169ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x169efc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x169efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169f00: 0x7080a628  paddub      $s4, $a0, $zero
    ctx->pc = 0x169f00u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x169f04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x169F04u;
    {
        const bool branch_taken_0x169f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169f04) {
            ctx->pc = 0x169F18u;
            goto label_169f18;
        }
    }
    ctx->pc = 0x169F0Cu;
label_169f0c:
    // 0x169f0c: 0x2685ffff  addiu       $a1, $s4, -0x1
    ctx->pc = 0x169f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x169f10: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169f14: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x169f14u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_169f18:
    // 0x169f18: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x169f18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x169f1c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x169f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x169f20: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169f20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169f24: 0xc052608  jal         func_149820
    ctx->pc = 0x169F24u;
    SET_GPR_U32(ctx, 31, 0x169F2Cu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x169F24u, 0x169F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F2Cu;
label_169f2c:
    // 0x169f2c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169f2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169f30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169f34: 0x9025a2f8  lbu         $a1, -0x5D08($at)
    ctx->pc = 0x169f34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F8u));
    // 0x169f38: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169f3c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x169f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x169f40: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x169f40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x169f44: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169f44u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169f48: 0xc052608  jal         func_149820
    ctx->pc = 0x169F48u;
    SET_GPR_U32(ctx, 31, 0x169F50u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x169F48u, 0x169F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F50u;
label_169f50:
    // 0x169f50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x169f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x169f54: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x169f54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x169f58: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x169f58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169f5c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x169f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x169f60: 0xc052608  jal         func_149820
    ctx->pc = 0x169F60u;
    SET_GPR_U32(ctx, 31, 0x169F68u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x169F60u, 0x169F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F68u;
label_169f68:
    // 0x169f68: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169f68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169f6c: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x169f6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x169f70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x169f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x169f74: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x169f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x169f78: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169f78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169f7c: 0xc052608  jal         func_149820
    ctx->pc = 0x169F7Cu;
    SET_GPR_U32(ctx, 31, 0x169F84u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x169F7Cu, 0x169F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169F84u;
label_169f84:
    // 0x169f84: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x169f84u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169f88: 0x93848942  lbu         $a0, -0x76BE($gp)
    ctx->pc = 0x169f88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x169f8c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x169f8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169f90: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x169f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x169f94: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169f94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169f98: 0xc052608  jal         func_149820
    ctx->pc = 0x169F98u;
    SET_GPR_U32(ctx, 31, 0x169FA0u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x169F98u, 0x169FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169FA0u;
label_169fa0:
    // 0x169fa0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x169fa0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169fa4: 0x93858940  lbu         $a1, -0x76C0($gp)
    ctx->pc = 0x169fa4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936896)));
    // 0x169fa8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x169fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x169fac: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x169facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x169fb0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169fb0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169fb4: 0xc052608  jal         func_149820
    ctx->pc = 0x169FB4u;
    SET_GPR_U32(ctx, 31, 0x169FBCu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x169FB4u, 0x169FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169FBCu;
label_169fbc:
    // 0x169fbc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x169fbcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x169fc0: 0x93828942  lbu         $v0, -0x76BE($gp)
    ctx->pc = 0x169fc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x169fc4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x169FC4u;
    {
        const bool branch_taken_0x169fc4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x169fc4) {
            ctx->pc = 0x169FE0u;
            goto label_169fe0;
        }
    }
    ctx->pc = 0x169FCCu;
    // 0x169fcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x169fccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x169fd0: 0x0  nop
    ctx->pc = 0x169fd0u;
    // NOP
    // 0x169fd4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x169fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x169fd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x169FD8u;
    {
        const bool branch_taken_0x169fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x169fd8) {
            ctx->pc = 0x169FFCu;
            goto label_169ffc;
        }
    }
    ctx->pc = 0x169FE0u;
label_169fe0:
    // 0x169fe0: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x169fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x169fe4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x169fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x169fe8: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x169fe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x169fec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x169fecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x169ff0: 0x0  nop
    ctx->pc = 0x169ff0u;
    // NOP
    // 0x169ff4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x169ff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x169ff8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x169ff8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_169ffc:
    // 0x169ffc: 0x93828943  lbu         $v0, -0x76BD($gp)
    ctx->pc = 0x169ffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x16a000: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16A000u;
    {
        const bool branch_taken_0x16a000 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x16a000) {
            ctx->pc = 0x16A01Cu;
            goto label_16a01c;
        }
    }
    ctx->pc = 0x16A008u;
    // 0x16a008: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16a008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a00c: 0x0  nop
    ctx->pc = 0x16a00cu;
    // NOP
    // 0x16a010: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16a010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16a014: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16A014u;
    {
        const bool branch_taken_0x16a014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a014) {
            ctx->pc = 0x16A038u;
            goto label_16a038;
        }
    }
    ctx->pc = 0x16A01Cu;
label_16a01c:
    // 0x16a01c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x16a01cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16a020: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x16a020u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16a024: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x16a024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x16a028: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16a028u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a02c: 0x0  nop
    ctx->pc = 0x16a02cu;
    // NOP
    // 0x16a030: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16a030u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16a034: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x16a034u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_16a038:
    // 0x16a038: 0x0  nop
    ctx->pc = 0x16a038u;
    // NOP
    // 0x16a03c: 0x0  nop
    ctx->pc = 0x16a03cu;
    // NOP
    // 0x16a040: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x16a040u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x16a044: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x16a044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x16a048: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x16a048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a04c: 0x3c053f40  lui         $a1, 0x3F40
    ctx->pc = 0x16a04cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16192 << 16));
    // 0x16a050: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x16a050u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a054: 0x0  nop
    ctx->pc = 0x16a054u;
    // NOP
    // 0x16a058: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16a058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a05c: 0x0  nop
    ctx->pc = 0x16a05cu;
    // NOP
    // 0x16a060: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x16A060u;
    {
        const bool branch_taken_0x16a060 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16a060) {
            ctx->pc = 0x16A08Cu;
            goto label_16a08c;
        }
    }
    ctx->pc = 0x16A068u;
    // 0x16a068: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x16a068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x16a06c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a06cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a070: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16a070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a074: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x16a074u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a078: 0xc052608  jal         func_149820
    ctx->pc = 0x16A078u;
    SET_GPR_U32(ctx, 31, 0x16A080u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A078u, 0x16A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A080u;
label_16a080:
    // 0x16a080: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a080u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a084: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x16A084u;
    {
        const bool branch_taken_0x16a084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a084) {
            ctx->pc = 0x16A0D8u;
            goto label_16a0d8;
        }
    }
    ctx->pc = 0x16A08Cu;
label_16a08c:
    // 0x16a08c: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x16a08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a090: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x16a090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x16a094: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16a094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a098: 0x0  nop
    ctx->pc = 0x16a098u;
    // NOP
    // 0x16a09c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16a09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a0a0: 0x0  nop
    ctx->pc = 0x16a0a0u;
    // NOP
    // 0x16a0a4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x16A0A4u;
    {
        const bool branch_taken_0x16a0a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16a0a4) {
            ctx->pc = 0x16A0C8u;
            goto label_16a0c8;
        }
    }
    ctx->pc = 0x16A0ACu;
    // 0x16a0ac: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x16a0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x16a0b0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a0b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a0b4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16a0b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16a0b8: 0xc052608  jal         func_149820
    ctx->pc = 0x16A0B8u;
    SET_GPR_U32(ctx, 31, 0x16A0C0u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A0B8u, 0x16A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0C0u;
label_16a0c0:
    // 0x16a0c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16A0C0u;
    {
        const bool branch_taken_0x16a0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a0c0) {
            ctx->pc = 0x16A0D8u;
            goto label_16a0d8;
        }
    }
    ctx->pc = 0x16A0C8u;
label_16a0c8:
    // 0x16a0c8: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x16a0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x16a0cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x16a0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a0d0: 0xc052608  jal         func_149820
    ctx->pc = 0x16A0D0u;
    SET_GPR_U32(ctx, 31, 0x16A0D8u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A0D0u, 0x16A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0D8u;
label_16a0d8:
    // 0x16a0d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16a0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a0dc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a0dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a0e0: 0xc050610  jal         func_141840
    ctx->pc = 0x16A0E0u;
    SET_GPR_U32(ctx, 31, 0x16A0E8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A0E0u, 0x16A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A0E8u;
label_16a0e8:
    // 0x16a0e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16a0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a0ec: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x16a0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16a0f0: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x16a0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16a0f4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a0f8: 0x24469e30  addiu       $a2, $v0, -0x61D0
    ctx->pc = 0x16a0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16a0fc: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x16a0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x16a100: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x16a100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16a104: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16a104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a108: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16a108u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16a10c: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x16a10cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a110: 0xc052608  jal         func_149820
    ctx->pc = 0x16A110u;
    SET_GPR_U32(ctx, 31, 0x16A118u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A110u, 0x16A118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A118u;
label_16a118:
    // 0x16a118: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a118u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a11c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16a11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a120: 0xc050610  jal         func_141840
    ctx->pc = 0x16A120u;
    SET_GPR_U32(ctx, 31, 0x16A128u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A120u, 0x16A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A128u;
label_16a128:
    // 0x16a128: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a128u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a12c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16a12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a130: 0x2452ffff  addiu       $s2, $v0, -0x1
    ctx->pc = 0x16a130u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16a134: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x16a134u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x16a138: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16a138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16a13c: 0x24629e30  addiu       $v0, $v1, -0x61D0
    ctx->pc = 0x16a13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16a140: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x16a140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16a144: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x16a144u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16a148: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16a148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16a14c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16a14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a150: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a150u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a154: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a154u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a158: 0xc052608  jal         func_149820
    ctx->pc = 0x16A158u;
    SET_GPR_U32(ctx, 31, 0x16A160u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A158u, 0x16A160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A160u;
label_16a160:
    // 0x16a160: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x16a160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16a164: 0xc050610  jal         func_141840
    ctx->pc = 0x16A164u;
    SET_GPR_U32(ctx, 31, 0x16A16Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A164u, 0x16A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A16Cu;
label_16a16c:
    // 0x16a16c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a16cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a170: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16a170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16a174: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16a174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16a178: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16a178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16a17c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x16a17cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x16a180: 0x24a29e30  addiu       $v0, $a1, -0x61D0
    ctx->pc = 0x16a180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942256));
    // 0x16a184: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x16a184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16a188: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x16a188u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16a18c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16a18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a190: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x16a190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a194: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a194u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a198: 0xc052608  jal         func_149820
    ctx->pc = 0x16A198u;
    SET_GPR_U32(ctx, 31, 0x16A1A0u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A198u, 0x16A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A1A0u;
label_16a1a0:
    // 0x16a1a0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a1a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a1a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16a1a8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a1a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a1ac: 0xc050610  jal         func_141840
    ctx->pc = 0x16A1ACu;
    SET_GPR_U32(ctx, 31, 0x16A1B4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A1ACu, 0x16A1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A1B4u;
label_16a1b4:
    // 0x16a1b4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a1b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a1b8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a1b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a1bc: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x16a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a1c0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x16a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16a1c4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16a1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16a1c8: 0x24859e30  addiu       $a1, $a0, -0x61D0
    ctx->pc = 0x16a1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16a1cc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x16a1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x16a1d0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x16a1d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16a1d4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a1d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16a1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16a1dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a1dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a1e0: 0xc052608  jal         func_149820
    ctx->pc = 0x16A1E0u;
    SET_GPR_U32(ctx, 31, 0x16A1E8u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A1E0u, 0x16A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A1E8u;
label_16a1e8:
    // 0x16a1e8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a1e8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a1ec: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x16a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16a1f0: 0xc050610  jal         func_141840
    ctx->pc = 0x16A1F0u;
    SET_GPR_U32(ctx, 31, 0x16A1F8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A1F0u, 0x16A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A1F8u;
label_16a1f8:
    // 0x16a1f8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16a1f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a1fc: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x16a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16a200: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16a200u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16a204: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16a204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16a208: 0x24659e30  addiu       $a1, $v1, -0x61D0
    ctx->pc = 0x16a208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16a20c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x16a20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x16a210: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16a210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a214: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16a214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a218: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16a218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16a21c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a21cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a220: 0xc052608  jal         func_149820
    ctx->pc = 0x16A220u;
    SET_GPR_U32(ctx, 31, 0x16A228u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A220u, 0x16A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A228u;
label_16a228:
    // 0x16a228: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x16a228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16a22c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x16a22cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a230: 0xc050610  jal         func_141840
    ctx->pc = 0x16A230u;
    SET_GPR_U32(ctx, 31, 0x16A238u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A230u, 0x16A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A238u;
label_16a238:
    // 0x16a238: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a238u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a23c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a23cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a240: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16a240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a244: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16a244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16a248: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16a248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16a24c: 0x24859e30  addiu       $a1, $a0, -0x61D0
    ctx->pc = 0x16a24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16a250: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x16a250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16a254: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x16a254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a258: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x16a258u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16a25c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x16a25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16a260: 0xc052608  jal         func_149820
    ctx->pc = 0x16A260u;
    SET_GPR_U32(ctx, 31, 0x16A268u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A260u, 0x16A268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A268u;
label_16a268:
    // 0x16a268: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x16a268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16a26c: 0xc050610  jal         func_141840
    ctx->pc = 0x16A26Cu;
    SET_GPR_U32(ctx, 31, 0x16A274u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A26Cu, 0x16A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A274u;
label_16a274:
    // 0x16a274: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x16a274u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a278: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x16a278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x16a27c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x16a27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16a280: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x16a280u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16a284: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a288: 0x24449e30  addiu       $a0, $v0, -0x61D0
    ctx->pc = 0x16a288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16a28c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x16a28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16a290: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x16a290u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16a294: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x16a294u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a298: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x16a298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16a29c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x16a29cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a2a0: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16a2a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16a2a4: 0xc052608  jal         func_149820
    ctx->pc = 0x16A2A4u;
    SET_GPR_U32(ctx, 31, 0x16A2ACu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A2A4u, 0x16A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2ACu;
label_16a2ac:
    // 0x16a2ac: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x16a2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16a2b0: 0xc050610  jal         func_141840
    ctx->pc = 0x16A2B0u;
    SET_GPR_U32(ctx, 31, 0x16A2B8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A2B0u, 0x16A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2B8u;
label_16a2b8:
    // 0x16a2b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a2b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a2bc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x16a2bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a2c0: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x16a2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16a2c4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16a2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16a2c8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16a2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16a2cc: 0x24859e30  addiu       $a1, $a0, -0x61D0
    ctx->pc = 0x16a2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16a2d0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x16a2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16a2d4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x16a2d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a2d8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x16a2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a2dc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x16a2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x16a2e0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a2e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a2e4: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x16a2e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a2e8: 0xc052608  jal         func_149820
    ctx->pc = 0x16A2E8u;
    SET_GPR_U32(ctx, 31, 0x16A2F0u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A2E8u, 0x16A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A2F0u;
label_16a2f0:
    // 0x16a2f0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x16a2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16a2f4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a2f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a2f8: 0xc050610  jal         func_141840
    ctx->pc = 0x16A2F8u;
    SET_GPR_U32(ctx, 31, 0x16A300u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A2F8u, 0x16A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A300u;
label_16a300:
    // 0x16a300: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a300u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a304: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16a304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a308: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x16a308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16a30c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x16a30cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16a310: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a314: 0x24449e30  addiu       $a0, $v0, -0x61D0
    ctx->pc = 0x16a314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16a318: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x16a318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16a31c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x16a31cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a320: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x16a320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x16a324: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x16a324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16a328: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x16a328u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a32c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a32cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a330: 0xc052608  jal         func_149820
    ctx->pc = 0x16A330u;
    SET_GPR_U32(ctx, 31, 0x16A338u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A330u, 0x16A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A338u;
label_16a338:
    // 0x16a338: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x16a338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16a33c: 0xc050610  jal         func_141840
    ctx->pc = 0x16A33Cu;
    SET_GPR_U32(ctx, 31, 0x16A344u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A33Cu, 0x16A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A344u;
label_16a344:
    // 0x16a344: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a344u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a348: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x16a348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a34c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x16a34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16a350: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16a350u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16a354: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a358: 0x24439e30  addiu       $v1, $v0, -0x61D0
    ctx->pc = 0x16a358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16a35c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x16a35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16a360: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16a360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a364: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16a364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a368: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x16a368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16a36c: 0xc052608  jal         func_149820
    ctx->pc = 0x16A36Cu;
    SET_GPR_U32(ctx, 31, 0x16A374u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A36Cu, 0x16A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A374u;
label_16a374:
    // 0x16a374: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a374u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a378: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x16a378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16a37c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a37cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a380: 0xc050610  jal         func_141840
    ctx->pc = 0x16A380u;
    SET_GPR_U32(ctx, 31, 0x16A388u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A380u, 0x16A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A388u;
label_16a388:
    // 0x16a388: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a388u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a38c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16a38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a390: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x16a390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16a394: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16a394u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16a398: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x16a398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x16a39c: 0x24a29e30  addiu       $v0, $a1, -0x61D0
    ctx->pc = 0x16a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942256));
    // 0x16a3a0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x16a3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16a3a4: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x16a3a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16a3a8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16a3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a3ac: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x16a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16a3b0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a3b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a3b4: 0xc052608  jal         func_149820
    ctx->pc = 0x16A3B4u;
    SET_GPR_U32(ctx, 31, 0x16A3BCu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A3B4u, 0x16A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A3BCu;
label_16a3bc:
    // 0x16a3bc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a3bcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a3c0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x16a3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16a3c4: 0xc050610  jal         func_141840
    ctx->pc = 0x16A3C4u;
    SET_GPR_U32(ctx, 31, 0x16A3CCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A3C4u, 0x16A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A3CCu;
label_16a3cc:
    // 0x16a3cc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16a3ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a3d0: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x16a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a3d4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x16a3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16a3d8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a3dc: 0x24559e30  addiu       $s5, $v0, -0x61D0
    ctx->pc = 0x16a3dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16a3e0: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x16a3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x16a3e4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x16a3e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16a3e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16a3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a3ec: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x16a3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16a3f0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a3f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a3f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a3f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a3f8: 0xc052608  jal         func_149820
    ctx->pc = 0x16A3F8u;
    SET_GPR_U32(ctx, 31, 0x16A400u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A3F8u, 0x16A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A400u;
label_16a400:
    // 0x16a400: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x16a400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16a404: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x16a404u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a408: 0xc050610  jal         func_141840
    ctx->pc = 0x16A408u;
    SET_GPR_U32(ctx, 31, 0x16A410u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A408u, 0x16A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A410u;
label_16a410:
    // 0x16a410: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16a410u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a414: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x16a414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a418: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x16a418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16a41c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a420: 0x24449e30  addiu       $a0, $v0, -0x61D0
    ctx->pc = 0x16a420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16a424: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x16a424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16a428: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x16a428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16a42c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16a42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a430: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x16a430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16a434: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a434u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a438: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x16a438u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a43c: 0xc052608  jal         func_149820
    ctx->pc = 0x16A43Cu;
    SET_GPR_U32(ctx, 31, 0x16A444u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A43Cu, 0x16A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A444u;
label_16a444:
    // 0x16a444: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x16a444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16a448: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x16a448u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a44c: 0xc050610  jal         func_141840
    ctx->pc = 0x16A44Cu;
    SET_GPR_U32(ctx, 31, 0x16A454u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A44Cu, 0x16A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A454u;
label_16a454:
    // 0x16a454: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a454u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a458: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x16a458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a45c: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x16a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a460: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x16a460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16a464: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16a464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16a468: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x16a468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x16a46c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x16a46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16a470: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x16a470u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16a474: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a478: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x16a478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16a47c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a47cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a480: 0xc052608  jal         func_149820
    ctx->pc = 0x16A480u;
    SET_GPR_U32(ctx, 31, 0x16A488u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A480u, 0x16A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A488u;
label_16a488:
    // 0x16a488: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x16a488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16a48c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a48cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a490: 0xc050610  jal         func_141840
    ctx->pc = 0x16A490u;
    SET_GPR_U32(ctx, 31, 0x16A498u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A490u, 0x16A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A498u;
label_16a498:
    // 0x16a498: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a498u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a49c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16a49cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16a4a0: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x16a4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16a4a4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16a4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16a4a8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16a4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16a4ac: 0x24859e30  addiu       $a1, $a0, -0x61D0
    ctx->pc = 0x16a4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16a4b0: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x16a4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16a4b4: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x16a4b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16a4b8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x16a4b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a4bc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x16a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16a4c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a4c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a4c4: 0xc052608  jal         func_149820
    ctx->pc = 0x16A4C4u;
    SET_GPR_U32(ctx, 31, 0x16A4CCu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A4C4u, 0x16A4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A4CCu;
label_16a4cc:
    // 0x16a4cc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a4ccu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a4d0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x16a4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16a4d4: 0xc050610  jal         func_141840
    ctx->pc = 0x16A4D4u;
    SET_GPR_U32(ctx, 31, 0x16A4DCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A4D4u, 0x16A4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A4DCu;
label_16a4dc:
    // 0x16a4dc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16a4dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a4e0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16a4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a4e4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16a4e8: 0x3c140086  lui         $s4, 0x86
    ctx->pc = 0x16a4e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)134 << 16));
    // 0x16a4ec: 0x26839e30  addiu       $v1, $s4, -0x61D0
    ctx->pc = 0x16a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942256));
    // 0x16a4f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x16a4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16a4f4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x16a4f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a4f8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a4f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a4fc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x16a4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16a500: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a500u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a504: 0xc052608  jal         func_149820
    ctx->pc = 0x16A504u;
    SET_GPR_U32(ctx, 31, 0x16A50Cu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A504u, 0x16A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A50Cu;
label_16a50c:
    // 0x16a50c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a50cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a510: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x16a510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16a514: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a514u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a518: 0xc050610  jal         func_141840
    ctx->pc = 0x16A518u;
    SET_GPR_U32(ctx, 31, 0x16A520u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A518u, 0x16A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A520u;
label_16a520:
    // 0x16a520: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a520u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a524: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a528: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x16a528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16a52c: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x16a52cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16a530: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a534: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x16a534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16a538: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x16a538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16a53c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x16a53cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16a540: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a544: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16a544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16a548: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a548u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a54c: 0xc052608  jal         func_149820
    ctx->pc = 0x16A54Cu;
    SET_GPR_U32(ctx, 31, 0x16A554u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A54Cu, 0x16A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A554u;
label_16a554:
    // 0x16a554: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x16a554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x16a558: 0xc050610  jal         func_141840
    ctx->pc = 0x16A558u;
    SET_GPR_U32(ctx, 31, 0x16A560u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A558u, 0x16A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A560u;
label_16a560:
    // 0x16a560: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16a560u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a564: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x16a564u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16a568: 0x2485ffff  addiu       $a1, $a0, -0x1
    ctx->pc = 0x16a568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16a56c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x16a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x16a570: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16a570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16a574: 0x24859e30  addiu       $a1, $a0, -0x61D0
    ctx->pc = 0x16a574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942256));
    // 0x16a578: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x16a578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16a57c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x16a57cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16a580: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a584: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x16a584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x16a588: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a588u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a58c: 0xc052608  jal         func_149820
    ctx->pc = 0x16A58Cu;
    SET_GPR_U32(ctx, 31, 0x16A594u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A58Cu, 0x16A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A594u;
label_16a594:
    // 0x16a594: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a594u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a598: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x16a598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x16a59c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a59cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a5a0: 0xc050610  jal         func_141840
    ctx->pc = 0x16A5A0u;
    SET_GPR_U32(ctx, 31, 0x16A5A8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x16A5A0u, 0x16A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5A8u;
label_16a5a8:
    // 0x16a5a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16a5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a5ac: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x16a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16a5b0: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x16a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16a5b4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a5b8: 0x24439e30  addiu       $v1, $v0, -0x61D0
    ctx->pc = 0x16a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16a5bc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x16a5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x16a5c0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x16a5c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16a5c4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16a5c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a5c8: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x16a5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x16a5cc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a5ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a5d0: 0xc052608  jal         func_149820
    ctx->pc = 0x16A5D0u;
    SET_GPR_U32(ctx, 31, 0x16A5D8u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A5D0u, 0x16A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5D8u;
label_16a5d8:
    // 0x16a5d8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16a5d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a5dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16a5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16a5e0: 0x90259ffa  lbu         $a1, -0x6006($at)
    ctx->pc = 0x16a5e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x16a5e4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16a5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a5e8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x16a5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x16a5ec: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a5ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a5f0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a5f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a5f4: 0xc052608  jal         func_149820
    ctx->pc = 0x16A5F4u;
    SET_GPR_U32(ctx, 31, 0x16A5FCu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A5F4u, 0x16A5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5FCu;
label_16a5fc:
    // 0x16a5fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16a5fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16a600: 0x90239fc8  lbu         $v1, -0x6038($at)
    ctx->pc = 0x16a600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FC8u));
    // 0x16a604: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16a604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16a608: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x16a608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16a60c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a60cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a610: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a610u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a614: 0xc052608  jal         func_149820
    ctx->pc = 0x16A614u;
    SET_GPR_U32(ctx, 31, 0x16A61Cu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A614u, 0x16A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A61Cu;
label_16a61c:
    // 0x16a61c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x16a61cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16a620: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16a620u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16a624: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x16A624u;
    {
        const bool branch_taken_0x16a624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a624) {
            ctx->pc = 0x16A6A0u;
            goto label_16a6a0;
        }
    }
    ctx->pc = 0x16A62Cu;
label_16a62c:
    // 0x16a62c: 0x3226ffff  andi        $a2, $s1, 0xFFFF
    ctx->pc = 0x16a62cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16a630: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x16a630u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16a634: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x16a634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x16a638: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x16a638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16a63c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x16a63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x16a640: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x16a640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16a644: 0x90850008  lbu         $a1, 0x8($a0)
    ctx->pc = 0x16a644u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x16a648: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16a648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a64c: 0x46082a  slt         $at, $v0, $a2
    ctx->pc = 0x16a64cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x16a650: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x16A650u;
    {
        const bool branch_taken_0x16a650 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a650) {
            ctx->pc = 0x16A664u;
            goto label_16a664;
        }
    }
    ctx->pc = 0x16A658u;
    // 0x16a658: 0x3232ffff  andi        $s2, $s1, 0xFFFF
    ctx->pc = 0x16a658u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16a65c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16A65Cu;
    {
        const bool branch_taken_0x16a65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a65c) {
            ctx->pc = 0x16A688u;
            goto label_16a688;
        }
    }
    ctx->pc = 0x16A664u;
label_16a664:
    // 0x16a664: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x16a664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16a668: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x16a668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x16a66c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16a670: 0x24449f20  addiu       $a0, $v0, -0x60E0
    ctx->pc = 0x16a670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x16a674: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x16a674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x16a678: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x16a678u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x16a67c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x16a67cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16a680: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x16a680u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a684: 0x0  nop
    ctx->pc = 0x16a684u;
    // NOP
label_16a688:
    // 0x16a688: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x16a688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x16a68c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16a68cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a690: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x16a690u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x16a694: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x16a694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16a698: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x16a698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16a69c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x16a69cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_16a6a0:
    // 0x16a6a0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x16a6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16a6a4: 0x28830005  slti        $v1, $a0, 0x5
    ctx->pc = 0x16a6a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x16a6a8: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x16A6A8u;
    {
        const bool branch_taken_0x16a6a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a6a8) {
            ctx->pc = 0x16A62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a62c;
        }
    }
    ctx->pc = 0x16A6B0u;
    // 0x16a6b0: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x16a6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x16a6b4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16a6b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16a6b8: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x16a6b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x16a6bc: 0xc052608  jal         func_149820
    ctx->pc = 0x16A6BCu;
    SET_GPR_U32(ctx, 31, 0x16A6C4u);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A6BCu, 0x16A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A6C4u;
label_16a6c4:
    // 0x16a6c4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x16a6c4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16a6c8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16a6c8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16a6cc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x16A6CCu;
    {
        const bool branch_taken_0x16a6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a6cc) {
            ctx->pc = 0x16A748u;
            goto label_16a748;
        }
    }
    ctx->pc = 0x16A6D4u;
label_16a6d4:
    // 0x16a6d4: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x16a6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16a6d8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x16a6d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16a6dc: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x16a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x16a6e0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16a6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16a6e4: 0x24859e60  addiu       $a1, $a0, -0x61A0
    ctx->pc = 0x16a6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x16a6e8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x16a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x16a6ec: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x16a6ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x16a6f0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16a6f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16a6f4: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x16a6f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x16a6f8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A6F8u;
    {
        const bool branch_taken_0x16a6f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a6f8) {
            ctx->pc = 0x16A710u;
            goto label_16a710;
        }
    }
    ctx->pc = 0x16A700u;
    // 0x16a700: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x16a700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16a704: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x16a704u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a708: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16A708u;
    {
        const bool branch_taken_0x16a708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16a708) {
            ctx->pc = 0x16A730u;
            goto label_16a730;
        }
    }
    ctx->pc = 0x16A710u;
label_16a710:
    // 0x16a710: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x16a710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16a714: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x16a714u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x16a718: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x16a718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x16a71c: 0x24a59e60  addiu       $a1, $a1, -0x61A0
    ctx->pc = 0x16a71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
    // 0x16a720: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x16a720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x16a724: 0x90850008  lbu         $a1, 0x8($a0)
    ctx->pc = 0x16a724u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x16a728: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x16a728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16a72c: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x16a72cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_16a730:
    // 0x16a730: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x16a730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x16a734: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x16a734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x16a738: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x16a738u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x16a73c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x16a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16a740: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16a740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a744: 0x0  nop
    ctx->pc = 0x16a744u;
    // NOP
label_16a748:
    // 0x16a748: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x16a748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x16a74c: 0x28440006  slti        $a0, $v0, 0x6
    ctx->pc = 0x16a74cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x16a750: 0x1480ffe0  bnez        $a0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x16A750u;
    {
        const bool branch_taken_0x16a750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16a750) {
            ctx->pc = 0x16A6D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a6d4;
        }
    }
    ctx->pc = 0x16A758u;
    // 0x16a758: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x16a758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x16a75c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x16a75cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x16a760: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x16a760u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x16a764: 0xc052608  jal         func_149820
    ctx->pc = 0x16A764u;
    SET_GPR_U32(ctx, 31, 0x16A76Cu);
    ctx->pc = 0x149820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149820u, 0x16A764u, 0x16A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A76Cu;
label_16a76c:
    // 0x16a76c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16a76cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16a770: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x16a770u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16a774: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16a774u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16a778: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16a778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16a77c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16a77cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16a780: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16a780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a784: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16a784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a788: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16a788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a78c: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x16a78cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x16a790: 0x3e00008  jr          $ra
    ctx->pc = 0x16A790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A798u;
    // 0x16a798: 0x0  nop
    ctx->pc = 0x16a798u;
    // NOP
    // 0x16a79c: 0x0  nop
    ctx->pc = 0x16a79cu;
    // NOP
    ctx->pc = 0x16a7a0u;
}
