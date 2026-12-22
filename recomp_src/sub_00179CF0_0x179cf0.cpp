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

// Function: sub_00179CF0
// Address: 0x179cf0 - 0x17c050
void sub_00179CF0_0x179cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179CF0_0x179cf0");
#endif

    switch (ctx->pc) {
        case 0x179d1cu: goto label_179d1c;
        case 0x179dccu: goto label_179dcc;
        case 0x179decu: goto label_179dec;
        case 0x179e0cu: goto label_179e0c;
        case 0x179e2cu: goto label_179e2c;
        case 0x179e48u: goto label_179e48;
        case 0x179e64u: goto label_179e64;
        case 0x179e80u: goto label_179e80;
        case 0x179e9cu: goto label_179e9c;
        case 0x179eb4u: goto label_179eb4;
        case 0x179eccu: goto label_179ecc;
        case 0x179eecu: goto label_179eec;
        case 0x179f08u: goto label_179f08;
        case 0x179f24u: goto label_179f24;
        case 0x179f3cu: goto label_179f3c;
        case 0x179f58u: goto label_179f58;
        case 0x179f68u: goto label_179f68;
        case 0x179fc4u: goto label_179fc4;
        case 0x179ffcu: goto label_179ffc;
        case 0x17a024u: goto label_17a024;
        case 0x17a04cu: goto label_17a04c;
        case 0x17a0a8u: goto label_17a0a8;
        case 0x17a0dcu: goto label_17a0dc;
        case 0x17a0f8u: goto label_17a0f8;
        case 0x17a108u: goto label_17a108;
        case 0x17a124u: goto label_17a124;
        case 0x17a1ccu: goto label_17a1cc;
        case 0x17a204u: goto label_17a204;
        case 0x17a238u: goto label_17a238;
        case 0x17a258u: goto label_17a258;
        case 0x17a268u: goto label_17a268;
        case 0x17a28cu: goto label_17a28c;
        case 0x17a340u: goto label_17a340;
        case 0x17a370u: goto label_17a370;
        case 0x17a3a4u: goto label_17a3a4;
        case 0x17a3c0u: goto label_17a3c0;
        case 0x17a3d0u: goto label_17a3d0;
        case 0x17a3f4u: goto label_17a3f4;
        case 0x17a4c0u: goto label_17a4c0;
        case 0x17a4e8u: goto label_17a4e8;
        case 0x17a520u: goto label_17a520;
        case 0x17a548u: goto label_17a548;
        case 0x17a570u: goto label_17a570;
        case 0x17a5a0u: goto label_17a5a0;
        case 0x17a61cu: goto label_17a61c;
        case 0x17a678u: goto label_17a678;
        case 0x17a6b0u: goto label_17a6b0;
        case 0x17a6d8u: goto label_17a6d8;
        case 0x17a700u: goto label_17a700;
        case 0x17a758u: goto label_17a758;
        case 0x17a78cu: goto label_17a78c;
        case 0x17a7a8u: goto label_17a7a8;
        case 0x17a7b8u: goto label_17a7b8;
        case 0x17a7d8u: goto label_17a7d8;
        case 0x17a880u: goto label_17a880;
        case 0x17a8b8u: goto label_17a8b8;
        case 0x17a8ecu: goto label_17a8ec;
        case 0x17a908u: goto label_17a908;
        case 0x17a918u: goto label_17a918;
        case 0x17a93cu: goto label_17a93c;
        case 0x17a9e0u: goto label_17a9e0;
        case 0x17aa1cu: goto label_17aa1c;
        case 0x17aa50u: goto label_17aa50;
        case 0x17aa70u: goto label_17aa70;
        case 0x17aa84u: goto label_17aa84;
        case 0x17aaa4u: goto label_17aaa4;
        case 0x17ab54u: goto label_17ab54;
        case 0x17abd0u: goto label_17abd0;
        case 0x17abf8u: goto label_17abf8;
        case 0x17ac30u: goto label_17ac30;
        case 0x17ac58u: goto label_17ac58;
        case 0x17ac80u: goto label_17ac80;
        case 0x17acb0u: goto label_17acb0;
        case 0x17ad2cu: goto label_17ad2c;
        case 0x17ad88u: goto label_17ad88;
        case 0x17adc0u: goto label_17adc0;
        case 0x17ade8u: goto label_17ade8;
        case 0x17ae10u: goto label_17ae10;
        case 0x17ae6cu: goto label_17ae6c;
        case 0x17aea0u: goto label_17aea0;
        case 0x17aec0u: goto label_17aec0;
        case 0x17aed4u: goto label_17aed4;
        case 0x17aef8u: goto label_17aef8;
        case 0x17afa4u: goto label_17afa4;
        case 0x17afdcu: goto label_17afdc;
        case 0x17b00cu: goto label_17b00c;
        case 0x17b028u: goto label_17b028;
        case 0x17b03cu: goto label_17b03c;
        case 0x17b05cu: goto label_17b05c;
        case 0x17b100u: goto label_17b100;
        case 0x17b138u: goto label_17b138;
        case 0x17b16cu: goto label_17b16c;
        case 0x17b188u: goto label_17b188;
        case 0x17b19cu: goto label_17b19c;
        case 0x17b1bcu: goto label_17b1bc;
        case 0x17b25cu: goto label_17b25c;
        case 0x17b288u: goto label_17b288;
        case 0x17b2bcu: goto label_17b2bc;
        case 0x17b2d8u: goto label_17b2d8;
        case 0x17b2ecu: goto label_17b2ec;
        case 0x17b310u: goto label_17b310;
        case 0x17b3d8u: goto label_17b3d8;
        case 0x17b404u: goto label_17b404;
        case 0x17b43cu: goto label_17b43c;
        case 0x17b464u: goto label_17b464;
        case 0x17b48cu: goto label_17b48c;
        case 0x17b4c8u: goto label_17b4c8;
        case 0x17b544u: goto label_17b544;
        case 0x17b5a4u: goto label_17b5a4;
        case 0x17b5dcu: goto label_17b5dc;
        case 0x17b604u: goto label_17b604;
        case 0x17b62cu: goto label_17b62c;
        case 0x17b68cu: goto label_17b68c;
        case 0x17b6c0u: goto label_17b6c0;
        case 0x17b6e0u: goto label_17b6e0;
        case 0x17b6f4u: goto label_17b6f4;
        case 0x17b718u: goto label_17b718;
        case 0x17b7bcu: goto label_17b7bc;
        case 0x17b7f4u: goto label_17b7f4;
        case 0x17b828u: goto label_17b828;
        case 0x17b848u: goto label_17b848;
        case 0x17b858u: goto label_17b858;
        case 0x17b87cu: goto label_17b87c;
        case 0x17b930u: goto label_17b930;
        case 0x17b96cu: goto label_17b96c;
        case 0x17b9a0u: goto label_17b9a0;
        case 0x17b9c0u: goto label_17b9c0;
        case 0x17b9d0u: goto label_17b9d0;
        case 0x17b9f4u: goto label_17b9f4;
        case 0x17ba98u: goto label_17ba98;
        case 0x17bac4u: goto label_17bac4;
        case 0x17baf4u: goto label_17baf4;
        case 0x17bb10u: goto label_17bb10;
        case 0x17bb24u: goto label_17bb24;
        case 0x17bb44u: goto label_17bb44;
        case 0x17bc00u: goto label_17bc00;
        case 0x17bc28u: goto label_17bc28;
        case 0x17bc60u: goto label_17bc60;
        case 0x17bc88u: goto label_17bc88;
        case 0x17bcb0u: goto label_17bcb0;
        case 0x17bce0u: goto label_17bce0;
        case 0x17bd5cu: goto label_17bd5c;
        case 0x17bdb8u: goto label_17bdb8;
        case 0x17bdf0u: goto label_17bdf0;
        case 0x17be18u: goto label_17be18;
        case 0x17be40u: goto label_17be40;
        case 0x17be90u: goto label_17be90;
        case 0x17bec4u: goto label_17bec4;
        case 0x17bee0u: goto label_17bee0;
        case 0x17bef0u: goto label_17bef0;
        case 0x17bf10u: goto label_17bf10;
        case 0x17bfc8u: goto label_17bfc8;
        default: break;
    }

    ctx->pc = 0x179cf0u;

    // 0x179cf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x179cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x179cf4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x179cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x179cf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x179cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x179cfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x179d00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179d04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179d08: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x179d08u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179d0c: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x179d0cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179d10: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x179d10u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179d14: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x179D14u;
    {
        const bool branch_taken_0x179d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179d14) {
            ctx->pc = 0x179DA8u;
            goto label_179da8;
        }
    }
    ctx->pc = 0x179D1Cu;
label_179d1c:
    // 0x179d1c: 0x124080  sll         $t0, $s2, 2
    ctx->pc = 0x179d1cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179d20: 0x1121821  addu        $v1, $t0, $s2
    ctx->pc = 0x179d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x179d24: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x179d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x179d28: 0x24a49c10  addiu       $a0, $a1, -0x63F0
    ctx->pc = 0x179d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941712));
    // 0x179d2c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x179d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x179d30: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x179d30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x179d34: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x179d34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179d38: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x179d38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179d3c: 0xb23021  addu        $a2, $a1, $s2
    ctx->pc = 0x179d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x179d40: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x179d40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x179d44: 0x24a49c10  addiu       $a0, $a1, -0x63F0
    ctx->pc = 0x179d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941712));
    // 0x179d48: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x179d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x179d4c: 0xa0670001  sb          $a3, 0x1($v1)
    ctx->pc = 0x179d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x179d50: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x179d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179d54: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x179d54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179d58: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x179d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x179d5c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x179d60: 0x24659c10  addiu       $a1, $v1, -0x63F0
    ctx->pc = 0x179d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941712));
    // 0x179d64: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x179d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x179d68: 0xa0860002  sb          $a2, 0x2($a0)
    ctx->pc = 0x179d68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x179d6c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x179d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179d70: 0x724021  addu        $t0, $v1, $s2
    ctx->pc = 0x179d70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x179d74: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x179d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x179d78: 0x24839c10  addiu       $v1, $a0, -0x63F0
    ctx->pc = 0x179d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    // 0x179d7c: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x179d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x179d80: 0xa0e00003  sb          $zero, 0x3($a3)
    ctx->pc = 0x179d80u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x179d84: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x179d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179d88: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x179d88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179d8c: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x179d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x179d90: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x179d94: 0x24649c10  addiu       $a0, $v1, -0x63F0
    ctx->pc = 0x179d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941712));
    // 0x179d98: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x179d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x179d9c: 0xa0660004  sb          $a2, 0x4($v1)
    ctx->pc = 0x179d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x179da0: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x179da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x179da4: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x179da4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_179da8:
    // 0x179da8: 0x2a470040  slti        $a3, $s2, 0x40
    ctx->pc = 0x179da8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x179dac: 0x14e0ffdb  bnez        $a3, . + 4 + (-0x25 << 2)
    ctx->pc = 0x179DACu;
    {
        const bool branch_taken_0x179dac = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x179dac) {
            ctx->pc = 0x179D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179d1c;
        }
    }
    ctx->pc = 0x179DB4u;
    // 0x179db4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179db4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x179db8: 0x24649a38  addiu       $a0, $v1, -0x65C8
    ctx->pc = 0x179db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941240));
    // 0x179dbc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179dc0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x179dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179dc4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179DC4u;
    SET_GPR_U32(ctx, 31, 0x179DCCu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179DC4u, 0x179DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179DCCu;
label_179dcc:
    // 0x179dcc: 0x70404e28  paddub      $t1, $v0, $zero
    ctx->pc = 0x179dccu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179dd0: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x179dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x179dd4: 0x25049a20  addiu       $a0, $t0, -0x65E0
    ctx->pc = 0x179dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941216));
    // 0x179dd8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x179dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179ddc: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x179ddcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x179de0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x179de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x179de4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179DE4u;
    SET_GPR_U32(ctx, 31, 0x179DECu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179DE4u, 0x179DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179DECu;
label_179dec:
    // 0x179dec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179decu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179df0: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x179df0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x179df4: 0x24e59a10  addiu       $a1, $a3, -0x65F0
    ctx->pc = 0x179df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941200));
    // 0x179df8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x179df8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x179dfc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179e00: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x179e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x179e04: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179E04u;
    SET_GPR_U32(ctx, 31, 0x179E0Cu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179E04u, 0x179E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E0Cu;
label_179e0c:
    // 0x179e0c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x179e0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179e10: 0x27838920  addiu       $v1, $gp, -0x76E0
    ctx->pc = 0x179e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x179e14: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x179e14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x179e18: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x179e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179e1c: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x179e1cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x179e20: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x179e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179e24: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179E24u;
    SET_GPR_U32(ctx, 31, 0x179E2Cu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179E24u, 0x179E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E2Cu;
label_179e2c:
    // 0x179e2c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x179e2cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179e30: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x179e34: 0x24649a00  addiu       $a0, $v1, -0x6600
    ctx->pc = 0x179e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941184));
    // 0x179e38: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179e3c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x179e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x179e40: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179E40u;
    SET_GPR_U32(ctx, 31, 0x179E48u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179E40u, 0x179E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E48u;
label_179e48:
    // 0x179e48: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179e48u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179e4c: 0x27858918  addiu       $a1, $gp, -0x76E8
    ctx->pc = 0x179e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x179e50: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x179e50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x179e54: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179e58: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x179e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179e5c: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179E5Cu;
    SET_GPR_U32(ctx, 31, 0x179E64u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179E5Cu, 0x179E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E64u;
label_179e64:
    // 0x179e64: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179e64u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179e68: 0x27878910  addiu       $a3, $gp, -0x76F0
    ctx->pc = 0x179e68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x179e6c: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x179e6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x179e70: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179e74: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x179e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179e78: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179E78u;
    SET_GPR_U32(ctx, 31, 0x179E80u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179E78u, 0x179E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E80u;
label_179e80:
    // 0x179e80: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179e80u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179e84: 0x27848908  addiu       $a0, $gp, -0x76F8
    ctx->pc = 0x179e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x179e88: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179e8c: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x179e8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x179e90: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x179e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179e94: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179E94u;
    SET_GPR_U32(ctx, 31, 0x179E9Cu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179E94u, 0x179E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E9Cu;
label_179e9c:
    // 0x179e9c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179e9cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179ea0: 0x27848900  addiu       $a0, $gp, -0x7700
    ctx->pc = 0x179ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x179ea4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179ea8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x179ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179eac: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179EACu;
    SET_GPR_U32(ctx, 31, 0x179EB4u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179EACu, 0x179EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EB4u;
label_179eb4:
    // 0x179eb4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179eb4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179eb8: 0x278488f8  addiu       $a0, $gp, -0x7708
    ctx->pc = 0x179eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x179ebc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179ec0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x179ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179ec4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179EC4u;
    SET_GPR_U32(ctx, 31, 0x179ECCu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179EC4u, 0x179ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179ECCu;
label_179ecc:
    // 0x179ecc: 0x70404e28  paddub      $t1, $v0, $zero
    ctx->pc = 0x179eccu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179ed0: 0x278388f0  addiu       $v1, $gp, -0x7710
    ctx->pc = 0x179ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x179ed4: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x179ed4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x179ed8: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x179ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179edc: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x179edcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x179ee0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x179ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179ee4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179EE4u;
    SET_GPR_U32(ctx, 31, 0x179EECu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179EE4u, 0x179EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EECu;
label_179eec:
    // 0x179eec: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x179eecu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179ef0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x179ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x179ef4: 0x246499f0  addiu       $a0, $v1, -0x6610
    ctx->pc = 0x179ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x179ef8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179efc: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x179efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x179f00: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179F00u;
    SET_GPR_U32(ctx, 31, 0x179F08u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179F00u, 0x179F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F08u;
label_179f08:
    // 0x179f08: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x179f08u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179f0c: 0x278488e8  addiu       $a0, $gp, -0x7718
    ctx->pc = 0x179f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x179f10: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x179f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179f14: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x179f14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x179f18: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x179f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179f1c: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179F1Cu;
    SET_GPR_U32(ctx, 31, 0x179F24u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179F1Cu, 0x179F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F24u;
label_179f24:
    // 0x179f24: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179f24u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179f28: 0x278488e0  addiu       $a0, $gp, -0x7720
    ctx->pc = 0x179f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x179f2c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x179f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179f30: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x179f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x179f34: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179F34u;
    SET_GPR_U32(ctx, 31, 0x179F3Cu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179F34u, 0x179F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F3Cu;
label_179f3c:
    // 0x179f3c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x179f3cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179f40: 0x278488d8  addiu       $a0, $gp, -0x7728
    ctx->pc = 0x179f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x179f44: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x179f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179f48: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x179f48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x179f4c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x179f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179f50: 0xc045a5e  jal         func_116978
    ctx->pc = 0x179F50u;
    SET_GPR_U32(ctx, 31, 0x179F58u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x179F50u, 0x179F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F58u;
label_179f58:
    // 0x179f58: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x179f58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179f5c: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x179f5cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179f60: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x179F60u;
    {
        const bool branch_taken_0x179f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179f60) {
            ctx->pc = 0x17A4A8u;
            goto label_17a4a8;
        }
    }
    ctx->pc = 0x179F68u;
label_179f68:
    // 0x179f68: 0x129880  sll         $s3, $s2, 2
    ctx->pc = 0x179f68u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179f6c: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x179f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x179f70: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x179f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x179f74: 0x24459a90  addiu       $a1, $v0, -0x6570
    ctx->pc = 0x179f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x179f78: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x179f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x179f7c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x179f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x179f80: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x179f80u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179f84: 0xd21821  addu        $v1, $a2, $s2
    ctx->pc = 0x179f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x179f88: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x179f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x179f8c: 0x24b09a90  addiu       $s0, $a1, -0x6570
    ctx->pc = 0x179f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x179f90: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x179f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x179f94: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x179f94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x179f98: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x179f98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x179f9c: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x179f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179fa0: 0xd28821  addu        $s1, $a2, $s2
    ctx->pc = 0x179fa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x179fa4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x179fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x179fa8: 0x24a49a90  addiu       $a0, $a1, -0x6570
    ctx->pc = 0x179fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x179fac: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x179facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x179fb0: 0xa0670004  sb          $a3, 0x4($v1)
    ctx->pc = 0x179fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x179fb4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x179fb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x179fb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x179fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x179fbc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x179FBCu;
    SET_GPR_U32(ctx, 31, 0x179FC4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x179FBCu, 0x179FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FC4u;
label_179fc4:
    // 0x179fc4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x179fc4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x179fc8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x179fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x179fcc: 0x10e30028  beq         $a3, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x179FCCu;
    {
        const bool branch_taken_0x179fcc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x179fcc) {
            ctx->pc = 0x17A070u;
            goto label_17a070;
        }
    }
    ctx->pc = 0x179FD4u;
    // 0x179fd4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x179fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179fd8: 0x10e6001c  beq         $a3, $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x179FD8u;
    {
        const bool branch_taken_0x179fd8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x179fd8) {
            ctx->pc = 0x17A04Cu;
            goto label_17a04c;
        }
    }
    ctx->pc = 0x179FE0u;
    // 0x179fe0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x179fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179fe4: 0x10e3000f  beq         $a3, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x179FE4u;
    {
        const bool branch_taken_0x179fe4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x179fe4) {
            ctx->pc = 0x17A024u;
            goto label_17a024;
        }
    }
    ctx->pc = 0x179FECu;
    // 0x179fec: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x179FECu;
    {
        const bool branch_taken_0x179fec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x179fec) {
            ctx->pc = 0x179FFCu;
            goto label_179ffc;
        }
    }
    ctx->pc = 0x179FF4u;
    // 0x179ff4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x179FF4u;
    {
        const bool branch_taken_0x179ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179ff4) {
            ctx->pc = 0x17A070u;
            goto label_17a070;
        }
    }
    ctx->pc = 0x179FFCu;
label_179ffc:
    // 0x179ffc: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x179ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a000: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17a000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17a004: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a008: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x17a008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a00c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x17a00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17a010: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17a010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a014: 0x34650020  ori         $a1, $v1, 0x20
    ctx->pc = 0x17a014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x17a018: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x17a018u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a01c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x17A01Cu;
    {
        const bool branch_taken_0x17a01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a01c) {
            ctx->pc = 0x17A070u;
            goto label_17a070;
        }
    }
    ctx->pc = 0x17A024u;
label_17a024:
    // 0x17a024: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a024u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a028: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x17a028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a02c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a02cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a030: 0x24859a90  addiu       $a1, $a0, -0x6570
    ctx->pc = 0x17a030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17a034: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17a034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a038: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17a038u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a03c: 0x34850040  ori         $a1, $a0, 0x40
    ctx->pc = 0x17a03cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x17a040: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17a040u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a044: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x17A044u;
    {
        const bool branch_taken_0x17a044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a044) {
            ctx->pc = 0x17A070u;
            goto label_17a070;
        }
    }
    ctx->pc = 0x17A04Cu;
label_17a04c:
    // 0x17a04c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a04cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a050: 0x723821  addu        $a3, $v1, $s2
    ctx->pc = 0x17a050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a054: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a058: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x17a058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a05c: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x17a05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x17a060: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x17a060u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17a064: 0x34640080  ori         $a0, $v1, 0x80
    ctx->pc = 0x17a064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x17a068: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x17a068u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17a06c: 0x0  nop
    ctx->pc = 0x17a06cu;
    // NOP
label_17a070:
    // 0x17a070: 0x2a410005  slti        $at, $s2, 0x5
    ctx->pc = 0x17a070u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x17a074: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x17A074u;
    {
        const bool branch_taken_0x17a074 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a074) {
            ctx->pc = 0x17A1CCu;
            goto label_17a1cc;
        }
    }
    ctx->pc = 0x17A07Cu;
    // 0x17a07c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x17a07cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17a080: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a084: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x17a084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a088: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17a088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17a08c: 0x24a49a90  addiu       $a0, $a1, -0x6570
    ctx->pc = 0x17a08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17a090: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x17a090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17a094: 0xa0670001  sb          $a3, 0x1($v1)
    ctx->pc = 0x17a094u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x17a098: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a098u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a09c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17a09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17a0a0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A0A0u;
    SET_GPR_U32(ctx, 31, 0x17A0A8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A0A0u, 0x17A0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A0A8u;
label_17a0a8:
    // 0x17a0a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17a0a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a0ac: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x17a0acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17a0b0: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17A0B0u;
    {
        const bool branch_taken_0x17a0b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a0b0) {
            ctx->pc = 0x17A0DCu;
            goto label_17a0dc;
        }
    }
    ctx->pc = 0x17A0B8u;
    // 0x17a0b8: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x17a0b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17a0bc: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a0c0: 0x923821  addu        $a3, $a0, $s2
    ctx->pc = 0x17a0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a0c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a0c8: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x17a0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a0cc: 0xc72821  addu        $a1, $a2, $a3
    ctx->pc = 0x17a0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x17a0d0: 0xa0a80000  sb          $t0, 0x0($a1)
    ctx->pc = 0x17a0d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x17a0d4: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x17A0D4u;
    {
        const bool branch_taken_0x17a0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a0d4) {
            ctx->pc = 0x17A4A0u;
            goto label_17a4a0;
        }
    }
    ctx->pc = 0x17A0DCu;
label_17a0dc:
    // 0x17a0dc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x17a0dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a0e0: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a0e4: 0x923821  addu        $a3, $a0, $s2
    ctx->pc = 0x17a0e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a0e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a0ec: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x17a0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a0f0: 0xc72821  addu        $a1, $a2, $a3
    ctx->pc = 0x17a0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x17a0f4: 0xa0a80002  sb          $t0, 0x2($a1)
    ctx->pc = 0x17a0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 8));
label_17a0f8:
    // 0x17a0f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a0f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a0fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17a0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a100: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A100u;
    SET_GPR_U32(ctx, 31, 0x17A108u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A100u, 0x17A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A108u;
label_17a108:
    // 0x17a108: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17a108u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a10c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17a10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17a110: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x17a110u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17a114: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a114u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a118: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17a118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a11c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A11Cu;
    SET_GPR_U32(ctx, 31, 0x17A124u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A11Cu, 0x17A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A124u;
label_17a124:
    // 0x17a124: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17a124u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a128: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17a128u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17a12c: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x17a12cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17a130: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17a130u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a134: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17a134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17a138: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17a138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17a13c: 0x24a49a38  addiu       $a0, $a1, -0x65C8
    ctx->pc = 0x17a13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941240));
    // 0x17a140: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x17a140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17a144: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17a144u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a148: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x17a148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17a14c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17a14cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a150: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17a150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17a154: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x17a154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17a158: 0x1465ffe7  bne         $v1, $a1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x17A158u;
    {
        const bool branch_taken_0x17a158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x17a158) {
            ctx->pc = 0x17A0F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a0f8;
        }
    }
    ctx->pc = 0x17A160u;
    // 0x17a160: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x17a160u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17a164: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x17a164u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a168: 0x68880  sll         $s1, $a2, 2
    ctx->pc = 0x17a168u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x17a16c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a16cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a170: 0x24649a38  addiu       $a0, $v1, -0x65C8
    ctx->pc = 0x17a170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941240));
    // 0x17a174: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x17a174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x17a178: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17a178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a17c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17a17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17a180: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x17a180u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17a184: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17a184u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a188: 0xb23021  addu        $a2, $a1, $s2
    ctx->pc = 0x17a188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17a18c: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17a18cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17a190: 0x24e39a90  addiu       $v1, $a3, -0x6570
    ctx->pc = 0x17a190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17a194: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x17a194u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17a198: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x17a198u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17a19c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x17a19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x17a1a0: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x17a1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17a1a4: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a1a8: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x17a1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a1ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a1b0: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x17a1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a1b4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x17a1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17a1b8: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x17a1b8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a1bc: 0x35070008  ori         $a3, $t0, 0x8
    ctx->pc = 0x17a1bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)8);
    // 0x17a1c0: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x17a1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17a1c4: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x17A1C4u;
    {
        const bool branch_taken_0x17a1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a1c4) {
            ctx->pc = 0x17A4A0u;
            goto label_17a4a0;
        }
    }
    ctx->pc = 0x17A1CCu;
label_17a1cc:
    // 0x17a1cc: 0x2a41000a  slti        $at, $s2, 0xA
    ctx->pc = 0x17a1ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x17a1d0: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x17A1D0u;
    {
        const bool branch_taken_0x17a1d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a1d0) {
            ctx->pc = 0x17A340u;
            goto label_17a340;
        }
    }
    ctx->pc = 0x17A1D8u;
    // 0x17a1d8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x17a1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17a1dc: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17a1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a1e0: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17a1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17a1e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a1e8: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17a1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a1ec: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17a1f0: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x17a1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x17a1f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a1f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a1f8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17a1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17a1fc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A1FCu;
    SET_GPR_U32(ctx, 31, 0x17A204u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A1FCu, 0x17A204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A204u;
label_17a204:
    // 0x17a204: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17a204u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a208: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x17a208u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17a20c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17A20Cu;
    {
        const bool branch_taken_0x17a20c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a20c) {
            ctx->pc = 0x17A238u;
            goto label_17a238;
        }
    }
    ctx->pc = 0x17A214u;
    // 0x17a214: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x17a214u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17a218: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a218u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a21c: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x17a21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a220: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17a220u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17a224: 0x24e69a90  addiu       $a2, $a3, -0x6570
    ctx->pc = 0x17a224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17a228: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x17a228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17a22c: 0xa0a80000  sb          $t0, 0x0($a1)
    ctx->pc = 0x17a22cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x17a230: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x17A230u;
    {
        const bool branch_taken_0x17a230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a230) {
            ctx->pc = 0x17A4A0u;
            goto label_17a4a0;
        }
    }
    ctx->pc = 0x17A238u;
label_17a238:
    // 0x17a238: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17a238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a23c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a240: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x17a240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a244: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17a244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17a248: 0x24a59a90  addiu       $a1, $a1, -0x6570
    ctx->pc = 0x17a248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17a24c: 0xa39821  addu        $s3, $a1, $v1
    ctx->pc = 0x17a24cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a250: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x17a250u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x17a254: 0x0  nop
    ctx->pc = 0x17a254u;
    // NOP
label_17a258:
    // 0x17a258: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a258u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a25c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17a25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a260: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A260u;
    SET_GPR_U32(ctx, 31, 0x17A268u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A260u, 0x17A268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A268u;
label_17a268:
    // 0x17a268: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17a268u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a26c: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17a26cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a270: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17a270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17a274: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17a274u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17a278: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a278u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a27c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x17a27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17a280: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17a280u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17a284: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A284u;
    SET_GPR_U32(ctx, 31, 0x17A28Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A284u, 0x17A28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A28Cu;
label_17a28c:
    // 0x17a28c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17a28cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a290: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17a290u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a294: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17a294u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17a298: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x17a298u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17a29c: 0x322800ff  andi        $t0, $s1, 0xFF
    ctx->pc = 0x17a29cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a2a0: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x17a2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x17a2a4: 0x682821  addu        $a1, $v1, $t0
    ctx->pc = 0x17a2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x17a2a8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a2ac: 0x24839a20  addiu       $v1, $a0, -0x65E0
    ctx->pc = 0x17a2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941216));
    // 0x17a2b0: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x17a2b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17a2b4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17a2b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a2b8: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x17a2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a2bc: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x17a2bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17a2c0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17a2c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17a2c4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17a2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17a2c8: 0x1483ffe3  bne         $a0, $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x17A2C8u;
    {
        const bool branch_taken_0x17a2c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17a2c8) {
            ctx->pc = 0x17A258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a258;
        }
    }
    ctx->pc = 0x17A2D0u;
    // 0x17a2d0: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x17a2d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17a2d4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17a2d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a2d8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17a2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17a2dc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x17a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17a2e0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17a2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17a2e4: 0x24a49a20  addiu       $a0, $a1, -0x65E0
    ctx->pc = 0x17a2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941216));
    // 0x17a2e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17a2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17a2ec: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x17a2ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a2f0: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x17a2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x17a2f4: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17a2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17a2f8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a2fc: 0x723821  addu        $a3, $v1, $s2
    ctx->pc = 0x17a2fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a300: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17a300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17a304: 0x24c49a90  addiu       $a0, $a2, -0x6570
    ctx->pc = 0x17a304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17a308: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x17a308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x17a30c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x17a30cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a310: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x17a310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x17a314: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x17a314u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17a318: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a31c: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x17a31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a320: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17a320u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17a324: 0x24e39a90  addiu       $v1, $a3, -0x6570
    ctx->pc = 0x17a324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17a328: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17a328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17a32c: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17a32cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a330: 0x34a60008  ori         $a2, $a1, 0x8
    ctx->pc = 0x17a330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x17a334: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17a334u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17a338: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x17A338u;
    {
        const bool branch_taken_0x17a338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a338) {
            ctx->pc = 0x17A4A0u;
            goto label_17a4a0;
        }
    }
    ctx->pc = 0x17A340u;
label_17a340:
    // 0x17a340: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x17a340u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17a344: 0x124080  sll         $t0, $s2, 2
    ctx->pc = 0x17a344u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a348: 0x1122021  addu        $a0, $t0, $s2
    ctx->pc = 0x17a348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x17a34c: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17a34cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17a350: 0x24e69a90  addiu       $a2, $a3, -0x6570
    ctx->pc = 0x17a350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17a354: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17a354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17a358: 0xa0690001  sb          $t1, 0x1($v1)
    ctx->pc = 0x17a358u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x17a35c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a35cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a360: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x17a360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17a364: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x17a364u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17a368: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A368u;
    SET_GPR_U32(ctx, 31, 0x17A370u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A368u, 0x17A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A370u;
label_17a370:
    // 0x17a370: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17a370u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a374: 0x2ca10032  sltiu       $at, $a1, 0x32
    ctx->pc = 0x17a374u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17a378: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17A378u;
    {
        const bool branch_taken_0x17a378 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a378) {
            ctx->pc = 0x17A3A4u;
            goto label_17a3a4;
        }
    }
    ctx->pc = 0x17A380u;
    // 0x17a380: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17a380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17a384: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17a384u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a388: 0xd28021  addu        $s0, $a2, $s2
    ctx->pc = 0x17a388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17a38c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a390: 0x24679a90  addiu       $a3, $v1, -0x6570
    ctx->pc = 0x17a390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a394: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x17a394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x17a398: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x17a398u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a39c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x17A39Cu;
    {
        const bool branch_taken_0x17a39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a39c) {
            ctx->pc = 0x17A4A0u;
            goto label_17a4a0;
        }
    }
    ctx->pc = 0x17A3A4u;
label_17a3a4:
    // 0x17a3a4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x17a3a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a3a8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a3ac: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a3b0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17a3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17a3b4: 0x24a69a90  addiu       $a2, $a1, -0x6570
    ctx->pc = 0x17a3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17a3b8: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17a3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17a3bc: 0xa0710002  sb          $s1, 0x2($v1)
    ctx->pc = 0x17a3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 17));
label_17a3c0:
    // 0x17a3c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a3c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a3c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17a3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a3c8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A3C8u;
    SET_GPR_U32(ctx, 31, 0x17A3D0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A3C8u, 0x17A3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A3D0u;
label_17a3d0:
    // 0x17a3d0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17a3d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a3d4: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17a3d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17a3d8: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17a3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17a3dc: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17a3dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17a3e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a3e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a3e4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x17a3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a3e8: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x17a3e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17a3ec: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A3ECu;
    SET_GPR_U32(ctx, 31, 0x17A3F4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A3ECu, 0x17A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A3F4u;
label_17a3f4:
    // 0x17a3f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17a3f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a3f8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17a3f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17a3fc: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17a3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17a400: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17a400u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17a404: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17a404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a408: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17a408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17a40c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17a40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a410: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a414: 0x24649a10  addiu       $a0, $v1, -0x65F0
    ctx->pc = 0x17a414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941200));
    // 0x17a418: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x17a418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17a41c: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17a41cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a420: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x17a420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17a424: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17a424u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a428: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x17a428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17a42c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x17a42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17a430: 0x14a6ffe3  bne         $a1, $a2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x17A430u;
    {
        const bool branch_taken_0x17a430 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x17a430) {
            ctx->pc = 0x17A3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a3c0;
        }
    }
    ctx->pc = 0x17A438u;
    // 0x17a438: 0x324900ff  andi        $t1, $s2, 0xFF
    ctx->pc = 0x17a438u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17a43c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17a43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a440: 0x34040  sll         $t0, $v1, 1
    ctx->pc = 0x17a440u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17a444: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x17a444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x17a448: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17a448u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17a44c: 0x24e39a10  addiu       $v1, $a3, -0x65F0
    ctx->pc = 0x17a44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941200));
    // 0x17a450: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17a450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17a454: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17a454u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a458: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x17a458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17a45c: 0xa0c90000  sb          $t1, 0x0($a2)
    ctx->pc = 0x17a45cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x17a460: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17a460u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a464: 0xd22021  addu        $a0, $a2, $s2
    ctx->pc = 0x17a464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17a468: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a46c: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x17a46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a470: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17a470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17a474: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17a474u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a478: 0x34850002  ori         $a1, $a0, 0x2
    ctx->pc = 0x17a478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17a47c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17a47cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a480: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17a480u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a484: 0xd21821  addu        $v1, $a2, $s2
    ctx->pc = 0x17a484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17a488: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a48c: 0x24879a90  addiu       $a3, $a0, -0x6570
    ctx->pc = 0x17a48cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17a490: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x17a490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17a494: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x17a494u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17a498: 0x34930008  ori         $s3, $a0, 0x8
    ctx->pc = 0x17a498u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x17a49c: 0xa0d30000  sb          $s3, 0x0($a2)
    ctx->pc = 0x17a49cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 19));
label_17a4a0:
    // 0x17a4a0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x17a4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17a4a4: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x17a4a4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_17a4a8:
    // 0x17a4a8: 0x2a41000f  slti        $at, $s2, 0xF
    ctx->pc = 0x17a4a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x17a4ac: 0x1420feae  bnez        $at, . + 4 + (-0x152 << 2)
    ctx->pc = 0x17A4ACu;
    {
        const bool branch_taken_0x17a4ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a4ac) {
            ctx->pc = 0x179F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179f68;
        }
    }
    ctx->pc = 0x17A4B4u;
    // 0x17a4b4: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x17a4b4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a4b8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x17A4B8u;
    {
        const bool branch_taken_0x17a4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a4b8) {
            ctx->pc = 0x17A608u;
            goto label_17a608;
        }
    }
    ctx->pc = 0x17A4C0u;
label_17a4c0:
    // 0x17a4c0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x17a4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17a4c4: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x17a4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x17a4c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17a4cc: 0x244698b0  addiu       $a2, $v0, -0x6750
    ctx->pc = 0x17a4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x17a4d0: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x17a4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17a4d4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x17a4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17a4d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a4d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a4dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17a4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a4e0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A4E0u;
    SET_GPR_U32(ctx, 31, 0x17A4E8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A4E0u, 0x17A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A4E8u;
label_17a4e8:
    // 0x17a4e8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17a4e8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a4ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a4f0: 0x12030027  beq         $s0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x17A4F0u;
    {
        const bool branch_taken_0x17a4f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x17a4f0) {
            ctx->pc = 0x17A590u;
            goto label_17a590;
        }
    }
    ctx->pc = 0x17A4F8u;
    // 0x17a4f8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x17a4f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a4fc: 0x1207001c  beq         $s0, $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x17A4FCu;
    {
        const bool branch_taken_0x17a4fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        if (branch_taken_0x17a4fc) {
            ctx->pc = 0x17A570u;
            goto label_17a570;
        }
    }
    ctx->pc = 0x17A504u;
    // 0x17a504: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17a504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a508: 0x1206000f  beq         $s0, $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x17A508u;
    {
        const bool branch_taken_0x17a508 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 6));
        if (branch_taken_0x17a508) {
            ctx->pc = 0x17A548u;
            goto label_17a548;
        }
    }
    ctx->pc = 0x17A510u;
    // 0x17a510: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A510u;
    {
        const bool branch_taken_0x17a510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a510) {
            ctx->pc = 0x17A520u;
            goto label_17a520;
        }
    }
    ctx->pc = 0x17A518u;
    // 0x17a518: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17A518u;
    {
        const bool branch_taken_0x17a518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a518) {
            ctx->pc = 0x17A590u;
            goto label_17a590;
        }
    }
    ctx->pc = 0x17A520u;
label_17a520:
    // 0x17a520: 0x138880  sll         $s1, $s3, 2
    ctx->pc = 0x17a520u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17a524: 0x2332821  addu        $a1, $s1, $s3
    ctx->pc = 0x17a524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x17a528: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a52c: 0x248398b0  addiu       $v1, $a0, -0x6750
    ctx->pc = 0x17a52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940848));
    // 0x17a530: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17a530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17a534: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x17a534u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a538: 0x34e30020  ori         $v1, $a3, 0x20
    ctx->pc = 0x17a538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32);
    // 0x17a53c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x17a53cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17a540: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17A540u;
    {
        const bool branch_taken_0x17a540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a540) {
            ctx->pc = 0x17A590u;
            goto label_17a590;
        }
    }
    ctx->pc = 0x17A548u;
label_17a548:
    // 0x17a548: 0x133080  sll         $a2, $s3, 2
    ctx->pc = 0x17a548u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17a54c: 0xd31821  addu        $v1, $a2, $s3
    ctx->pc = 0x17a54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x17a550: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17a550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17a554: 0x24a498b0  addiu       $a0, $a1, -0x6750
    ctx->pc = 0x17a554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940848));
    // 0x17a558: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17a558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17a55c: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x17a55cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a560: 0x34c40040  ori         $a0, $a2, 0x40
    ctx->pc = 0x17a560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
    // 0x17a564: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x17a564u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17a568: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17A568u;
    {
        const bool branch_taken_0x17a568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a568) {
            ctx->pc = 0x17A590u;
            goto label_17a590;
        }
    }
    ctx->pc = 0x17A570u;
label_17a570:
    // 0x17a570: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x17a570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17a574: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x17a574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x17a578: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a57c: 0x248398b0  addiu       $v1, $a0, -0x6750
    ctx->pc = 0x17a57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940848));
    // 0x17a580: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17a580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17a584: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17a584u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a588: 0x34a30080  ori         $v1, $a1, 0x80
    ctx->pc = 0x17a588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)128);
    // 0x17a58c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x17a58cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_17a590:
    // 0x17a590: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x17a590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17a594: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17a594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17a598: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A598u;
    SET_GPR_U32(ctx, 31, 0x17A5A0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A598u, 0x17A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A5A0u;
label_17a5a0:
    // 0x17a5a0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17a5a0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a5a4: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17a5a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17a5a8: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x17a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17a5ac: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x17a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x17a5b0: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17a5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17a5b4: 0x24c398b0  addiu       $v1, $a2, -0x6750
    ctx->pc = 0x17a5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940848));
    // 0x17a5b8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17a5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a5bc: 0xa0870001  sb          $a3, 0x1($a0)
    ctx->pc = 0x17a5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x17a5c0: 0x133880  sll         $a3, $s3, 2
    ctx->pc = 0x17a5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17a5c4: 0xf31821  addu        $v1, $a3, $s3
    ctx->pc = 0x17a5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x17a5c8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17a5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17a5cc: 0x24c598b0  addiu       $a1, $a2, -0x6750
    ctx->pc = 0x17a5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940848));
    // 0x17a5d0: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x17a5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a5d4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17a5d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a5d8: 0x34650002  ori         $a1, $v1, 0x2
    ctx->pc = 0x17a5d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x17a5dc: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x17a5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a5e0: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x17a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17a5e4: 0x734021  addu        $t0, $v1, $s3
    ctx->pc = 0x17a5e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x17a5e8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a5ec: 0x248798b0  addiu       $a3, $a0, -0x6750
    ctx->pc = 0x17a5ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940848));
    // 0x17a5f0: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x17a5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17a5f4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x17a5f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a5f8: 0x34c50008  ori         $a1, $a2, 0x8
    ctx->pc = 0x17a5f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
    // 0x17a5fc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17a5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a600: 0x26680001  addiu       $t0, $s3, 0x1
    ctx->pc = 0x17a600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x17a604: 0x71009e28  paddub      $s3, $t0, $zero
    ctx->pc = 0x17a604u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_17a608:
    // 0x17a608: 0x2a640004  slti        $a0, $s3, 0x4
    ctx->pc = 0x17a608u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17a60c: 0x1480ffac  bnez        $a0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x17A60Cu;
    {
        const bool branch_taken_0x17a60c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a60c) {
            ctx->pc = 0x17A4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a4c0;
        }
    }
    ctx->pc = 0x17A614u;
    // 0x17a614: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x17A614u;
    {
        const bool branch_taken_0x17a614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a614) {
            ctx->pc = 0x17ABB8u;
            goto label_17abb8;
        }
    }
    ctx->pc = 0x17A61Cu;
label_17a61c:
    // 0x17a61c: 0x123880  sll         $a3, $s2, 2
    ctx->pc = 0x17a61cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a620: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x17a620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x17a624: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17a624u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17a628: 0x24c59a90  addiu       $a1, $a2, -0x6570
    ctx->pc = 0x17a628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17a62c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x17a62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a630: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x17a630u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17a634: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a634u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a638: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x17a638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a63c: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x17a63cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x17a640: 0x26059a90  addiu       $a1, $s0, -0x6570
    ctx->pc = 0x17a640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941328));
    // 0x17a644: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17a644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a648: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x17a648u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x17a64c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x17a64cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17a650: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x17a650u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a654: 0x2322021  addu        $a0, $s1, $s2
    ctx->pc = 0x17a654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x17a658: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a65c: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17a65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a660: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17a660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17a664: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x17a664u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x17a668: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a668u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a66c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17a66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a670: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A670u;
    SET_GPR_U32(ctx, 31, 0x17A678u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A670u, 0x17A678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A678u;
label_17a678:
    // 0x17a678: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17a678u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a67c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a680: 0x10c30027  beq         $a2, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x17A680u;
    {
        const bool branch_taken_0x17a680 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x17a680) {
            ctx->pc = 0x17A720u;
            goto label_17a720;
        }
    }
    ctx->pc = 0x17A688u;
    // 0x17a688: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17a688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a68c: 0x10c4001c  beq         $a2, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x17A68Cu;
    {
        const bool branch_taken_0x17a68c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x17a68c) {
            ctx->pc = 0x17A700u;
            goto label_17a700;
        }
    }
    ctx->pc = 0x17A694u;
    // 0x17a694: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17a694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a698: 0x10c3000f  beq         $a2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x17A698u;
    {
        const bool branch_taken_0x17a698 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x17a698) {
            ctx->pc = 0x17A6D8u;
            goto label_17a6d8;
        }
    }
    ctx->pc = 0x17A6A0u;
    // 0x17a6a0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A6A0u;
    {
        const bool branch_taken_0x17a6a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a6a0) {
            ctx->pc = 0x17A6B0u;
            goto label_17a6b0;
        }
    }
    ctx->pc = 0x17A6A8u;
    // 0x17a6a8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17A6A8u;
    {
        const bool branch_taken_0x17a6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a6a8) {
            ctx->pc = 0x17A720u;
            goto label_17a720;
        }
    }
    ctx->pc = 0x17A6B0u;
label_17a6b0:
    // 0x17a6b0: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17a6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a6b4: 0xb23821  addu        $a3, $a1, $s2
    ctx->pc = 0x17a6b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17a6b8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17a6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17a6bc: 0x24d19a90  addiu       $s1, $a2, -0x6570
    ctx->pc = 0x17a6bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17a6c0: 0x2271821  addu        $v1, $s1, $a3
    ctx->pc = 0x17a6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x17a6c4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17a6c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a6c8: 0x34850020  ori         $a1, $a0, 0x20
    ctx->pc = 0x17a6c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x17a6cc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17a6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a6d0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17A6D0u;
    {
        const bool branch_taken_0x17a6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a6d0) {
            ctx->pc = 0x17A720u;
            goto label_17a720;
        }
    }
    ctx->pc = 0x17A6D8u;
label_17a6d8:
    // 0x17a6d8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a6dc: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17a6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a6e0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17a6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17a6e4: 0x24a69a90  addiu       $a2, $a1, -0x6570
    ctx->pc = 0x17a6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17a6e8: 0xc43821  addu        $a3, $a2, $a0
    ctx->pc = 0x17a6e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17a6ec: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x17a6ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17a6f0: 0x34660040  ori         $a2, $v1, 0x40
    ctx->pc = 0x17a6f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x17a6f4: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x17a6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17a6f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17A6F8u;
    {
        const bool branch_taken_0x17a6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a6f8) {
            ctx->pc = 0x17A720u;
            goto label_17a720;
        }
    }
    ctx->pc = 0x17A700u;
label_17a700:
    // 0x17a700: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a704: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x17a704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a708: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a70c: 0x24859a90  addiu       $a1, $a0, -0x6570
    ctx->pc = 0x17a70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17a710: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17a710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a714: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17a714u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a718: 0x34850080  ori         $a1, $a0, 0x80
    ctx->pc = 0x17a718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x17a71c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17a71cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_17a720:
    // 0x17a720: 0x2a410014  slti        $at, $s2, 0x14
    ctx->pc = 0x17a720u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x17a724: 0x10200056  beqz        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x17A724u;
    {
        const bool branch_taken_0x17a724 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a724) {
            ctx->pc = 0x17A880u;
            goto label_17a880;
        }
    }
    ctx->pc = 0x17A72Cu;
    // 0x17a72c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x17a72cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17a730: 0x123880  sll         $a3, $s2, 2
    ctx->pc = 0x17a730u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a734: 0xf23021  addu        $a2, $a3, $s2
    ctx->pc = 0x17a734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x17a738: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17a738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17a73c: 0x24a49a90  addiu       $a0, $a1, -0x6570
    ctx->pc = 0x17a73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17a740: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x17a740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17a744: 0xa0680001  sb          $t0, 0x1($v1)
    ctx->pc = 0x17a744u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x17a748: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a748u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a74c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17a74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17a750: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A750u;
    SET_GPR_U32(ctx, 31, 0x17A758u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A750u, 0x17A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A758u;
label_17a758:
    // 0x17a758: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17a758u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a75c: 0x2c810032  sltiu       $at, $a0, 0x32
    ctx->pc = 0x17a75cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17a760: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17A760u;
    {
        const bool branch_taken_0x17a760 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a760) {
            ctx->pc = 0x17A78Cu;
            goto label_17a78c;
        }
    }
    ctx->pc = 0x17A768u;
    // 0x17a768: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17a768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17a76c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17a76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a770: 0x724021  addu        $t0, $v1, $s2
    ctx->pc = 0x17a770u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17a774: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a778: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17a778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17a77c: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x17a77cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x17a780: 0xa0e50000  sb          $a1, 0x0($a3)
    ctx->pc = 0x17a780u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a784: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x17A784u;
    {
        const bool branch_taken_0x17a784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a784) {
            ctx->pc = 0x17ABB0u;
            goto label_17abb0;
        }
    }
    ctx->pc = 0x17A78Cu;
label_17a78c:
    // 0x17a78c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x17a78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a790: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17a790u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a794: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17a794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17a798: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a79c: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x17a79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a7a0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17a7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a7a4: 0xa0a60002  sb          $a2, 0x2($a1)
    ctx->pc = 0x17a7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 6));
label_17a7a8:
    // 0x17a7a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a7a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a7ac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17a7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a7b0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A7B0u;
    SET_GPR_U32(ctx, 31, 0x17A7B8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A7B0u, 0x17A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A7B8u;
label_17a7b8:
    // 0x17a7b8: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x17a7b8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a7bc: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x17a7bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x17a7c0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x17a7c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17a7c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a7c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a7c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17a7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a7cc: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17a7ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17a7d0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A7D0u;
    SET_GPR_U32(ctx, 31, 0x17A7D8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A7D0u, 0x17A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A7D8u;
label_17a7d8:
    // 0x17a7d8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17a7d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a7dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17a7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17a7e0: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x17a7e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17a7e4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17a7e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a7e8: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x17a7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17a7ec: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x17a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17a7f0: 0x27838918  addiu       $v1, $gp, -0x76E8
    ctx->pc = 0x17a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x17a7f4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17a7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a7f8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17a7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a7fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17a7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a800: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x17a800u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17a804: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17a804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17a808: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17a808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17a80c: 0x1483ffe6  bne         $a0, $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x17A80Cu;
    {
        const bool branch_taken_0x17a80c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17a80c) {
            ctx->pc = 0x17A7A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a7a8;
        }
    }
    ctx->pc = 0x17A814u;
    // 0x17a814: 0x324800ff  andi        $t0, $s2, 0xFF
    ctx->pc = 0x17a814u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17a818: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17a818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a81c: 0x32840  sll         $a1, $v1, 1
    ctx->pc = 0x17a81cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17a820: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x17a820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a824: 0x27838918  addiu       $v1, $gp, -0x76E8
    ctx->pc = 0x17a824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x17a828: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x17a828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a82c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17a82cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a830: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x17a830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17a834: 0xa0c80000  sb          $t0, 0x0($a2)
    ctx->pc = 0x17a834u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x17a838: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17a838u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a83c: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17a83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17a840: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a844: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x17a844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a848: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x17a848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17a84c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x17a84cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a850: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x17a850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17a854: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x17a854u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17a858: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17a858u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a85c: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17a85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17a860: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a864: 0x24689a90  addiu       $t0, $v1, -0x6570
    ctx->pc = 0x17a864u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a868: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x17a868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x17a86c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17a86cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a870: 0x34670008  ori         $a3, $v1, 0x8
    ctx->pc = 0x17a870u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x17a874: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x17a874u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17a878: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x17A878u;
    {
        const bool branch_taken_0x17a878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a878) {
            ctx->pc = 0x17ABB0u;
            goto label_17abb0;
        }
    }
    ctx->pc = 0x17A880u;
label_17a880:
    // 0x17a880: 0x2a410019  slti        $at, $s2, 0x19
    ctx->pc = 0x17a880u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x17a884: 0x10200056  beqz        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x17A884u;
    {
        const bool branch_taken_0x17a884 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a884) {
            ctx->pc = 0x17A9E0u;
            goto label_17a9e0;
        }
    }
    ctx->pc = 0x17A88Cu;
    // 0x17a88c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x17a88cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17a890: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a890u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a894: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x17a894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a898: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a89c: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x17a89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a8a0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x17a8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17a8a4: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x17a8a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x17a8a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a8a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a8ac: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17a8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17a8b0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A8B0u;
    SET_GPR_U32(ctx, 31, 0x17A8B8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A8B0u, 0x17A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A8B8u;
label_17a8b8:
    // 0x17a8b8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x17a8b8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a8bc: 0x2ce10032  sltiu       $at, $a3, 0x32
    ctx->pc = 0x17a8bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17a8c0: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17A8C0u;
    {
        const bool branch_taken_0x17a8c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a8c0) {
            ctx->pc = 0x17A8ECu;
            goto label_17a8ec;
        }
    }
    ctx->pc = 0x17A8C8u;
    // 0x17a8c8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x17a8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17a8cc: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a8d0: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x17a8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a8d4: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17a8d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17a8d8: 0x24c99a90  addiu       $t1, $a2, -0x6570
    ctx->pc = 0x17a8d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17a8dc: 0x1254021  addu        $t0, $t1, $a1
    ctx->pc = 0x17a8dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x17a8e0: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x17a8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17a8e4: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x17A8E4u;
    {
        const bool branch_taken_0x17a8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a8e4) {
            ctx->pc = 0x17ABB0u;
            goto label_17abb0;
        }
    }
    ctx->pc = 0x17A8ECu;
label_17a8ec:
    // 0x17a8ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17a8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a8f0: 0x123880  sll         $a3, $s2, 2
    ctx->pc = 0x17a8f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a8f4: 0xf23021  addu        $a2, $a3, $s2
    ctx->pc = 0x17a8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x17a8f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17a8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17a8fc: 0x24679a90  addiu       $a3, $v1, -0x6570
    ctx->pc = 0x17a8fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17a900: 0xe62821  addu        $a1, $a3, $a2
    ctx->pc = 0x17a900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x17a904: 0xa0a40002  sb          $a0, 0x2($a1)
    ctx->pc = 0x17a904u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 4));
label_17a908:
    // 0x17a908: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a908u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a90c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17a90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17a910: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A910u;
    SET_GPR_U32(ctx, 31, 0x17A918u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A910u, 0x17A918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A918u;
label_17a918:
    // 0x17a918: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17a918u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a91c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x17a91cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17a920: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17a920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a924: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17a924u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17a928: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17a928u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17a92c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x17a92cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a930: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x17a930u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17a934: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17A934u;
    SET_GPR_U32(ctx, 31, 0x17A93Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17A934u, 0x17A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A93Cu;
label_17a93c:
    // 0x17a93c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17a93cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17a940: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x17a940u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17a944: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17a944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a948: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17a948u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17a94c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17a94cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a950: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x17a950u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17a954: 0x27868920  addiu       $a2, $gp, -0x76E0
    ctx->pc = 0x17a954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x17a958: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x17a958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17a95c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17a95cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a960: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x17a960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17a964: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x17a964u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17a968: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17a968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17a96c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x17a96cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17a970: 0x1467ffe5  bne         $v1, $a3, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17A970u;
    {
        const bool branch_taken_0x17a970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x17a970) {
            ctx->pc = 0x17A908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a908;
        }
    }
    ctx->pc = 0x17A978u;
    // 0x17a978: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x17a978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17a97c: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x17a97cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17a980: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x17a980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x17a984: 0x27848920  addiu       $a0, $gp, -0x76E0
    ctx->pc = 0x17a984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x17a988: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17a988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17a98c: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17a98cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17a990: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x17a990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17a994: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17a994u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17a998: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17a998u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a99c: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x17a99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17a9a0: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17a9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17a9a4: 0x24c39a90  addiu       $v1, $a2, -0x6570
    ctx->pc = 0x17a9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17a9a8: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17a9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17a9ac: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17a9acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17a9b0: 0x34a60002  ori         $a2, $a1, 0x2
    ctx->pc = 0x17a9b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x17a9b4: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17a9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17a9b8: 0x124880  sll         $t1, $s2, 2
    ctx->pc = 0x17a9b8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a9bc: 0x1321821  addu        $v1, $t1, $s2
    ctx->pc = 0x17a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
    // 0x17a9c0: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x17a9c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x17a9c4: 0x25069a90  addiu       $a2, $t0, -0x6570
    ctx->pc = 0x17a9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941328));
    // 0x17a9c8: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x17a9c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17a9cc: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x17a9ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17a9d0: 0x34640008  ori         $a0, $v1, 0x8
    ctx->pc = 0x17a9d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x17a9d4: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x17a9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17a9d8: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x17A9D8u;
    {
        const bool branch_taken_0x17a9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a9d8) {
            ctx->pc = 0x17ABB0u;
            goto label_17abb0;
        }
    }
    ctx->pc = 0x17A9E0u;
label_17a9e0:
    // 0x17a9e0: 0x2a41001e  slti        $at, $s2, 0x1E
    ctx->pc = 0x17a9e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x17a9e4: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x17A9E4u;
    {
        const bool branch_taken_0x17a9e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a9e4) {
            ctx->pc = 0x17AB54u;
            goto label_17ab54;
        }
    }
    ctx->pc = 0x17A9ECu;
    // 0x17a9ec: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x17a9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17a9f0: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17a9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17a9f4: 0xd23021  addu        $a2, $a2, $s2
    ctx->pc = 0x17a9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17a9f8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17a9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17a9fc: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17a9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17aa00: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x17aa00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17aa04: 0xa0c50001  sb          $a1, 0x1($a2)
    ctx->pc = 0x17aa04u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x17aa08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17aa08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17aa0c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x17aa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17aa10: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17aa10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17aa14: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17AA14u;
    SET_GPR_U32(ctx, 31, 0x17AA1Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17AA14u, 0x17AA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AA1Cu;
label_17aa1c:
    // 0x17aa1c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17aa1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17aa20: 0x2c810032  sltiu       $at, $a0, 0x32
    ctx->pc = 0x17aa20u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17aa24: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17AA24u;
    {
        const bool branch_taken_0x17aa24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17aa24) {
            ctx->pc = 0x17AA50u;
            goto label_17aa50;
        }
    }
    ctx->pc = 0x17AA2Cu;
    // 0x17aa2c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17aa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17aa30: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17aa30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17aa34: 0xd21821  addu        $v1, $a2, $s2
    ctx->pc = 0x17aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17aa38: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17aa38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17aa3c: 0x24879a90  addiu       $a3, $a0, -0x6570
    ctx->pc = 0x17aa3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17aa40: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x17aa40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17aa44: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x17aa44u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17aa48: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x17AA48u;
    {
        const bool branch_taken_0x17aa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17aa48) {
            ctx->pc = 0x17ABB0u;
            goto label_17abb0;
        }
    }
    ctx->pc = 0x17AA50u;
label_17aa50:
    // 0x17aa50: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17aa50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17aa54: 0x129880  sll         $s3, $s2, 2
    ctx->pc = 0x17aa54u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17aa58: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x17aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x17aa5c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17aa60: 0x24459a90  addiu       $a1, $v0, -0x6570
    ctx->pc = 0x17aa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17aa64: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x17aa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17aa68: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x17aa68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x17aa6c: 0x0  nop
    ctx->pc = 0x17aa6cu;
    // NOP
label_17aa70:
    // 0x17aa70: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17aa70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17aa74: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x17aa74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17aa78: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17aa78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17aa7c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17AA7Cu;
    SET_GPR_U32(ctx, 31, 0x17AA84u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17AA7Cu, 0x17AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AA84u;
label_17aa84:
    // 0x17aa84: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17aa84u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17aa88: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17aa88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17aa8c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x17aa8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17aa90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17aa90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17aa94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17aa94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17aa98: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17aa98u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17aa9c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17AA9Cu;
    SET_GPR_U32(ctx, 31, 0x17AAA4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17AA9Cu, 0x17AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AAA4u;
label_17aaa4:
    // 0x17aaa4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x17aaa4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17aaa8: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x17aaa8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17aaac: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x17aaacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17aab0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17aab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17aab4: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17aab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17aab8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x17aab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17aabc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17aabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17aac0: 0x24a79a00  addiu       $a3, $a1, -0x6600
    ctx->pc = 0x17aac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941184));
    // 0x17aac4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x17aac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17aac8: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17aac8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17aacc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x17aaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17aad0: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x17aad0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17aad4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17aad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17aad8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17aad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17aadc: 0x1483ffe4  bne         $a0, $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x17AADCu;
    {
        const bool branch_taken_0x17aadc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17aadc) {
            ctx->pc = 0x17AA70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17aa70;
        }
    }
    ctx->pc = 0x17AAE4u;
    // 0x17aae4: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x17aae4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17aae8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17aae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17aaec: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17aaecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17aaf0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17aaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17aaf4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17aaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17aaf8: 0x24839a00  addiu       $v1, $a0, -0x6600
    ctx->pc = 0x17aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941184));
    // 0x17aafc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17aafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17ab00: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17ab00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17ab04: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17ab04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17ab08: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x17ab08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17ab0c: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17ab0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ab10: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x17ab10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17ab14: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17ab18: 0x24679a90  addiu       $a3, $v1, -0x6570
    ctx->pc = 0x17ab18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17ab1c: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x17ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x17ab20: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17ab20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17ab24: 0x34860002  ori         $a2, $a0, 0x2
    ctx->pc = 0x17ab24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17ab28: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x17ab28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17ab2c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17ab2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ab30: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17ab30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17ab34: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17ab34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17ab38: 0x24e39a90  addiu       $v1, $a3, -0x6570
    ctx->pc = 0x17ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17ab3c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17ab3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17ab40: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x17ab40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17ab44: 0x34a40008  ori         $a0, $a1, 0x8
    ctx->pc = 0x17ab44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x17ab48: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x17ab48u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17ab4c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x17AB4Cu;
    {
        const bool branch_taken_0x17ab4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ab4c) {
            ctx->pc = 0x17ABB0u;
            goto label_17abb0;
        }
    }
    ctx->pc = 0x17AB54u;
label_17ab54:
    // 0x17ab54: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ab58: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x17ab58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17ab5c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17ab60: 0x24689a90  addiu       $t0, $v1, -0x6570
    ctx->pc = 0x17ab60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17ab64: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x17ab64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x17ab68: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x17ab68u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17ab6c: 0x34e30010  ori         $v1, $a3, 0x10
    ctx->pc = 0x17ab6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16);
    // 0x17ab70: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x17ab70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17ab74: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x17ab74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x17ab78: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17ab78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ab7c: 0xb24021  addu        $t0, $a1, $s2
    ctx->pc = 0x17ab7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17ab80: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ab80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17ab84: 0x24879a90  addiu       $a3, $a0, -0x6570
    ctx->pc = 0x17ab84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17ab88: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x17ab88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17ab8c: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x17ab8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x17ab90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17ab90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ab94: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17ab94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ab98: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x17ab98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17ab9c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ab9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17aba0: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17aba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17aba4: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x17aba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17aba8: 0xa2060002  sb          $a2, 0x2($s0)
    ctx->pc = 0x17aba8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x17abac: 0x0  nop
    ctx->pc = 0x17abacu;
    // NOP
label_17abb0:
    // 0x17abb0: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x17abb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17abb4: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x17abb4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17abb8:
    // 0x17abb8: 0x2a41001f  slti        $at, $s2, 0x1F
    ctx->pc = 0x17abb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x17abbc: 0x1420fe97  bnez        $at, . + 4 + (-0x169 << 2)
    ctx->pc = 0x17ABBCu;
    {
        const bool branch_taken_0x17abbc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17abbc) {
            ctx->pc = 0x17A61Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a61c;
        }
    }
    ctx->pc = 0x17ABC4u;
    // 0x17abc4: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x17abc4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17abc8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x17ABC8u;
    {
        const bool branch_taken_0x17abc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17abc8) {
            ctx->pc = 0x17AD18u;
            goto label_17ad18;
        }
    }
    ctx->pc = 0x17ABD0u;
label_17abd0:
    // 0x17abd0: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x17abd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17abd4: 0x733021  addu        $a2, $v1, $s3
    ctx->pc = 0x17abd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x17abd8: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x17abd8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x17abdc: 0x262498d0  addiu       $a0, $s1, -0x6730
    ctx->pc = 0x17abdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940880));
    // 0x17abe0: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x17abe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17abe4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x17abe4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17abe8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17abe8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17abec: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17abecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17abf0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17ABF0u;
    SET_GPR_U32(ctx, 31, 0x17ABF8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17ABF0u, 0x17ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ABF8u;
label_17abf8:
    // 0x17abf8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17abf8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17abfc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17abfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17ac00: 0x10850027  beq         $a0, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x17AC00u;
    {
        const bool branch_taken_0x17ac00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x17ac00) {
            ctx->pc = 0x17ACA0u;
            goto label_17aca0;
        }
    }
    ctx->pc = 0x17AC08u;
    // 0x17ac08: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x17ac08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17ac0c: 0x1086001c  beq         $a0, $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x17AC0Cu;
    {
        const bool branch_taken_0x17ac0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x17ac0c) {
            ctx->pc = 0x17AC80u;
            goto label_17ac80;
        }
    }
    ctx->pc = 0x17AC14u;
    // 0x17ac14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17ac14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ac18: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x17AC18u;
    {
        const bool branch_taken_0x17ac18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17ac18) {
            ctx->pc = 0x17AC58u;
            goto label_17ac58;
        }
    }
    ctx->pc = 0x17AC20u;
    // 0x17ac20: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17AC20u;
    {
        const bool branch_taken_0x17ac20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ac20) {
            ctx->pc = 0x17AC30u;
            goto label_17ac30;
        }
    }
    ctx->pc = 0x17AC28u;
    // 0x17ac28: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17AC28u;
    {
        const bool branch_taken_0x17ac28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ac28) {
            ctx->pc = 0x17ACA0u;
            goto label_17aca0;
        }
    }
    ctx->pc = 0x17AC30u;
label_17ac30:
    // 0x17ac30: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x17ac30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17ac34: 0x931821  addu        $v1, $a0, $s3
    ctx->pc = 0x17ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x17ac38: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17ac38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17ac3c: 0x24a798d0  addiu       $a3, $a1, -0x6730
    ctx->pc = 0x17ac3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940880));
    // 0x17ac40: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x17ac40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17ac44: 0x90d10000  lbu         $s1, 0x0($a2)
    ctx->pc = 0x17ac44u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17ac48: 0x36230020  ori         $v1, $s1, 0x20
    ctx->pc = 0x17ac48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x17ac4c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x17ac4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17ac50: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17AC50u;
    {
        const bool branch_taken_0x17ac50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ac50) {
            ctx->pc = 0x17ACA0u;
            goto label_17aca0;
        }
    }
    ctx->pc = 0x17AC58u;
label_17ac58:
    // 0x17ac58: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x17ac58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17ac5c: 0x932821  addu        $a1, $a0, $s3
    ctx->pc = 0x17ac5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x17ac60: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ac60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17ac64: 0x246498d0  addiu       $a0, $v1, -0x6730
    ctx->pc = 0x17ac64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940880));
    // 0x17ac68: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x17ac68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17ac6c: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x17ac6cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17ac70: 0x34c70040  ori         $a3, $a2, 0x40
    ctx->pc = 0x17ac70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
    // 0x17ac74: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x17ac74u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17ac78: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17AC78u;
    {
        const bool branch_taken_0x17ac78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ac78) {
            ctx->pc = 0x17ACA0u;
            goto label_17aca0;
        }
    }
    ctx->pc = 0x17AC80u;
label_17ac80:
    // 0x17ac80: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x17ac80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17ac84: 0x733021  addu        $a2, $v1, $s3
    ctx->pc = 0x17ac84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x17ac88: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ac88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17ac8c: 0x246398d0  addiu       $v1, $v1, -0x6730
    ctx->pc = 0x17ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940880));
    // 0x17ac90: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17ac90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17ac94: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17ac94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17ac98: 0x34a30080  ori         $v1, $a1, 0x80
    ctx->pc = 0x17ac98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)128);
    // 0x17ac9c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x17ac9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_17aca0:
    // 0x17aca0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x17aca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17aca4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17aca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17aca8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17ACA8u;
    SET_GPR_U32(ctx, 31, 0x17ACB0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17ACA8u, 0x17ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ACB0u;
label_17acb0:
    // 0x17acb0: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x17acb0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17acb4: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x17acb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x17acb8: 0x133080  sll         $a2, $s3, 2
    ctx->pc = 0x17acb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17acbc: 0xd32821  addu        $a1, $a2, $s3
    ctx->pc = 0x17acbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x17acc0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17acc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17acc4: 0x248398d0  addiu       $v1, $a0, -0x6730
    ctx->pc = 0x17acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940880));
    // 0x17acc8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17accc: 0xa0a70001  sb          $a3, 0x1($a1)
    ctx->pc = 0x17acccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x17acd0: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x17acd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17acd4: 0x932821  addu        $a1, $a0, $s3
    ctx->pc = 0x17acd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x17acd8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17acdc: 0x246898d0  addiu       $t0, $v1, -0x6730
    ctx->pc = 0x17acdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940880));
    // 0x17ace0: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x17ace0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x17ace4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17ace4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17ace8: 0x34670002  ori         $a3, $v1, 0x2
    ctx->pc = 0x17ace8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x17acec: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x17acecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17acf0: 0x133080  sll         $a2, $s3, 2
    ctx->pc = 0x17acf0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17acf4: 0xd32821  addu        $a1, $a2, $s3
    ctx->pc = 0x17acf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x17acf8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17acf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17acfc: 0x248398d0  addiu       $v1, $a0, -0x6730
    ctx->pc = 0x17acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940880));
    // 0x17ad00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17ad00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17ad04: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x17ad04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17ad08: 0x34a50008  ori         $a1, $a1, 0x8
    ctx->pc = 0x17ad08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x17ad0c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17ad0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17ad10: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x17ad10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x17ad14: 0x0  nop
    ctx->pc = 0x17ad14u;
    // NOP
label_17ad18:
    // 0x17ad18: 0x2a650004  slti        $a1, $s3, 0x4
    ctx->pc = 0x17ad18u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17ad1c: 0x14a0ffac  bnez        $a1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x17AD1Cu;
    {
        const bool branch_taken_0x17ad1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ad1c) {
            ctx->pc = 0x17ABD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17abd0;
        }
    }
    ctx->pc = 0x17AD24u;
    // 0x17ad24: 0x100001a6  b           . + 4 + (0x1A6 << 2)
    ctx->pc = 0x17AD24u;
    {
        const bool branch_taken_0x17ad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ad24) {
            ctx->pc = 0x17B3C0u;
            goto label_17b3c0;
        }
    }
    ctx->pc = 0x17AD2Cu;
label_17ad2c:
    // 0x17ad2c: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x17ad2cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ad30: 0x2123021  addu        $a2, $s0, $s2
    ctx->pc = 0x17ad30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x17ad34: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17ad38: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x17ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17ad3c: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x17ad3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17ad40: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x17ad40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17ad44: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17ad44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ad48: 0xb23021  addu        $a2, $a1, $s2
    ctx->pc = 0x17ad48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17ad4c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ad4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17ad50: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17ad50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17ad54: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17ad54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17ad58: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x17ad58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x17ad5c: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x17ad5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17ad60: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ad64: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x17ad64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17ad68: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ad68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17ad6c: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17ad70: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x17ad70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17ad74: 0xa0e80004  sb          $t0, 0x4($a3)
    ctx->pc = 0x17ad74u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 8));
    // 0x17ad78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17ad78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ad7c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17ad7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17ad80: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17AD80u;
    SET_GPR_U32(ctx, 31, 0x17AD88u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17AD80u, 0x17AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD88u;
label_17ad88:
    // 0x17ad88: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17ad88u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17ad8c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17ad8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17ad90: 0x10c50027  beq         $a2, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x17AD90u;
    {
        const bool branch_taken_0x17ad90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x17ad90) {
            ctx->pc = 0x17AE30u;
            goto label_17ae30;
        }
    }
    ctx->pc = 0x17AD98u;
    // 0x17ad98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17ad98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17ad9c: 0x10c4001c  beq         $a2, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x17AD9Cu;
    {
        const bool branch_taken_0x17ad9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x17ad9c) {
            ctx->pc = 0x17AE10u;
            goto label_17ae10;
        }
    }
    ctx->pc = 0x17ADA4u;
    // 0x17ada4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17ada4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ada8: 0x10c3000f  beq         $a2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x17ADA8u;
    {
        const bool branch_taken_0x17ada8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x17ada8) {
            ctx->pc = 0x17ADE8u;
            goto label_17ade8;
        }
    }
    ctx->pc = 0x17ADB0u;
    // 0x17adb0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x17ADB0u;
    {
        const bool branch_taken_0x17adb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17adb0) {
            ctx->pc = 0x17ADC0u;
            goto label_17adc0;
        }
    }
    ctx->pc = 0x17ADB8u;
    // 0x17adb8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17ADB8u;
    {
        const bool branch_taken_0x17adb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17adb8) {
            ctx->pc = 0x17AE30u;
            goto label_17ae30;
        }
    }
    ctx->pc = 0x17ADC0u;
label_17adc0:
    // 0x17adc0: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17adc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17adc4: 0xd22821  addu        $a1, $a2, $s2
    ctx->pc = 0x17adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17adc8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17adc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17adcc: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17adccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17add0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17add0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17add4: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x17add4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17add8: 0x34830020  ori         $v1, $a0, 0x20
    ctx->pc = 0x17add8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x17addc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x17addcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17ade0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17ADE0u;
    {
        const bool branch_taken_0x17ade0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ade0) {
            ctx->pc = 0x17AE30u;
            goto label_17ae30;
        }
    }
    ctx->pc = 0x17ADE8u;
label_17ade8:
    // 0x17ade8: 0x124080  sll         $t0, $s2, 2
    ctx->pc = 0x17ade8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17adec: 0x1122021  addu        $a0, $t0, $s2
    ctx->pc = 0x17adecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x17adf0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17adf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17adf4: 0x24679a90  addiu       $a3, $v1, -0x6570
    ctx->pc = 0x17adf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17adf8: 0xe43021  addu        $a2, $a3, $a0
    ctx->pc = 0x17adf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x17adfc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x17adfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17ae00: 0x34850040  ori         $a1, $a0, 0x40
    ctx->pc = 0x17ae00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
    // 0x17ae04: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x17ae04u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17ae08: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17AE08u;
    {
        const bool branch_taken_0x17ae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ae08) {
            ctx->pc = 0x17AE30u;
            goto label_17ae30;
        }
    }
    ctx->pc = 0x17AE10u;
label_17ae10:
    // 0x17ae10: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17ae10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ae14: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17ae14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17ae18: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17ae1c: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17ae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17ae20: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x17ae20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17ae24: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x17ae24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17ae28: 0x34640080  ori         $a0, $v1, 0x80
    ctx->pc = 0x17ae28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x17ae2c: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x17ae2cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
label_17ae30:
    // 0x17ae30: 0x2a410024  slti        $at, $s2, 0x24
    ctx->pc = 0x17ae30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x17ae34: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x17AE34u;
    {
        const bool branch_taken_0x17ae34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ae34) {
            ctx->pc = 0x17AFA4u;
            goto label_17afa4;
        }
    }
    ctx->pc = 0x17AE3Cu;
    // 0x17ae3c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x17ae3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17ae40: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17ae40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ae44: 0xd24821  addu        $t1, $a2, $s2
    ctx->pc = 0x17ae44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17ae48: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x17ae48u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x17ae4c: 0x25049a90  addiu       $a0, $t0, -0x6570
    ctx->pc = 0x17ae4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941328));
    // 0x17ae50: 0x893821  addu        $a3, $a0, $t1
    ctx->pc = 0x17ae50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x17ae54: 0xa0e50001  sb          $a1, 0x1($a3)
    ctx->pc = 0x17ae54u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x17ae58: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17ae58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ae5c: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x17ae5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17ae60: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17ae60u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17ae64: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17AE64u;
    SET_GPR_U32(ctx, 31, 0x17AE6Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17AE64u, 0x17AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE6Cu;
label_17ae6c:
    // 0x17ae6c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17ae6cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17ae70: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x17ae70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17ae74: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17AE74u;
    {
        const bool branch_taken_0x17ae74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ae74) {
            ctx->pc = 0x17AEA0u;
            goto label_17aea0;
        }
    }
    ctx->pc = 0x17AE7Cu;
    // 0x17ae7c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x17ae7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17ae80: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17ae80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ae84: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x17ae84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17ae88: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17ae88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17ae8c: 0x24d09a90  addiu       $s0, $a2, -0x6570
    ctx->pc = 0x17ae8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17ae90: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x17ae90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x17ae94: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x17ae94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17ae98: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x17AE98u;
    {
        const bool branch_taken_0x17ae98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ae98) {
            ctx->pc = 0x17B3B8u;
            goto label_17b3b8;
        }
    }
    ctx->pc = 0x17AEA0u;
label_17aea0:
    // 0x17aea0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x17aea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17aea4: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17aea4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17aea8: 0xd28821  addu        $s1, $a2, $s2
    ctx->pc = 0x17aea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17aeac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17aeacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17aeb0: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x17aeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17aeb4: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x17aeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x17aeb8: 0xa0a70002  sb          $a3, 0x2($a1)
    ctx->pc = 0x17aeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x17aebc: 0x0  nop
    ctx->pc = 0x17aebcu;
    // NOP
label_17aec0:
    // 0x17aec0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17aec0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17aec4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x17aec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17aec8: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17aec8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17aecc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17AECCu;
    SET_GPR_U32(ctx, 31, 0x17AED4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17AECCu, 0x17AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AED4u;
label_17aed4:
    // 0x17aed4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17aed4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17aed8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17aed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17aedc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x17aedcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17aee0: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x17aee0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x17aee4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17aee4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17aee8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17aee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17aeec: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17aeecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17aef0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17AEF0u;
    SET_GPR_U32(ctx, 31, 0x17AEF8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17AEF0u, 0x17AEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AEF8u;
label_17aef8:
    // 0x17aef8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17aef8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17aefc: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17aefcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17af00: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x17af00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17af04: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x17af04u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x17af08: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x17af08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17af0c: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x17af0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x17af10: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17af10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17af14: 0x27838910  addiu       $v1, $gp, -0x76F0
    ctx->pc = 0x17af14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x17af18: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17af18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17af1c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17af1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17af20: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17af20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17af24: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17af24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17af28: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17af28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17af2c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17af30: 0x14c3ffe3  bne         $a2, $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x17AF30u;
    {
        const bool branch_taken_0x17af30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x17af30) {
            ctx->pc = 0x17AEC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17aec0;
        }
    }
    ctx->pc = 0x17AF38u;
    // 0x17af38: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x17af38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17af3c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17af3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17af40: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x17af40u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17af44: 0xc54821  addu        $t1, $a2, $a1
    ctx->pc = 0x17af44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17af48: 0x27838910  addiu       $v1, $gp, -0x76F0
    ctx->pc = 0x17af48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x17af4c: 0x694021  addu        $t0, $v1, $t1
    ctx->pc = 0x17af4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x17af50: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17af50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17af54: 0xc83821  addu        $a3, $a2, $t0
    ctx->pc = 0x17af54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x17af58: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x17af58u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17af5c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17af5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17af60: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17af60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17af64: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17af64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17af68: 0x24a69a90  addiu       $a2, $a1, -0x6570
    ctx->pc = 0x17af68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17af6c: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x17af6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17af70: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x17af70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17af74: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x17af74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17af78: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x17af78u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17af7c: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17af7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17af80: 0xd21821  addu        $v1, $a2, $s2
    ctx->pc = 0x17af80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17af84: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17af84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17af88: 0x24859a90  addiu       $a1, $a0, -0x6570
    ctx->pc = 0x17af88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17af8c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x17af8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17af90: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x17af90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17af94: 0x34640008  ori         $a0, $v1, 0x8
    ctx->pc = 0x17af94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x17af98: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x17af98u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17af9c: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x17AF9Cu;
    {
        const bool branch_taken_0x17af9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17af9c) {
            ctx->pc = 0x17B3B8u;
            goto label_17b3b8;
        }
    }
    ctx->pc = 0x17AFA4u;
label_17afa4:
    // 0x17afa4: 0x2a410029  slti        $at, $s2, 0x29
    ctx->pc = 0x17afa4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x17afa8: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x17AFA8u;
    {
        const bool branch_taken_0x17afa8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17afa8) {
            ctx->pc = 0x17B100u;
            goto label_17b100;
        }
    }
    ctx->pc = 0x17AFB0u;
    // 0x17afb0: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x17afb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17afb4: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17afb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17afb8: 0xd22021  addu        $a0, $a2, $s2
    ctx->pc = 0x17afb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17afbc: 0x3c130086  lui         $s3, 0x86
    ctx->pc = 0x17afbcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)134 << 16));
    // 0x17afc0: 0x26639a90  addiu       $v1, $s3, -0x6570
    ctx->pc = 0x17afc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941328));
    // 0x17afc4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x17afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17afc8: 0xa0470001  sb          $a3, 0x1($v0)
    ctx->pc = 0x17afc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x17afcc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17afccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17afd0: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17afd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17afd4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17AFD4u;
    SET_GPR_U32(ctx, 31, 0x17AFDCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17AFD4u, 0x17AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AFDCu;
label_17afdc:
    // 0x17afdc: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x17afdcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17afe0: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17AFE0u;
    {
        const bool branch_taken_0x17afe0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17afe0) {
            ctx->pc = 0x17B00Cu;
            goto label_17b00c;
        }
    }
    ctx->pc = 0x17AFE8u;
    // 0x17afe8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x17afe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17afec: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17afecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17aff0: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x17aff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17aff4: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x17aff4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x17aff8: 0x26039a90  addiu       $v1, $s0, -0x6570
    ctx->pc = 0x17aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941328));
    // 0x17affc: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x17affcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17b000: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x17b000u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b004: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x17B004u;
    {
        const bool branch_taken_0x17b004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b004) {
            ctx->pc = 0x17B3B8u;
            goto label_17b3b8;
        }
    }
    ctx->pc = 0x17B00Cu;
label_17b00c:
    // 0x17b00c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x17b00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b010: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x17b010u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b014: 0x2322821  addu        $a1, $s1, $s2
    ctx->pc = 0x17b014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x17b018: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17b018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17b01c: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17b020: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17b020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17b024: 0xa0a60002  sb          $a2, 0x2($a1)
    ctx->pc = 0x17b024u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 6));
label_17b028:
    // 0x17b028: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b028u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b02c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x17b02cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b030: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x17b030u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17b034: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B034u;
    SET_GPR_U32(ctx, 31, 0x17B03Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B034u, 0x17B03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B03Cu;
label_17b03c:
    // 0x17b03c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17b03cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b040: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17b040u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17b044: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17b044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17b048: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17b048u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b04c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b04cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b050: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17b050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b054: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B054u;
    SET_GPR_U32(ctx, 31, 0x17B05Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B054u, 0x17B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B05Cu;
label_17b05c:
    // 0x17b05c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17b05cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b060: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17b060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17b064: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17b064u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17b068: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x17b068u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17b06c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17b06cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b070: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17b070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17b074: 0x27858900  addiu       $a1, $gp, -0x7700
    ctx->pc = 0x17b074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x17b078: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x17b078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17b07c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17b07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b080: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17b080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b084: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17b084u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17b088: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x17b088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b08c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x17b08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17b090: 0x1464ffe5  bne         $v1, $a0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17B090u;
    {
        const bool branch_taken_0x17b090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x17b090) {
            ctx->pc = 0x17B028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b028;
        }
    }
    ctx->pc = 0x17B098u;
    // 0x17b098: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x17b098u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17b09c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17b09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b0a0: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x17b0a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17b0a4: 0x27838900  addiu       $v1, $gp, -0x7700
    ctx->pc = 0x17b0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x17b0a8: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x17b0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17b0ac: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17b0acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b0b0: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17b0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17b0b4: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17b0b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17b0b8: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17b0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b0bc: 0x923821  addu        $a3, $a0, $s2
    ctx->pc = 0x17b0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17b0c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b0c4: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x17b0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17b0c8: 0xc72821  addu        $a1, $a2, $a3
    ctx->pc = 0x17b0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x17b0cc: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x17b0ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17b0d0: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x17b0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17b0d4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x17b0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17b0d8: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b0dc: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x17b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b0e0: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x17b0e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x17b0e4: 0x25049a90  addiu       $a0, $t0, -0x6570
    ctx->pc = 0x17b0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941328));
    // 0x17b0e8: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x17b0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17b0ec: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x17b0ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17b0f0: 0x34660008  ori         $a2, $v1, 0x8
    ctx->pc = 0x17b0f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x17b0f4: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x17b0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b0f8: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x17B0F8u;
    {
        const bool branch_taken_0x17b0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b0f8) {
            ctx->pc = 0x17B3B8u;
            goto label_17b3b8;
        }
    }
    ctx->pc = 0x17B100u;
label_17b100:
    // 0x17b100: 0x2a41002e  slti        $at, $s2, 0x2E
    ctx->pc = 0x17b100u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x17b104: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x17B104u;
    {
        const bool branch_taken_0x17b104 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b104) {
            ctx->pc = 0x17B25Cu;
            goto label_17b25c;
        }
    }
    ctx->pc = 0x17B10Cu;
    // 0x17b10c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x17b10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17b110: 0x124080  sll         $t0, $s2, 2
    ctx->pc = 0x17b110u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b114: 0x1122021  addu        $a0, $t0, $s2
    ctx->pc = 0x17b114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x17b118: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17b118u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17b11c: 0x24e39a90  addiu       $v1, $a3, -0x6570
    ctx->pc = 0x17b11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17b120: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17b120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b124: 0xa0c50001  sb          $a1, 0x1($a2)
    ctx->pc = 0x17b124u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x17b128: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b128u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b12c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17b12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17b130: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B130u;
    SET_GPR_U32(ctx, 31, 0x17B138u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B130u, 0x17B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B138u;
label_17b138:
    // 0x17b138: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17b138u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b13c: 0x2ca10032  sltiu       $at, $a1, 0x32
    ctx->pc = 0x17b13cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17b140: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17B140u;
    {
        const bool branch_taken_0x17b140 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b140) {
            ctx->pc = 0x17B16Cu;
            goto label_17b16c;
        }
    }
    ctx->pc = 0x17B148u;
    // 0x17b148: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x17b148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17b14c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b14cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b150: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x17b150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b154: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b158: 0x24a39a90  addiu       $v1, $a1, -0x6570
    ctx->pc = 0x17b158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17b15c: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x17b15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17b160: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x17b160u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17b164: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x17B164u;
    {
        const bool branch_taken_0x17b164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b164) {
            ctx->pc = 0x17B3B8u;
            goto label_17b3b8;
        }
    }
    ctx->pc = 0x17B16Cu;
label_17b16c:
    // 0x17b16c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x17b16cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b170: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17b170u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b174: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x17b174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17b178: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b17c: 0x24a49a90  addiu       $a0, $a1, -0x6570
    ctx->pc = 0x17b17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17b180: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x17b180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17b184: 0xa0b10002  sb          $s1, 0x2($a1)
    ctx->pc = 0x17b184u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 17));
label_17b188:
    // 0x17b188: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b188u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b18c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17b18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b190: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17b190u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17b194: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B194u;
    SET_GPR_U32(ctx, 31, 0x17B19Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B194u, 0x17B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B19Cu;
label_17b19c:
    // 0x17b19c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17b19cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b1a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17b1a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17b1a4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17b1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17b1a8: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17b1a8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b1ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b1acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b1b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17b1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b1b4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B1B4u;
    SET_GPR_U32(ctx, 31, 0x17B1BCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B1B4u, 0x17B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B1BCu;
label_17b1bc:
    // 0x17b1bc: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x17b1bcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b1c0: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x17b1c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17b1c4: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x17b1c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17b1c8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17b1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b1cc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x17b1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17b1d0: 0x278588f8  addiu       $a1, $gp, -0x7708
    ctx->pc = 0x17b1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x17b1d4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17b1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17b1d8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17b1d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b1dc: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x17b1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17b1e0: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x17b1e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17b1e4: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x17b1e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17b1e8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17b1ec: 0x14e3ffe6  bne         $a3, $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x17B1ECu;
    {
        const bool branch_taken_0x17b1ec = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x17b1ec) {
            ctx->pc = 0x17B188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b188;
        }
    }
    ctx->pc = 0x17B1F4u;
    // 0x17b1f4: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x17b1f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17b1f8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17b1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b1fc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17b1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17b200: 0x278488f8  addiu       $a0, $gp, -0x7708
    ctx->pc = 0x17b200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x17b204: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x17b204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17b208: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17b208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b20c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17b20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17b210: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17b210u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b214: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b214u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b218: 0xb24021  addu        $t0, $a1, $s2
    ctx->pc = 0x17b218u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b21c: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17b21cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17b220: 0x24e69a90  addiu       $a2, $a3, -0x6570
    ctx->pc = 0x17b220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17b224: 0xc82821  addu        $a1, $a2, $t0
    ctx->pc = 0x17b224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x17b228: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x17b228u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17b22c: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x17b22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17b230: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x17b230u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17b234: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b234u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b238: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17b238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b23c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b240: 0x24a39a90  addiu       $v1, $a1, -0x6570
    ctx->pc = 0x17b240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17b244: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x17b244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b248: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x17b248u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x17b24c: 0x34830008  ori         $v1, $a0, 0x8
    ctx->pc = 0x17b24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x17b250: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x17b250u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17b254: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x17B254u;
    {
        const bool branch_taken_0x17b254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b254) {
            ctx->pc = 0x17B3B8u;
            goto label_17b3b8;
        }
    }
    ctx->pc = 0x17B25Cu;
label_17b25c:
    // 0x17b25c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x17b25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17b260: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17b260u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b264: 0xd22821  addu        $a1, $a2, $s2
    ctx->pc = 0x17b264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17b268: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17b268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17b26c: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17b26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17b270: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17b270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17b274: 0xa0670001  sb          $a3, 0x1($v1)
    ctx->pc = 0x17b274u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x17b278: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b278u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b27c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17b27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17b280: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B280u;
    SET_GPR_U32(ctx, 31, 0x17B288u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B280u, 0x17B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B288u;
label_17b288:
    // 0x17b288: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17b288u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b28c: 0x2ca10032  sltiu       $at, $a1, 0x32
    ctx->pc = 0x17b28cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17b290: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17B290u;
    {
        const bool branch_taken_0x17b290 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b290) {
            ctx->pc = 0x17B2BCu;
            goto label_17b2bc;
        }
    }
    ctx->pc = 0x17B298u;
    // 0x17b298: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x17b298u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17b29c: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b29cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b2a0: 0xb28021  addu        $s0, $a1, $s2
    ctx->pc = 0x17b2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b2a4: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17b2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17b2a8: 0x24c39a90  addiu       $v1, $a2, -0x6570
    ctx->pc = 0x17b2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17b2ac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x17b2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17b2b0: 0xa0730000  sb          $s3, 0x0($v1)
    ctx->pc = 0x17b2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x17b2b4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x17B2B4u;
    {
        const bool branch_taken_0x17b2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b2b4) {
            ctx->pc = 0x17B3B8u;
            goto label_17b3b8;
        }
    }
    ctx->pc = 0x17B2BCu;
label_17b2bc:
    // 0x17b2bc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x17b2bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b2c0: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b2c4: 0xb23021  addu        $a2, $a1, $s2
    ctx->pc = 0x17b2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b2c8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17b2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17b2cc: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17b2d0: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17b2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17b2d4: 0xa0910002  sb          $s1, 0x2($a0)
    ctx->pc = 0x17b2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 17));
label_17b2d8:
    // 0x17b2d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b2d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b2dc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x17b2dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b2e0: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x17b2e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x17b2e4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B2E4u;
    SET_GPR_U32(ctx, 31, 0x17B2ECu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B2E4u, 0x17B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2ECu;
label_17b2ec:
    // 0x17b2ec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17b2ecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b2f0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17b2f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17b2f4: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17b2f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b2f8: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x17b2f8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x17b2fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b2fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b300: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17b300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b304: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17b304u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b308: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B308u;
    SET_GPR_U32(ctx, 31, 0x17B310u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B308u, 0x17B310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B310u;
label_17b310:
    // 0x17b310: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x17b310u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b314: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x17b314u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17b318: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17b318u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b31c: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x17b31cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17b320: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17b320u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b324: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17b324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17b328: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x17b328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17b32c: 0x27868908  addiu       $a2, $gp, -0x76F8
    ctx->pc = 0x17b32cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x17b330: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x17b330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17b334: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17b334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b338: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x17b338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17b33c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x17b33cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17b340: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17b340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b344: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17b344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17b348: 0x1483ffe3  bne         $a0, $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x17B348u;
    {
        const bool branch_taken_0x17b348 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17b348) {
            ctx->pc = 0x17B2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b2d8;
        }
    }
    ctx->pc = 0x17B350u;
    // 0x17b350: 0x324800ff  andi        $t0, $s2, 0xFF
    ctx->pc = 0x17b350u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17b354: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17b354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b358: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17b358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17b35c: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x17b35cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b360: 0x27868908  addiu       $a2, $gp, -0x76F8
    ctx->pc = 0x17b360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x17b364: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x17b364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x17b368: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17b368u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b36c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17b36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17b370: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x17b370u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x17b374: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17b374u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b378: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x17b378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17b37c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b380: 0x24a79a90  addiu       $a3, $a1, -0x6570
    ctx->pc = 0x17b380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17b384: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x17b384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17b388: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17b388u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17b38c: 0x34850002  ori         $a1, $a0, 0x2
    ctx->pc = 0x17b38cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17b390: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17b390u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17b394: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17b394u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b398: 0xd24821  addu        $t1, $a2, $s2
    ctx->pc = 0x17b398u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17b39c: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x17b39cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x17b3a0: 0x25049a90  addiu       $a0, $t0, -0x6570
    ctx->pc = 0x17b3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941328));
    // 0x17b3a4: 0x893821  addu        $a3, $a0, $t1
    ctx->pc = 0x17b3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x17b3a8: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x17b3a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17b3ac: 0x34c30008  ori         $v1, $a2, 0x8
    ctx->pc = 0x17b3acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
    // 0x17b3b0: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x17b3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17b3b4: 0x0  nop
    ctx->pc = 0x17b3b4u;
    // NOP
label_17b3b8:
    // 0x17b3b8: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x17b3b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17b3bc: 0x70e09628  paddub      $s2, $a3, $zero
    ctx->pc = 0x17b3bcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_17b3c0:
    // 0x17b3c0: 0x2a410033  slti        $at, $s2, 0x33
    ctx->pc = 0x17b3c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x17b3c4: 0x1420fe59  bnez        $at, . + 4 + (-0x1A7 << 2)
    ctx->pc = 0x17B3C4u;
    {
        const bool branch_taken_0x17b3c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b3c4) {
            ctx->pc = 0x17AD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ad2c;
        }
    }
    ctx->pc = 0x17B3CCu;
    // 0x17b3cc: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x17b3ccu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b3d0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x17B3D0u;
    {
        const bool branch_taken_0x17b3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b3d0) {
            ctx->pc = 0x17B530u;
            goto label_17b530;
        }
    }
    ctx->pc = 0x17B3D8u;
label_17b3d8:
    // 0x17b3d8: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x17b3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17b3dc: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x17b3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x17b3e0: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17b3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17b3e4: 0x24d098f0  addiu       $s0, $a2, -0x6710
    ctx->pc = 0x17b3e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940912));
    // 0x17b3e8: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x17b3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x17b3ec: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x17b3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17b3f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b3f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b3f4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x17b3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17b3f8: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x17b3f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17b3fc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B3FCu;
    SET_GPR_U32(ctx, 31, 0x17B404u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B3FCu, 0x17B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B404u;
label_17b404:
    // 0x17b404: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17b404u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b408: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x17b408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17b40c: 0x10d10028  beq         $a2, $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x17B40Cu;
    {
        const bool branch_taken_0x17b40c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        if (branch_taken_0x17b40c) {
            ctx->pc = 0x17B4B0u;
            goto label_17b4b0;
        }
    }
    ctx->pc = 0x17B414u;
    // 0x17b414: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17b414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b418: 0x10c3001c  beq         $a2, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x17B418u;
    {
        const bool branch_taken_0x17b418 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x17b418) {
            ctx->pc = 0x17B48Cu;
            goto label_17b48c;
        }
    }
    ctx->pc = 0x17B420u;
    // 0x17b420: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17b420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b424: 0x10c4000f  beq         $a2, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x17B424u;
    {
        const bool branch_taken_0x17b424 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x17b424) {
            ctx->pc = 0x17B464u;
            goto label_17b464;
        }
    }
    ctx->pc = 0x17B42Cu;
    // 0x17b42c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x17B42Cu;
    {
        const bool branch_taken_0x17b42c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b42c) {
            ctx->pc = 0x17B43Cu;
            goto label_17b43c;
        }
    }
    ctx->pc = 0x17B434u;
    // 0x17b434: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x17B434u;
    {
        const bool branch_taken_0x17b434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b434) {
            ctx->pc = 0x17B4B0u;
            goto label_17b4b0;
        }
    }
    ctx->pc = 0x17B43Cu;
label_17b43c:
    // 0x17b43c: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x17b43cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17b440: 0xb33021  addu        $a2, $a1, $s3
    ctx->pc = 0x17b440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x17b444: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b448: 0x246598f0  addiu       $a1, $v1, -0x6710
    ctx->pc = 0x17b448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940912));
    // 0x17b44c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x17b44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x17b450: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x17b450u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17b454: 0x34c30020  ori         $v1, $a2, 0x20
    ctx->pc = 0x17b454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
    // 0x17b458: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x17b458u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17b45c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x17B45Cu;
    {
        const bool branch_taken_0x17b45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b45c) {
            ctx->pc = 0x17B4B0u;
            goto label_17b4b0;
        }
    }
    ctx->pc = 0x17B464u;
label_17b464:
    // 0x17b464: 0x133880  sll         $a3, $s3, 2
    ctx->pc = 0x17b464u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17b468: 0xf32821  addu        $a1, $a3, $s3
    ctx->pc = 0x17b468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x17b46c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17b46cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17b470: 0x24c398f0  addiu       $v1, $a2, -0x6710
    ctx->pc = 0x17b470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940912));
    // 0x17b474: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17b474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17b478: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17b478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17b47c: 0x34660040  ori         $a2, $v1, 0x40
    ctx->pc = 0x17b47cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x17b480: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17b480u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b484: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x17B484u;
    {
        const bool branch_taken_0x17b484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b484) {
            ctx->pc = 0x17B4B0u;
            goto label_17b4b0;
        }
    }
    ctx->pc = 0x17B48Cu;
label_17b48c:
    // 0x17b48c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x17b48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17b490: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x17b490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x17b494: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b498: 0x24a698f0  addiu       $a2, $a1, -0x6710
    ctx->pc = 0x17b498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940912));
    // 0x17b49c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17b49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17b4a0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17b4a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17b4a4: 0x34850080  ori         $a1, $a0, 0x80
    ctx->pc = 0x17b4a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x17b4a8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17b4a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17b4ac: 0x0  nop
    ctx->pc = 0x17b4acu;
    // NOP
label_17b4b0:
    // 0x17b4b0: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x17b4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17b4b4: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17b4b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17b4b8: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x17b4b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17b4bc: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x17b4bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x17b4c0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B4C0u;
    SET_GPR_U32(ctx, 31, 0x17B4C8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B4C0u, 0x17B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4C8u;
label_17b4c8:
    // 0x17b4c8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17b4c8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b4cc: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x17b4ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17b4d0: 0x133080  sll         $a2, $s3, 2
    ctx->pc = 0x17b4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17b4d4: 0xd33821  addu        $a3, $a2, $s3
    ctx->pc = 0x17b4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x17b4d8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b4dc: 0x246498f0  addiu       $a0, $v1, -0x6710
    ctx->pc = 0x17b4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940912));
    // 0x17b4e0: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x17b4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x17b4e4: 0xa0a80001  sb          $t0, 0x1($a1)
    ctx->pc = 0x17b4e4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x17b4e8: 0x133080  sll         $a2, $s3, 2
    ctx->pc = 0x17b4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17b4ec: 0xd33021  addu        $a2, $a2, $s3
    ctx->pc = 0x17b4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x17b4f0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17b4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17b4f4: 0x248398f0  addiu       $v1, $a0, -0x6710
    ctx->pc = 0x17b4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940912));
    // 0x17b4f8: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x17b4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17b4fc: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x17b4fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17b500: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x17b500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x17b504: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x17b504u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17b508: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x17b508u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17b50c: 0xb33021  addu        $a2, $a1, $s3
    ctx->pc = 0x17b50cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x17b510: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b514: 0x246498f0  addiu       $a0, $v1, -0x6710
    ctx->pc = 0x17b514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940912));
    // 0x17b518: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x17b518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17b51c: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x17b51cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17b520: 0x34c40008  ori         $a0, $a2, 0x8
    ctx->pc = 0x17b520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
    // 0x17b524: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x17b524u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17b528: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x17b528u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x17b52c: 0x0  nop
    ctx->pc = 0x17b52cu;
    // NOP
label_17b530:
    // 0x17b530: 0x2a630004  slti        $v1, $s3, 0x4
    ctx->pc = 0x17b530u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17b534: 0x1460ffa8  bnez        $v1, . + 4 + (-0x58 << 2)
    ctx->pc = 0x17B534u;
    {
        const bool branch_taken_0x17b534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b534) {
            ctx->pc = 0x17B3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b3d8;
        }
    }
    ctx->pc = 0x17B53Cu;
    // 0x17b53c: 0x100001aa  b           . + 4 + (0x1AA << 2)
    ctx->pc = 0x17B53Cu;
    {
        const bool branch_taken_0x17b53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b53c) {
            ctx->pc = 0x17BBE8u;
            goto label_17bbe8;
        }
    }
    ctx->pc = 0x17B544u;
label_17b544:
    // 0x17b544: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x17b544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b548: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x17b548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x17b54c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17b550: 0x24469a90  addiu       $a2, $v0, -0x6570
    ctx->pc = 0x17b550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17b554: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x17b554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x17b558: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x17b558u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17b55c: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b55cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b560: 0xb28021  addu        $s0, $a1, $s2
    ctx->pc = 0x17b560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b564: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b568: 0x24679a90  addiu       $a3, $v1, -0x6570
    ctx->pc = 0x17b568u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17b56c: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x17b56cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x17b570: 0xa0c00003  sb          $zero, 0x3($a2)
    ctx->pc = 0x17b570u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x17b574: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x17b574u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17b578: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b578u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b57c: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17b57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b580: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b584: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17b584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17b588: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x17b588u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17b58c: 0xa0f10004  sb          $s1, 0x4($a3)
    ctx->pc = 0x17b58cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 17));
    // 0x17b590: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b590u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b594: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17b594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17b598: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17b598u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b59c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B59Cu;
    SET_GPR_U32(ctx, 31, 0x17B5A4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B59Cu, 0x17B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5A4u;
label_17b5a4:
    // 0x17b5a4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17b5a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b5a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17b5ac: 0x10c30028  beq         $a2, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x17B5ACu;
    {
        const bool branch_taken_0x17b5ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x17b5ac) {
            ctx->pc = 0x17B650u;
            goto label_17b650;
        }
    }
    ctx->pc = 0x17B5B4u;
    // 0x17b5b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17b5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b5b8: 0x10c5001c  beq         $a2, $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x17B5B8u;
    {
        const bool branch_taken_0x17b5b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x17b5b8) {
            ctx->pc = 0x17B62Cu;
            goto label_17b62c;
        }
    }
    ctx->pc = 0x17B5C0u;
    // 0x17b5c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17b5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b5c4: 0x10c4000f  beq         $a2, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x17B5C4u;
    {
        const bool branch_taken_0x17b5c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x17b5c4) {
            ctx->pc = 0x17B604u;
            goto label_17b604;
        }
    }
    ctx->pc = 0x17B5CCu;
    // 0x17b5cc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x17B5CCu;
    {
        const bool branch_taken_0x17b5cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b5cc) {
            ctx->pc = 0x17B5DCu;
            goto label_17b5dc;
        }
    }
    ctx->pc = 0x17B5D4u;
    // 0x17b5d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x17B5D4u;
    {
        const bool branch_taken_0x17b5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b5d4) {
            ctx->pc = 0x17B650u;
            goto label_17b650;
        }
    }
    ctx->pc = 0x17B5DCu;
label_17b5dc:
    // 0x17b5dc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b5e0: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x17b5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b5e4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17b5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17b5e8: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17b5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17b5ec: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x17b5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17b5f0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x17b5f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17b5f4: 0x34830020  ori         $v1, $a0, 0x20
    ctx->pc = 0x17b5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
    // 0x17b5f8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x17b5f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17b5fc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x17B5FCu;
    {
        const bool branch_taken_0x17b5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b5fc) {
            ctx->pc = 0x17B650u;
            goto label_17b650;
        }
    }
    ctx->pc = 0x17B604u;
label_17b604:
    // 0x17b604: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17b604u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b608: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x17b608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17b60c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b610: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x17b610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17b614: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x17b614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17b618: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x17b618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17b61c: 0x34670040  ori         $a3, $v1, 0x40
    ctx->pc = 0x17b61cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x17b620: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x17b620u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17b624: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x17B624u;
    {
        const bool branch_taken_0x17b624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b624) {
            ctx->pc = 0x17B650u;
            goto label_17b650;
        }
    }
    ctx->pc = 0x17B62Cu;
label_17b62c:
    // 0x17b62c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b62cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b630: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17b630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b634: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17b634u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17b638: 0x24c39a90  addiu       $v1, $a2, -0x6570
    ctx->pc = 0x17b638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17b63c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17b63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b640: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x17b640u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17b644: 0x34e30080  ori         $v1, $a3, 0x80
    ctx->pc = 0x17b644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)128);
    // 0x17b648: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x17b648u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17b64c: 0x0  nop
    ctx->pc = 0x17b64cu;
    // NOP
label_17b650:
    // 0x17b650: 0x2a410038  slti        $at, $s2, 0x38
    ctx->pc = 0x17b650u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x17b654: 0x10200059  beqz        $at, . + 4 + (0x59 << 2)
    ctx->pc = 0x17B654u;
    {
        const bool branch_taken_0x17b654 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b654) {
            ctx->pc = 0x17B7BCu;
            goto label_17b7bc;
        }
    }
    ctx->pc = 0x17B65Cu;
    // 0x17b65c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x17b65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17b660: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b660u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b664: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17b664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b668: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b66c: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17b66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17b670: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17b670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17b674: 0xa0660001  sb          $a2, 0x1($v1)
    ctx->pc = 0x17b674u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b678: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b678u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b67c: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x17b67cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17b680: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x17b680u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x17b684: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B684u;
    SET_GPR_U32(ctx, 31, 0x17B68Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B684u, 0x17B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B68Cu;
label_17b68c:
    // 0x17b68c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17b68cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b690: 0x2c810032  sltiu       $at, $a0, 0x32
    ctx->pc = 0x17b690u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17b694: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17B694u;
    {
        const bool branch_taken_0x17b694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b694) {
            ctx->pc = 0x17B6C0u;
            goto label_17b6c0;
        }
    }
    ctx->pc = 0x17B69Cu;
    // 0x17b69c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x17b69cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17b6a0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b6a4: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x17b6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b6a8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b6ac: 0x24a89a90  addiu       $t0, $a1, -0x6570
    ctx->pc = 0x17b6acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17b6b0: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x17b6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x17b6b4: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x17b6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17b6b8: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x17B6B8u;
    {
        const bool branch_taken_0x17b6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b6b8) {
            ctx->pc = 0x17BBE0u;
            goto label_17bbe0;
        }
    }
    ctx->pc = 0x17B6C0u;
label_17b6c0:
    // 0x17b6c0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x17b6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b6c4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b6c8: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x17b6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b6cc: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b6d0: 0x24a59a90  addiu       $a1, $a1, -0x6570
    ctx->pc = 0x17b6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17b6d4: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x17b6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x17b6d8: 0xa0870002  sb          $a3, 0x2($a0)
    ctx->pc = 0x17b6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x17b6dc: 0x0  nop
    ctx->pc = 0x17b6dcu;
    // NOP
label_17b6e0:
    // 0x17b6e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b6e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b6e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17b6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b6e8: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17b6e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b6ec: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B6ECu;
    SET_GPR_U32(ctx, 31, 0x17B6F4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B6ECu, 0x17B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B6F4u;
label_17b6f4:
    // 0x17b6f4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17b6f4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b6f8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17b6f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b6fc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x17b6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b700: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17b700u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b704: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b704u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b708: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x17b708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b70c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x17b70cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17b710: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B710u;
    SET_GPR_U32(ctx, 31, 0x17B718u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B710u, 0x17B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B718u;
label_17b718:
    // 0x17b718: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17b718u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b71c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17b71cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b720: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17b720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17b724: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17b724u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b728: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17b728u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b72c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17b72cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17b730: 0x278588f0  addiu       $a1, $gp, -0x7710
    ctx->pc = 0x17b730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x17b734: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x17b734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17b738: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17b738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b73c: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17b73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17b740: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17b740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17b744: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17b744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17b748: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x17b748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17b74c: 0x14a7ffe4  bne         $a1, $a3, . + 4 + (-0x1C << 2)
    ctx->pc = 0x17B74Cu;
    {
        const bool branch_taken_0x17b74c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x17b74c) {
            ctx->pc = 0x17B6E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b6e0;
        }
    }
    ctx->pc = 0x17B754u;
    // 0x17b754: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x17b754u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17b758: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x17b758u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b75c: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x17b75cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x17b760: 0x278488f0  addiu       $a0, $gp, -0x7710
    ctx->pc = 0x17b760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x17b764: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x17b764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17b768: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17b768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b76c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17b76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17b770: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17b770u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b774: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b774u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b778: 0xb23021  addu        $a2, $a1, $s2
    ctx->pc = 0x17b778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b77c: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17b77cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17b780: 0x24e39a90  addiu       $v1, $a3, -0x6570
    ctx->pc = 0x17b780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17b784: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x17b784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17b788: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x17b788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17b78c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x17b78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x17b790: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x17b790u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17b794: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17b794u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b798: 0x922821  addu        $a1, $a0, $s2
    ctx->pc = 0x17b798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17b79c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b79cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b7a0: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x17b7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17b7a4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x17b7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17b7a8: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x17b7a8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17b7ac: 0x35070008  ori         $a3, $t0, 0x8
    ctx->pc = 0x17b7acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)8);
    // 0x17b7b0: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x17b7b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17b7b4: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x17B7B4u;
    {
        const bool branch_taken_0x17b7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b7b4) {
            ctx->pc = 0x17BBE0u;
            goto label_17bbe0;
        }
    }
    ctx->pc = 0x17B7BCu;
label_17b7bc:
    // 0x17b7bc: 0x2a41003d  slti        $at, $s2, 0x3D
    ctx->pc = 0x17b7bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x17b7c0: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x17B7C0u;
    {
        const bool branch_taken_0x17b7c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b7c0) {
            ctx->pc = 0x17B930u;
            goto label_17b930;
        }
    }
    ctx->pc = 0x17B7C8u;
    // 0x17b7c8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x17b7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17b7cc: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17b7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b7d0: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x17b7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17b7d4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b7d8: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17b7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17b7dc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17b7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17b7e0: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x17b7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b7e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b7e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b7e8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17b7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17b7ec: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B7ECu;
    SET_GPR_U32(ctx, 31, 0x17B7F4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B7ECu, 0x17B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B7F4u;
label_17b7f4:
    // 0x17b7f4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17b7f4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b7f8: 0x2c610032  sltiu       $at, $v1, 0x32
    ctx->pc = 0x17b7f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17b7fc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17B7FCu;
    {
        const bool branch_taken_0x17b7fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b7fc) {
            ctx->pc = 0x17B828u;
            goto label_17b828;
        }
    }
    ctx->pc = 0x17B804u;
    // 0x17b804: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x17b804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17b808: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17b808u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b80c: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x17b80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17b810: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17b810u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17b814: 0x24e69a90  addiu       $a2, $a3, -0x6570
    ctx->pc = 0x17b814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17b818: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x17b818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17b81c: 0xa0a80000  sb          $t0, 0x0($a1)
    ctx->pc = 0x17b81cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x17b820: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x17B820u;
    {
        const bool branch_taken_0x17b820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b820) {
            ctx->pc = 0x17BBE0u;
            goto label_17bbe0;
        }
    }
    ctx->pc = 0x17B828u;
label_17b828:
    // 0x17b828: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17b828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b82c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b830: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x17b830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b834: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b838: 0x24a59a90  addiu       $a1, $a1, -0x6570
    ctx->pc = 0x17b838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17b83c: 0xa39821  addu        $s3, $a1, $v1
    ctx->pc = 0x17b83cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17b840: 0xa2640002  sb          $a0, 0x2($s3)
    ctx->pc = 0x17b840u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x17b844: 0x0  nop
    ctx->pc = 0x17b844u;
    // NOP
label_17b848:
    // 0x17b848: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b848u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b84c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17b84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b850: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B850u;
    SET_GPR_U32(ctx, 31, 0x17B858u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B850u, 0x17B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B858u;
label_17b858:
    // 0x17b858: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17b858u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b85c: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17b85cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b860: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17b860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17b864: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17b864u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b868: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b868u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b86c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17b86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b870: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17b870u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b874: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B874u;
    SET_GPR_U32(ctx, 31, 0x17B87Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B874u, 0x17B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B87Cu;
label_17b87c:
    // 0x17b87c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x17b87cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b880: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17b880u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b884: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17b884u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b888: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x17b888u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17b88c: 0x322800ff  andi        $t0, $s1, 0xFF
    ctx->pc = 0x17b88cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b890: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x17b890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x17b894: 0x682821  addu        $a1, $v1, $t0
    ctx->pc = 0x17b894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x17b898: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17b898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17b89c: 0x248399f0  addiu       $v1, $a0, -0x6610
    ctx->pc = 0x17b89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941168));
    // 0x17b8a0: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x17b8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17b8a4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17b8a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b8a8: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x17b8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17b8ac: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x17b8acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17b8b0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17b8b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b8b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17b8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17b8b8: 0x1483ffe3  bne         $a0, $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x17B8B8u;
    {
        const bool branch_taken_0x17b8b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17b8b8) {
            ctx->pc = 0x17B848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b848;
        }
    }
    ctx->pc = 0x17B8C0u;
    // 0x17b8c0: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x17b8c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17b8c4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17b8c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17b8c8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17b8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17b8cc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x17b8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17b8d0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b8d4: 0x24a499f0  addiu       $a0, $a1, -0x6610
    ctx->pc = 0x17b8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941168));
    // 0x17b8d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17b8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17b8dc: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x17b8dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17b8e0: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x17b8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x17b8e4: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17b8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b8e8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b8ec: 0x723821  addu        $a3, $v1, $s2
    ctx->pc = 0x17b8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b8f0: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17b8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17b8f4: 0x24c49a90  addiu       $a0, $a2, -0x6570
    ctx->pc = 0x17b8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17b8f8: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x17b8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x17b8fc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x17b8fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17b900: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x17b900u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x17b904: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x17b904u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17b908: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b90c: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x17b90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b910: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17b910u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17b914: 0x24e39a90  addiu       $v1, $a3, -0x6570
    ctx->pc = 0x17b914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17b918: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17b918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17b91c: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17b91cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17b920: 0x34a60008  ori         $a2, $a1, 0x8
    ctx->pc = 0x17b920u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x17b924: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17b924u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17b928: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x17B928u;
    {
        const bool branch_taken_0x17b928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b928) {
            ctx->pc = 0x17BBE0u;
            goto label_17bbe0;
        }
    }
    ctx->pc = 0x17B930u;
label_17b930:
    // 0x17b930: 0x2a410042  slti        $at, $s2, 0x42
    ctx->pc = 0x17b930u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x17b934: 0x10200058  beqz        $at, . + 4 + (0x58 << 2)
    ctx->pc = 0x17B934u;
    {
        const bool branch_taken_0x17b934 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b934) {
            ctx->pc = 0x17BA98u;
            goto label_17ba98;
        }
    }
    ctx->pc = 0x17B93Cu;
    // 0x17b93c: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x17b93cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17b940: 0x124080  sll         $t0, $s2, 2
    ctx->pc = 0x17b940u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b944: 0x1122021  addu        $a0, $t0, $s2
    ctx->pc = 0x17b944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x17b948: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17b948u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17b94c: 0x24e69a90  addiu       $a2, $a3, -0x6570
    ctx->pc = 0x17b94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17b950: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17b950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17b954: 0xa0690001  sb          $t1, 0x1($v1)
    ctx->pc = 0x17b954u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x17b958: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b958u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b95c: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x17b95cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17b960: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x17b960u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17b964: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B964u;
    SET_GPR_U32(ctx, 31, 0x17B96Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B964u, 0x17B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B96Cu;
label_17b96c:
    // 0x17b96c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17b96cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b970: 0x2ca10032  sltiu       $at, $a1, 0x32
    ctx->pc = 0x17b970u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17b974: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17B974u;
    {
        const bool branch_taken_0x17b974 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b974) {
            ctx->pc = 0x17B9A0u;
            goto label_17b9a0;
        }
    }
    ctx->pc = 0x17B97Cu;
    // 0x17b97c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17b97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17b980: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17b980u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b984: 0xd28021  addu        $s0, $a2, $s2
    ctx->pc = 0x17b984u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17b988: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17b988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17b98c: 0x24679a90  addiu       $a3, $v1, -0x6570
    ctx->pc = 0x17b98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17b990: 0xf03021  addu        $a2, $a3, $s0
    ctx->pc = 0x17b990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x17b994: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x17b994u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17b998: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x17B998u;
    {
        const bool branch_taken_0x17b998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b998) {
            ctx->pc = 0x17BBE0u;
            goto label_17bbe0;
        }
    }
    ctx->pc = 0x17B9A0u;
label_17b9a0:
    // 0x17b9a0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x17b9a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b9a4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17b9a8: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17b9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17b9ac: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17b9acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17b9b0: 0x24a69a90  addiu       $a2, $a1, -0x6570
    ctx->pc = 0x17b9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17b9b4: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17b9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17b9b8: 0xa0710002  sb          $s1, 0x2($v1)
    ctx->pc = 0x17b9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 17));
    // 0x17b9bc: 0x0  nop
    ctx->pc = 0x17b9bcu;
    // NOP
label_17b9c0:
    // 0x17b9c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b9c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b9c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17b9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b9c8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B9C8u;
    SET_GPR_U32(ctx, 31, 0x17B9D0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B9C8u, 0x17B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B9D0u;
label_17b9d0:
    // 0x17b9d0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17b9d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b9d4: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17b9d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b9d8: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17b9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17b9dc: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17b9dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17b9e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17b9e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17b9e4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x17b9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b9e8: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x17b9e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17b9ec: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17B9ECu;
    SET_GPR_U32(ctx, 31, 0x17B9F4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17B9ECu, 0x17B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B9F4u;
label_17b9f4:
    // 0x17b9f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17b9f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17b9f8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17b9f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17b9fc: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17b9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17ba00: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17ba00u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17ba04: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17ba04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17ba08: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17ba08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17ba0c: 0x278688e0  addiu       $a2, $gp, -0x7720
    ctx->pc = 0x17ba0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x17ba10: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x17ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17ba14: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17ba14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17ba18: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x17ba18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17ba1c: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x17ba1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17ba20: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17ba20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17ba24: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x17ba24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17ba28: 0x1464ffe5  bne         $v1, $a0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17BA28u;
    {
        const bool branch_taken_0x17ba28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x17ba28) {
            ctx->pc = 0x17B9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b9c0;
        }
    }
    ctx->pc = 0x17BA30u;
    // 0x17ba30: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x17ba30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17ba34: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x17ba34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17ba38: 0x64840  sll         $t1, $a2, 1
    ctx->pc = 0x17ba38u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x17ba3c: 0x278388e0  addiu       $v1, $gp, -0x7720
    ctx->pc = 0x17ba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x17ba40: 0x694021  addu        $t0, $v1, $t1
    ctx->pc = 0x17ba40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x17ba44: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17ba44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17ba48: 0xc83821  addu        $a3, $a2, $t0
    ctx->pc = 0x17ba48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x17ba4c: 0xa0e50000  sb          $a1, 0x0($a3)
    ctx->pc = 0x17ba4cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17ba50: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17ba50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ba54: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17ba54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17ba58: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17ba58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17ba5c: 0x24a69a90  addiu       $a2, $a1, -0x6570
    ctx->pc = 0x17ba5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17ba60: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x17ba60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17ba64: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x17ba64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17ba68: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x17ba68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17ba6c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x17ba6cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17ba70: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17ba70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17ba74: 0xd21821  addu        $v1, $a2, $s2
    ctx->pc = 0x17ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17ba78: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ba78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17ba7c: 0x24859a90  addiu       $a1, $a0, -0x6570
    ctx->pc = 0x17ba7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17ba80: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x17ba80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17ba84: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x17ba84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17ba88: 0x34640008  ori         $a0, $v1, 0x8
    ctx->pc = 0x17ba88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x17ba8c: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x17ba8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17ba90: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x17BA90u;
    {
        const bool branch_taken_0x17ba90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ba90) {
            ctx->pc = 0x17BBE0u;
            goto label_17bbe0;
        }
    }
    ctx->pc = 0x17BA98u;
label_17ba98:
    // 0x17ba98: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x17ba98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17ba9c: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17ba9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17baa0: 0xd22021  addu        $a0, $a2, $s2
    ctx->pc = 0x17baa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17baa4: 0x3c130086  lui         $s3, 0x86
    ctx->pc = 0x17baa4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)134 << 16));
    // 0x17baa8: 0x26639a90  addiu       $v1, $s3, -0x6570
    ctx->pc = 0x17baa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941328));
    // 0x17baac: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x17baacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17bab0: 0xa0470001  sb          $a3, 0x1($v0)
    ctx->pc = 0x17bab0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x17bab4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17bab4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bab8: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x17bab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17babc: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BABCu;
    SET_GPR_U32(ctx, 31, 0x17BAC4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BABCu, 0x17BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BAC4u;
label_17bac4:
    // 0x17bac4: 0x2c410032  sltiu       $at, $v0, 0x32
    ctx->pc = 0x17bac4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17bac8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17BAC8u;
    {
        const bool branch_taken_0x17bac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bac8) {
            ctx->pc = 0x17BAF4u;
            goto label_17baf4;
        }
    }
    ctx->pc = 0x17BAD0u;
    // 0x17bad0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x17bad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17bad4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17bad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bad8: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x17bad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17badc: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x17badcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x17bae0: 0x26039a90  addiu       $v1, $s0, -0x6570
    ctx->pc = 0x17bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941328));
    // 0x17bae4: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x17bae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17bae8: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x17bae8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17baec: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x17BAECu;
    {
        const bool branch_taken_0x17baec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17baec) {
            ctx->pc = 0x17BBE0u;
            goto label_17bbe0;
        }
    }
    ctx->pc = 0x17BAF4u;
label_17baf4:
    // 0x17baf4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17baf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17baf8: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x17baf8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bafc: 0x2322821  addu        $a1, $s1, $s2
    ctx->pc = 0x17bafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x17bb00: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17bb00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17bb04: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17bb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17bb08: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17bb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17bb0c: 0xa0a60002  sb          $a2, 0x2($a1)
    ctx->pc = 0x17bb0cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 6));
label_17bb10:
    // 0x17bb10: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17bb10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bb14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x17bb14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bb18: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x17bb18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17bb1c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BB1Cu;
    SET_GPR_U32(ctx, 31, 0x17BB24u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BB1Cu, 0x17BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB24u;
label_17bb24:
    // 0x17bb24: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17bb24u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17bb28: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17bb28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17bb2c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17bb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17bb30: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17bb30u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17bb34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17bb34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bb38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17bb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17bb3c: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BB3Cu;
    SET_GPR_U32(ctx, 31, 0x17BB44u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BB3Cu, 0x17BB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BB44u;
label_17bb44:
    // 0x17bb44: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17bb44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17bb48: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17bb48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17bb4c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17bb4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17bb50: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x17bb50u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17bb54: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17bb54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17bb58: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17bb58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17bb5c: 0x278588e8  addiu       $a1, $gp, -0x7718
    ctx->pc = 0x17bb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x17bb60: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x17bb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17bb64: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17bb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17bb68: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17bb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17bb6c: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17bb6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17bb70: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x17bb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17bb74: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x17bb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17bb78: 0x1464ffe5  bne         $v1, $a0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17BB78u;
    {
        const bool branch_taken_0x17bb78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x17bb78) {
            ctx->pc = 0x17BB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bb10;
        }
    }
    ctx->pc = 0x17BB80u;
    // 0x17bb80: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x17bb80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17bb84: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17bb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17bb88: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x17bb88u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17bb8c: 0x278388e8  addiu       $v1, $gp, -0x7718
    ctx->pc = 0x17bb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x17bb90: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x17bb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17bb94: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17bb94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17bb98: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17bb9c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17bb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17bba0: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17bba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bba4: 0x923821  addu        $a3, $a0, $s2
    ctx->pc = 0x17bba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17bba8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17bba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17bbac: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x17bbacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17bbb0: 0xc72821  addu        $a1, $a2, $a3
    ctx->pc = 0x17bbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x17bbb4: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x17bbb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17bbb8: 0x34830002  ori         $v1, $a0, 0x2
    ctx->pc = 0x17bbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17bbbc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x17bbbcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17bbc0: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x17bbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bbc4: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x17bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x17bbc8: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x17bbc8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x17bbcc: 0x25049a90  addiu       $a0, $t0, -0x6570
    ctx->pc = 0x17bbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941328));
    // 0x17bbd0: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x17bbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17bbd4: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x17bbd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17bbd8: 0x34660008  ori         $a2, $v1, 0x8
    ctx->pc = 0x17bbd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x17bbdc: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x17bbdcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
label_17bbe0:
    // 0x17bbe0: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x17bbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17bbe4: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x17bbe4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_17bbe8:
    // 0x17bbe8: 0x2a410047  slti        $at, $s2, 0x47
    ctx->pc = 0x17bbe8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x17bbec: 0x1420fe55  bnez        $at, . + 4 + (-0x1AB << 2)
    ctx->pc = 0x17BBECu;
    {
        const bool branch_taken_0x17bbec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bbec) {
            ctx->pc = 0x17B544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b544;
        }
    }
    ctx->pc = 0x17BBF4u;
    // 0x17bbf4: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x17bbf4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bbf8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x17BBF8u;
    {
        const bool branch_taken_0x17bbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bbf8) {
            ctx->pc = 0x17BD48u;
            goto label_17bd48;
        }
    }
    ctx->pc = 0x17BC00u;
label_17bc00:
    // 0x17bc00: 0x134080  sll         $t0, $s3, 2
    ctx->pc = 0x17bc00u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17bc04: 0x1132021  addu        $a0, $t0, $s3
    ctx->pc = 0x17bc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 19)));
    // 0x17bc08: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17bc08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17bc0c: 0x24e39910  addiu       $v1, $a3, -0x66F0
    ctx->pc = 0x17bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940944));
    // 0x17bc10: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17bc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17bc14: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x17bc14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17bc18: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17bc18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bc1c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17bc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bc20: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BC20u;
    SET_GPR_U32(ctx, 31, 0x17BC28u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BC20u, 0x17BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BC28u;
label_17bc28:
    // 0x17bc28: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17bc28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17bc2c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17bc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bc30: 0x10a40027  beq         $a1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x17BC30u;
    {
        const bool branch_taken_0x17bc30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x17bc30) {
            ctx->pc = 0x17BCD0u;
            goto label_17bcd0;
        }
    }
    ctx->pc = 0x17BC38u;
    // 0x17bc38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17bc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17bc3c: 0x10a3001c  beq         $a1, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x17BC3Cu;
    {
        const bool branch_taken_0x17bc3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bc3c) {
            ctx->pc = 0x17BCB0u;
            goto label_17bcb0;
        }
    }
    ctx->pc = 0x17BC44u;
    // 0x17bc44: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x17bc44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bc48: 0x10b0000f  beq         $a1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x17BC48u;
    {
        const bool branch_taken_0x17bc48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x17bc48) {
            ctx->pc = 0x17BC88u;
            goto label_17bc88;
        }
    }
    ctx->pc = 0x17BC50u;
    // 0x17bc50: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BC50u;
    {
        const bool branch_taken_0x17bc50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bc50) {
            ctx->pc = 0x17BC60u;
            goto label_17bc60;
        }
    }
    ctx->pc = 0x17BC58u;
    // 0x17bc58: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17BC58u;
    {
        const bool branch_taken_0x17bc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bc58) {
            ctx->pc = 0x17BCD0u;
            goto label_17bcd0;
        }
    }
    ctx->pc = 0x17BC60u;
label_17bc60:
    // 0x17bc60: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x17bc60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17bc64: 0xb31821  addu        $v1, $a1, $s3
    ctx->pc = 0x17bc64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x17bc68: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17bc68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17bc6c: 0x24d19910  addiu       $s1, $a2, -0x66F0
    ctx->pc = 0x17bc6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940944));
    // 0x17bc70: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x17bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x17bc74: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17bc74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17bc78: 0x34650020  ori         $a1, $v1, 0x20
    ctx->pc = 0x17bc78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x17bc7c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x17bc7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17bc80: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17BC80u;
    {
        const bool branch_taken_0x17bc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bc80) {
            ctx->pc = 0x17BCD0u;
            goto label_17bcd0;
        }
    }
    ctx->pc = 0x17BC88u;
label_17bc88:
    // 0x17bc88: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x17bc88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17bc8c: 0x932821  addu        $a1, $a0, $s3
    ctx->pc = 0x17bc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x17bc90: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17bc90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17bc94: 0x24c39910  addiu       $v1, $a2, -0x66F0
    ctx->pc = 0x17bc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940944));
    // 0x17bc98: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17bc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17bc9c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17bc9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17bca0: 0x34650040  ori         $a1, $v1, 0x40
    ctx->pc = 0x17bca0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x17bca4: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x17bca4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17bca8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17BCA8u;
    {
        const bool branch_taken_0x17bca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bca8) {
            ctx->pc = 0x17BCD0u;
            goto label_17bcd0;
        }
    }
    ctx->pc = 0x17BCB0u;
label_17bcb0:
    // 0x17bcb0: 0x133880  sll         $a3, $s3, 2
    ctx->pc = 0x17bcb0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17bcb4: 0xf33021  addu        $a2, $a3, $s3
    ctx->pc = 0x17bcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x17bcb8: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x17bcb8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x17bcbc: 0x26239910  addiu       $v1, $s1, -0x66F0
    ctx->pc = 0x17bcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940944));
    // 0x17bcc0: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17bcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17bcc4: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17bcc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17bcc8: 0x34a30080  ori         $v1, $a1, 0x80
    ctx->pc = 0x17bcc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)128);
    // 0x17bccc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x17bcccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_17bcd0:
    // 0x17bcd0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x17bcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17bcd4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17bcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17bcd8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BCD8u;
    SET_GPR_U32(ctx, 31, 0x17BCE0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BCD8u, 0x17BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BCE0u;
label_17bce0:
    // 0x17bce0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17bce0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17bce4: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x17bce4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17bce8: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x17bce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17bcec: 0x733021  addu        $a2, $v1, $s3
    ctx->pc = 0x17bcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x17bcf0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17bcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17bcf4: 0x24639910  addiu       $v1, $v1, -0x66F0
    ctx->pc = 0x17bcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940944));
    // 0x17bcf8: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17bcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17bcfc: 0xa0870001  sb          $a3, 0x1($a0)
    ctx->pc = 0x17bcfcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x17bd00: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x17bd00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17bd04: 0xb31821  addu        $v1, $a1, $s3
    ctx->pc = 0x17bd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x17bd08: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17bd08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17bd0c: 0x24859910  addiu       $a1, $a0, -0x66F0
    ctx->pc = 0x17bd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940944));
    // 0x17bd10: 0xa34021  addu        $t0, $a1, $v1
    ctx->pc = 0x17bd10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17bd14: 0x91070000  lbu         $a3, 0x0($t0)
    ctx->pc = 0x17bd14u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x17bd18: 0x34e60002  ori         $a2, $a3, 0x2
    ctx->pc = 0x17bd18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)2);
    // 0x17bd1c: 0xa1060000  sb          $a2, 0x0($t0)
    ctx->pc = 0x17bd1cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17bd20: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x17bd20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x17bd24: 0xb32021  addu        $a0, $a1, $s3
    ctx->pc = 0x17bd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x17bd28: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17bd2c: 0x24659910  addiu       $a1, $v1, -0x66F0
    ctx->pc = 0x17bd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940944));
    // 0x17bd30: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17bd30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17bd34: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17bd34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17bd38: 0x34a30008  ori         $v1, $a1, 0x8
    ctx->pc = 0x17bd38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x17bd3c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x17bd3cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x17bd40: 0x26680001  addiu       $t0, $s3, 0x1
    ctx->pc = 0x17bd40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x17bd44: 0x71009e28  paddub      $s3, $t0, $zero
    ctx->pc = 0x17bd44u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
label_17bd48:
    // 0x17bd48: 0x2a640004  slti        $a0, $s3, 0x4
    ctx->pc = 0x17bd48u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17bd4c: 0x1480ffac  bnez        $a0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x17BD4Cu;
    {
        const bool branch_taken_0x17bd4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bd4c) {
            ctx->pc = 0x17BC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bc00;
        }
    }
    ctx->pc = 0x17BD54u;
    // 0x17bd54: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x17BD54u;
    {
        const bool branch_taken_0x17bd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bd54) {
            ctx->pc = 0x17BFB0u;
            goto label_17bfb0;
        }
    }
    ctx->pc = 0x17BD5Cu;
label_17bd5c:
    // 0x17bd5c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17bd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bd60: 0x723821  addu        $a3, $v1, $s2
    ctx->pc = 0x17bd60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17bd64: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17bd64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17bd68: 0x24c59a90  addiu       $a1, $a2, -0x6570
    ctx->pc = 0x17bd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17bd6c: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x17bd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17bd70: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x17bd70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x17bd74: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bd78: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x17bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17bd7c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17bd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17bd80: 0x24a59a90  addiu       $a1, $a1, -0x6570
    ctx->pc = 0x17bd80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17bd84: 0xa39821  addu        $s3, $a1, $v1
    ctx->pc = 0x17bd84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17bd88: 0xa2600003  sb          $zero, 0x3($s3)
    ctx->pc = 0x17bd88u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x17bd8c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x17bd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17bd90: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x17bd90u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bd94: 0x2123021  addu        $a2, $s0, $s2
    ctx->pc = 0x17bd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x17bd98: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17bd9c: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x17bd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17bda0: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x17bda0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17bda4: 0xa2250004  sb          $a1, 0x4($s1)
    ctx->pc = 0x17bda4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x17bda8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17bda8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bdac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17bdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bdb0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BDB0u;
    SET_GPR_U32(ctx, 31, 0x17BDB8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BDB0u, 0x17BDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BDB8u;
label_17bdb8:
    // 0x17bdb8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17bdb8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17bdbc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17bdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bdc0: 0x10c40027  beq         $a2, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x17BDC0u;
    {
        const bool branch_taken_0x17bdc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x17bdc0) {
            ctx->pc = 0x17BE60u;
            goto label_17be60;
        }
    }
    ctx->pc = 0x17BDC8u;
    // 0x17bdc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17bdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17bdcc: 0x10c3001c  beq         $a2, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x17BDCCu;
    {
        const bool branch_taken_0x17bdcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x17bdcc) {
            ctx->pc = 0x17BE40u;
            goto label_17be40;
        }
    }
    ctx->pc = 0x17BDD4u;
    // 0x17bdd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17bdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bdd8: 0x10c4000f  beq         $a2, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x17BDD8u;
    {
        const bool branch_taken_0x17bdd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x17bdd8) {
            ctx->pc = 0x17BE18u;
            goto label_17be18;
        }
    }
    ctx->pc = 0x17BDE0u;
    // 0x17bde0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BDE0u;
    {
        const bool branch_taken_0x17bde0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bde0) {
            ctx->pc = 0x17BDF0u;
            goto label_17bdf0;
        }
    }
    ctx->pc = 0x17BDE8u;
    // 0x17bde8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x17BDE8u;
    {
        const bool branch_taken_0x17bde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bde8) {
            ctx->pc = 0x17BE60u;
            goto label_17be60;
        }
    }
    ctx->pc = 0x17BDF0u;
label_17bdf0:
    // 0x17bdf0: 0x124080  sll         $t0, $s2, 2
    ctx->pc = 0x17bdf0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bdf4: 0x1121821  addu        $v1, $t0, $s2
    ctx->pc = 0x17bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x17bdf8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17bdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17bdfc: 0x24a49a90  addiu       $a0, $a1, -0x6570
    ctx->pc = 0x17bdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17be00: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17be00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17be04: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x17be04u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17be08: 0x34e50020  ori         $a1, $a3, 0x20
    ctx->pc = 0x17be08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32);
    // 0x17be0c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17be0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17be10: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x17BE10u;
    {
        const bool branch_taken_0x17be10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17be10) {
            ctx->pc = 0x17BE60u;
            goto label_17be60;
        }
    }
    ctx->pc = 0x17BE18u;
label_17be18:
    // 0x17be18: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17be18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17be1c: 0xd22821  addu        $a1, $a2, $s2
    ctx->pc = 0x17be1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17be20: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17be20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17be24: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17be24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17be28: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x17be28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17be2c: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x17be2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17be30: 0x34a40040  ori         $a0, $a1, 0x40
    ctx->pc = 0x17be30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)64);
    // 0x17be34: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x17be34u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17be38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17BE38u;
    {
        const bool branch_taken_0x17be38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17be38) {
            ctx->pc = 0x17BE60u;
            goto label_17be60;
        }
    }
    ctx->pc = 0x17BE40u;
label_17be40:
    // 0x17be40: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17be40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17be44: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x17be44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17be48: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17be48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17be4c: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17be4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17be50: 0x654021  addu        $t0, $v1, $a1
    ctx->pc = 0x17be50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17be54: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x17be54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x17be58: 0x34830080  ori         $v1, $a0, 0x80
    ctx->pc = 0x17be58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    // 0x17be5c: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x17be5cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
label_17be60:
    // 0x17be60: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x17be60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17be64: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17be64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17be68: 0xd22021  addu        $a0, $a2, $s2
    ctx->pc = 0x17be68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17be6c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17be6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17be70: 0x24a39a90  addiu       $v1, $a1, -0x6570
    ctx->pc = 0x17be70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17be74: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17be74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17be78: 0xa0870001  sb          $a3, 0x1($a0)
    ctx->pc = 0x17be78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x17be7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17be7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17be80: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x17be80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x17be84: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17be84u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17be88: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BE88u;
    SET_GPR_U32(ctx, 31, 0x17BE90u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BE88u, 0x17BE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE90u;
label_17be90:
    // 0x17be90: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17be90u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17be94: 0x2ca10032  sltiu       $at, $a1, 0x32
    ctx->pc = 0x17be94u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x17be98: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x17BE98u;
    {
        const bool branch_taken_0x17be98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17be98) {
            ctx->pc = 0x17BEC4u;
            goto label_17bec4;
        }
    }
    ctx->pc = 0x17BEA0u;
    // 0x17bea0: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x17bea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17bea4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17bea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bea8: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17bea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17beac: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17beacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17beb0: 0x24a69a90  addiu       $a2, $a1, -0x6570
    ctx->pc = 0x17beb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17beb4: 0xc44821  addu        $t1, $a2, $a0
    ctx->pc = 0x17beb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17beb8: 0xa1270000  sb          $a3, 0x0($t1)
    ctx->pc = 0x17beb8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17bebc: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x17BEBCu;
    {
        const bool branch_taken_0x17bebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bebc) {
            ctx->pc = 0x17BFA8u;
            goto label_17bfa8;
        }
    }
    ctx->pc = 0x17BEC4u;
label_17bec4:
    // 0x17bec4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x17bec4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17bec8: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x17bec8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17becc: 0x923821  addu        $a3, $a0, $s2
    ctx->pc = 0x17beccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x17bed0: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17bed0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17bed4: 0x24c39a90  addiu       $v1, $a2, -0x6570
    ctx->pc = 0x17bed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x17bed8: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x17bed8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17bedc: 0xa0e80002  sb          $t0, 0x2($a3)
    ctx->pc = 0x17bedcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 8));
label_17bee0:
    // 0x17bee0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17bee0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bee4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x17bee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bee8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BEE8u;
    SET_GPR_U32(ctx, 31, 0x17BEF0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BEE8u, 0x17BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BEF0u;
label_17bef0:
    // 0x17bef0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17bef0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17bef4: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17bef4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17bef8: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x17bef8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17befc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17befcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bf00: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17bf04: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x17bf04u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17bf08: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x17BF08u;
    SET_GPR_U32(ctx, 31, 0x17BF10u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x17BF08u, 0x17BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BF10u;
label_17bf10:
    // 0x17bf10: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x17bf10u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17bf14: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x17bf14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17bf18: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x17bf18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17bf1c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17bf1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17bf20: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x17bf20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17bf24: 0x278588d8  addiu       $a1, $gp, -0x7728
    ctx->pc = 0x17bf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x17bf28: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x17bf28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17bf2c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17bf2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17bf30: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x17bf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17bf34: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x17bf34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17bf38: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x17bf38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17bf3c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17bf40: 0x14c3ffe7  bne         $a2, $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x17BF40u;
    {
        const bool branch_taken_0x17bf40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x17bf40) {
            ctx->pc = 0x17BEE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bee0;
        }
    }
    ctx->pc = 0x17BF48u;
    // 0x17bf48: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x17bf48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x17bf4c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17bf4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17bf50: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x17bf50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17bf54: 0x278388d8  addiu       $v1, $gp, -0x7728
    ctx->pc = 0x17bf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x17bf58: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17bf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17bf5c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17bf5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17bf60: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17bf60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17bf64: 0xa0c70000  sb          $a3, 0x0($a2)
    ctx->pc = 0x17bf64u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17bf68: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x17bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bf6c: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x17bf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x17bf70: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x17bf70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x17bf74: 0x24a69a90  addiu       $a2, $a1, -0x6570
    ctx->pc = 0x17bf74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x17bf78: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17bf78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17bf7c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17bf7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17bf80: 0x34850002  ori         $a1, $a0, 0x2
    ctx->pc = 0x17bf80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x17bf84: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17bf84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17bf88: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x17bf88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x17bf8c: 0xd24821  addu        $t1, $a2, $s2
    ctx->pc = 0x17bf8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17bf90: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17bf90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17bf94: 0x24689a90  addiu       $t0, $v1, -0x6570
    ctx->pc = 0x17bf94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17bf98: 0x1093021  addu        $a2, $t0, $t1
    ctx->pc = 0x17bf98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x17bf9c: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x17bf9cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17bfa0: 0x34e30008  ori         $v1, $a3, 0x8
    ctx->pc = 0x17bfa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)8);
    // 0x17bfa4: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x17bfa4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_17bfa8:
    // 0x17bfa8: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x17bfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17bfac: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x17bfacu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_17bfb0:
    // 0x17bfb0: 0x2a41004c  slti        $at, $s2, 0x4C
    ctx->pc = 0x17bfb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x17bfb4: 0x1420ff69  bnez        $at, . + 4 + (-0x97 << 2)
    ctx->pc = 0x17BFB4u;
    {
        const bool branch_taken_0x17bfb4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bfb4) {
            ctx->pc = 0x17BD5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bd5c;
        }
    }
    ctx->pc = 0x17BFBCu;
    // 0x17bfbc: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x17bfbcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17bfc0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x17BFC0u;
    {
        const bool branch_taken_0x17bfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17bfc0) {
            ctx->pc = 0x17BFE8u;
            goto label_17bfe8;
        }
    }
    ctx->pc = 0x17BFC8u;
label_17bfc8:
    // 0x17bfc8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x17bfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17bfcc: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17bfccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17bfd0: 0x24c69a50  addiu       $a2, $a2, -0x65B0
    ctx->pc = 0x17bfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941264));
    // 0x17bfd4: 0xd22021  addu        $a0, $a2, $s2
    ctx->pc = 0x17bfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x17bfd8: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x17bfd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17bfdc: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x17bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17bfe0: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x17bfe0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17bfe4: 0x0  nop
    ctx->pc = 0x17bfe4u;
    // NOP
label_17bfe8:
    // 0x17bfe8: 0x2a460040  slti        $a2, $s2, 0x40
    ctx->pc = 0x17bfe8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x17bfec: 0x14c0fff6  bnez        $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x17BFECu;
    {
        const bool branch_taken_0x17bfec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bfec) {
            ctx->pc = 0x17BFC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17bfc8;
        }
    }
    ctx->pc = 0x17BFF4u;
    // 0x17bff4: 0xa38088d0  sb          $zero, -0x7730($gp)
    ctx->pc = 0x17bff4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936784), (uint8_t)GPR_U32(ctx, 0));
    // 0x17bff8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x17bff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x17bffc: 0xa38388d1  sb          $v1, -0x772F($gp)
    ctx->pc = 0x17bffcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936785), (uint8_t)GPR_U32(ctx, 3));
    // 0x17c000: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x17c000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17c004: 0xa38488d2  sb          $a0, -0x772E($gp)
    ctx->pc = 0x17c004u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936786), (uint8_t)GPR_U32(ctx, 4));
    // 0x17c008: 0xa38088d3  sb          $zero, -0x772D($gp)
    ctx->pc = 0x17c008u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936787), (uint8_t)GPR_U32(ctx, 0));
    // 0x17c00c: 0xa38088d4  sb          $zero, -0x772C($gp)
    ctx->pc = 0x17c00cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936788), (uint8_t)GPR_U32(ctx, 0));
    // 0x17c010: 0xa38088c8  sb          $zero, -0x7738($gp)
    ctx->pc = 0x17c010u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 0));
    // 0x17c014: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x17c014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17c018: 0xa38588c9  sb          $a1, -0x7737($gp)
    ctx->pc = 0x17c018u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936777), (uint8_t)GPR_U32(ctx, 5));
    // 0x17c01c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x17c01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17c020: 0xa38688ca  sb          $a2, -0x7736($gp)
    ctx->pc = 0x17c020u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936778), (uint8_t)GPR_U32(ctx, 6));
    // 0x17c024: 0xa38088cb  sb          $zero, -0x7735($gp)
    ctx->pc = 0x17c024u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936779), (uint8_t)GPR_U32(ctx, 0));
    // 0x17c028: 0xa38088cc  sb          $zero, -0x7734($gp)
    ctx->pc = 0x17c028u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936780), (uint8_t)GPR_U32(ctx, 0));
    // 0x17c02c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x17c02cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17c030: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x17c030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17c034: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17c034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c038: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c03c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c03cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c040: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x17c040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x17c044: 0x3e00008  jr          $ra
    ctx->pc = 0x17C044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C04Cu;
    // 0x17c04c: 0x0  nop
    ctx->pc = 0x17c04cu;
    // NOP
    ctx->pc = 0x17c050u;
}
