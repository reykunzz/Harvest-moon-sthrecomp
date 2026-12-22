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

// Function: sub_00208DC0
// Address: 0x208dc0 - 0x2095c0
void sub_00208DC0_0x208dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208DC0_0x208dc0");
#endif

    switch (ctx->pc) {
        case 0x208de8u: goto label_208de8;
        case 0x208e88u: goto label_208e88;
        case 0x208e94u: goto label_208e94;
        case 0x208ea0u: goto label_208ea0;
        case 0x208ec0u: goto label_208ec0;
        case 0x208ed4u: goto label_208ed4;
        case 0x208f0cu: goto label_208f0c;
        case 0x208f60u: goto label_208f60;
        case 0x208f7cu: goto label_208f7c;
        case 0x208f98u: goto label_208f98;
        case 0x208fe4u: goto label_208fe4;
        case 0x2090a8u: goto label_2090a8;
        case 0x209208u: goto label_209208;
        case 0x209210u: goto label_209210;
        case 0x209230u: goto label_209230;
        case 0x2092f0u: goto label_2092f0;
        case 0x2092f8u: goto label_2092f8;
        case 0x20936cu: goto label_20936c;
        case 0x209478u: goto label_209478;
        case 0x209534u: goto label_209534;
        default: break;
    }

    ctx->pc = 0x208dc0u;

    // 0x208dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x208dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x208dc4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x208dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x208dc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x208dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x208dcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208dd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x208dd4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x208dd4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208dd8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x208dd8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208ddc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x208ddcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208de0: 0xc054dbc  jal         func_1536F0
    ctx->pc = 0x208DE0u;
    SET_GPR_U32(ctx, 31, 0x208DE8u);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x208DE0u, 0x208DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208DE8u;
label_208de8:
    // 0x208de8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x208de8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x208dec: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x208DECu;
    {
        const bool branch_taken_0x208dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208dec) {
            ctx->pc = 0x208E80u;
            goto label_208e80;
        }
    }
    ctx->pc = 0x208DF4u;
    // 0x208df4: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x208df4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x208df8: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x208df8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x208dfc: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x208dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x208e00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208e04: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x208E04u;
    {
        const bool branch_taken_0x208e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208e04) {
            ctx->pc = 0x208E80u;
            goto label_208e80;
        }
    }
    ctx->pc = 0x208E0Cu;
    // 0x208e0c: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x208e0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x208e10: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208e14: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x208e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x208e18: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x208e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208e1c: 0x14640018  bne         $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x208E1Cu;
    {
        const bool branch_taken_0x208e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x208e1c) {
            ctx->pc = 0x208E80u;
            goto label_208e80;
        }
    }
    ctx->pc = 0x208E24u;
    // 0x208e24: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x208e24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x208e28: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x208e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208e2c: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x208e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x208e30: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x208e30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208e34: 0x10b20006  beq         $a1, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x208E34u;
    {
        const bool branch_taken_0x208e34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        if (branch_taken_0x208e34) {
            ctx->pc = 0x208E50u;
            goto label_208e50;
        }
    }
    ctx->pc = 0x208E3Cu;
    // 0x208e3c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x208e3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x208e40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x208e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208e44: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x208e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x208e48: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x208E48u;
    {
        const bool branch_taken_0x208e48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208e48) {
            ctx->pc = 0x208E80u;
            goto label_208e80;
        }
    }
    ctx->pc = 0x208E50u;
label_208e50:
    // 0x208e50: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x208e50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x208e54: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x208e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x208e58: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x208e58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x208e5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208e60: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x208E60u;
    {
        const bool branch_taken_0x208e60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208e60) {
            ctx->pc = 0x208E80u;
            goto label_208e80;
        }
    }
    ctx->pc = 0x208E68u;
    // 0x208e68: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x208e68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x208e6c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x208e6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x208e70: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x208e70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x208e74: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x208e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x208e78: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x208E78u;
    {
        const bool branch_taken_0x208e78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x208e78) {
            ctx->pc = 0x208E88u;
            goto label_208e88;
        }
    }
    ctx->pc = 0x208E80u;
label_208e80:
    // 0x208e80: 0x100001c6  b           . + 4 + (0x1C6 << 2)
    ctx->pc = 0x208E80u;
    {
        const bool branch_taken_0x208e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208e80) {
            ctx->pc = 0x20959Cu;
            goto label_20959c;
        }
    }
    ctx->pc = 0x208E88u;
label_208e88:
    // 0x208e88: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x208e88u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208e8c: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x208E8Cu;
    {
        const bool branch_taken_0x208e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208e8c) {
            ctx->pc = 0x209590u;
            goto label_209590;
        }
    }
    ctx->pc = 0x208E94u;
label_208e94:
    // 0x208e94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x208e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208e98: 0xc050610  jal         func_141840
    ctx->pc = 0x208E98u;
    SET_GPR_U32(ctx, 31, 0x208EA0u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208E98u, 0x208EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EA0u;
label_208ea0:
    // 0x208ea0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x208ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208ea4: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x208ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x208ea8: 0x16060007  bne         $s0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x208EA8u;
    {
        const bool branch_taken_0x208ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        if (branch_taken_0x208ea8) {
            ctx->pc = 0x208EC8u;
            goto label_208ec8;
        }
    }
    ctx->pc = 0x208EB0u;
    // 0x208eb0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x208eb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208eb4: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x208eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x208eb8: 0xc052598  jal         func_149660
    ctx->pc = 0x208EB8u;
    SET_GPR_U32(ctx, 31, 0x208EC0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x208EB8u, 0x208EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EC0u;
label_208ec0:
    // 0x208ec0: 0x144001b1  bnez        $v0, . + 4 + (0x1B1 << 2)
    ctx->pc = 0x208EC0u;
    {
        const bool branch_taken_0x208ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208ec0) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x208EC8u;
label_208ec8:
    // 0x208ec8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x208ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208ecc: 0xc050610  jal         func_141840
    ctx->pc = 0x208ECCu;
    SET_GPR_U32(ctx, 31, 0x208ED4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208ECCu, 0x208ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208ED4u;
label_208ed4:
    // 0x208ed4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x208ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208ed8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x208ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x208edc: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x208EDCu;
    {
        const bool branch_taken_0x208edc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x208edc) {
            ctx->pc = 0x208F00u;
            goto label_208f00;
        }
    }
    ctx->pc = 0x208EE4u;
    // 0x208ee4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x208ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x208ee8: 0x9023996f  lbu         $v1, -0x6691($at)
    ctx->pc = 0x208ee8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x208eec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208ef0: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x208ef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x208ef4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x208ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x208ef8: 0x108301a3  beq         $a0, $v1, . + 4 + (0x1A3 << 2)
    ctx->pc = 0x208EF8u;
    {
        const bool branch_taken_0x208ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208ef8) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x208F00u;
label_208f00:
    // 0x208f00: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x208f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x208f04: 0xc050610  jal         func_141840
    ctx->pc = 0x208F04u;
    SET_GPR_U32(ctx, 31, 0x208F0Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208F04u, 0x208F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F0Cu;
label_208f0c:
    // 0x208f0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x208f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208f10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x208f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x208f14: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x208F14u;
    {
        const bool branch_taken_0x208f14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x208f14) {
            ctx->pc = 0x208F38u;
            goto label_208f38;
        }
    }
    ctx->pc = 0x208F1Cu;
    // 0x208f1c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x208f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x208f20: 0x9023996d  lbu         $v1, -0x6693($at)
    ctx->pc = 0x208f20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Du));
    // 0x208f24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208f28: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x208f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x208f2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x208f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208f30: 0x10830195  beq         $a0, $v1, . + 4 + (0x195 << 2)
    ctx->pc = 0x208F30u;
    {
        const bool branch_taken_0x208f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x208f30) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x208F38u;
label_208f38:
    // 0x208f38: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x208f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x208f3c: 0x90239962  lbu         $v1, -0x669E($at)
    ctx->pc = 0x208f3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859962u));
    // 0x208f40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208f44: 0x30650020  andi        $a1, $v1, 0x20
    ctx->pc = 0x208f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x208f48: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x208f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x208f4c: 0x14a30016  bne         $a1, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x208F4Cu;
    {
        const bool branch_taken_0x208f4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x208f4c) {
            ctx->pc = 0x208FA8u;
            goto label_208fa8;
        }
    }
    ctx->pc = 0x208F54u;
    // 0x208f54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x208f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208f58: 0xc050610  jal         func_141840
    ctx->pc = 0x208F58u;
    SET_GPR_U32(ctx, 31, 0x208F60u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208F58u, 0x208F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F60u;
label_208f60:
    // 0x208f60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x208f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208f64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x208f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x208f68: 0x12030187  beq         $s0, $v1, . + 4 + (0x187 << 2)
    ctx->pc = 0x208F68u;
    {
        const bool branch_taken_0x208f68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x208f68) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x208F70u;
    // 0x208f70: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x208f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208f74: 0xc050610  jal         func_141840
    ctx->pc = 0x208F74u;
    SET_GPR_U32(ctx, 31, 0x208F7Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208F74u, 0x208F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F7Cu;
label_208f7c:
    // 0x208f7c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x208f7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208f80: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x208f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x208f84: 0x12030180  beq         $s0, $v1, . + 4 + (0x180 << 2)
    ctx->pc = 0x208F84u;
    {
        const bool branch_taken_0x208f84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x208f84) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x208F8Cu;
    // 0x208f8c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x208f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208f90: 0xc050610  jal         func_141840
    ctx->pc = 0x208F90u;
    SET_GPR_U32(ctx, 31, 0x208F98u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x208F90u, 0x208F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F98u;
label_208f98:
    // 0x208f98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x208f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x208f9c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x208f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x208fa0: 0x12030179  beq         $s0, $v1, . + 4 + (0x179 << 2)
    ctx->pc = 0x208FA0u;
    {
        const bool branch_taken_0x208fa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x208fa0) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x208FA8u;
label_208fa8:
    // 0x208fa8: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x208fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x208fac: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x208facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x208fb0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x208fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x208fb4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x208fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x208fb8: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x208fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x208fbc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x208fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208fc0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x208fc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x208fc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208fc8: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x208fc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x208fcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208fd0: 0x14a3016d  bne         $a1, $v1, . + 4 + (0x16D << 2)
    ctx->pc = 0x208FD0u;
    {
        const bool branch_taken_0x208fd0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x208fd0) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x208FD8u;
    // 0x208fd8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x208fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208fdc: 0xc083ffc  jal         func_20FFF0
    ctx->pc = 0x208FDCu;
    SET_GPR_U32(ctx, 31, 0x208FE4u);
    ctx->pc = 0x20FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FFF0u, 0x208FDCu, 0x208FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208FE4u;
label_208fe4:
    // 0x208fe4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x208fe4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x208fe8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x208fe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208fec: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x208fecu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x208ff0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x208ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x208ff4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x208ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x208ff8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x208ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x208ffc: 0x24a44050  addiu       $a0, $a1, 0x4050
    ctx->pc = 0x208ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x209000: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x209000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x209004: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x209004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209008: 0x30632000  andi        $v1, $v1, 0x2000
    ctx->pc = 0x209008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x20900c: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x20900cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x209010: 0x10640162  beq         $v1, $a0, . + 4 + (0x162 << 2)
    ctx->pc = 0x209010u;
    {
        const bool branch_taken_0x209010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x209010) {
            ctx->pc = 0x20959Cu;
            goto label_20959c;
        }
    }
    ctx->pc = 0x209018u;
    // 0x209018: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x20901c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20901cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209020: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x209020u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209024: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x209024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x209028: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x209028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x20902c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20902cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x209030: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x209030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209034: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x209034u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x209038: 0x30a40002  andi        $a0, $a1, 0x2
    ctx->pc = 0x209038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x20903c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20903cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x209040: 0x14830043  bne         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x209040u;
    {
        const bool branch_taken_0x209040 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x209040) {
            ctx->pc = 0x209150u;
            goto label_209150;
        }
    }
    ctx->pc = 0x209048u;
    // 0x209048: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x209048u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x20904c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x20904cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x209050: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x209050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x209054: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x209054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x209058: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20905c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x20905cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209060: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x209060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x209064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x209064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209068: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x209068u;
    {
        const bool branch_taken_0x209068 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x209068) {
            ctx->pc = 0x2090B0u;
            goto label_2090b0;
        }
    }
    ctx->pc = 0x209070u;
    // 0x209070: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x209070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x209074: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x209074u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x209078: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x209078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x20907c: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x20907cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x209080: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x209080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x209084: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x209084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209088: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x209088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x20908c: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x20908cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x209090: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x209090u;
    {
        const bool branch_taken_0x209090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x209090) {
            ctx->pc = 0x2090B0u;
            goto label_2090b0;
        }
    }
    ctx->pc = 0x209098u;
    // 0x209098: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x209098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20909c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x20909cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x2090a0: 0xc083d58  jal         func_20F560
    ctx->pc = 0x2090A0u;
    SET_GPR_U32(ctx, 31, 0x2090A8u);
    ctx->pc = 0x20F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F560u, 0x2090A0u, 0x2090A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2090A8u;
label_2090a8:
    // 0x2090a8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x2090a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x2090ac: 0x0  nop
    ctx->pc = 0x2090acu;
    // NOP
label_2090b0:
    // 0x2090b0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2090b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2090b4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2090b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2090b8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x2090b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2090bc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x2090bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x2090c0: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x2090c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x2090c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2090c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2090c8: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2090c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2090cc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2090ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2090d0: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x2090d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x2090d4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2090d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2090d8: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2090D8u;
    {
        const bool branch_taken_0x2090d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2090d8) {
            ctx->pc = 0x209150u;
            goto label_209150;
        }
    }
    ctx->pc = 0x2090E0u;
    // 0x2090e0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2090e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2090e4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2090e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2090e8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2090e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2090ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2090ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2090f0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2090f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2090f4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2090f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2090f8: 0x94830018  lhu         $v1, 0x18($a0)
    ctx->pc = 0x2090f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2090fc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2090fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x209100: 0xa4830018  sh          $v1, 0x18($a0)
    ctx->pc = 0x209100u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x209104: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209108: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20910c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20910cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209110: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209114: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209118: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20911c: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x20911cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x209120: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x209120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x209124: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x209124u;
    {
        const bool branch_taken_0x209124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x209124) {
            ctx->pc = 0x209150u;
            goto label_209150;
        }
    }
    ctx->pc = 0x20912Cu;
    // 0x20912c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x20912cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209130: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209134: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209138: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x209138u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20913c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20913cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209140: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209144: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209148: 0xa4650018  sh          $a1, 0x18($v1)
    ctx->pc = 0x209148u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x20914c: 0x0  nop
    ctx->pc = 0x20914cu;
    // NOP
label_209150:
    // 0x209150: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209154: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209158: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x209158u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20915c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20915cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209160: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209164: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209168: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x209168u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20916c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20916cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x209170: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x209170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x209174: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x209174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x209178: 0x1483005f  bne         $a0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x209178u;
    {
        const bool branch_taken_0x209178 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x209178) {
            ctx->pc = 0x2092F8u;
            goto label_2092f8;
        }
    }
    ctx->pc = 0x209180u;
    // 0x209180: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x209180u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x209184: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x209184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x209188: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x20918c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20918cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209190: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x209190u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209194: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209198: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20919c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20919cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2091a0: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2091a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2091a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2091a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2091a8: 0x14a30019  bne         $a1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2091A8u;
    {
        const bool branch_taken_0x2091a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2091a8) {
            ctx->pc = 0x209210u;
            goto label_209210;
        }
    }
    ctx->pc = 0x2091B0u;
    // 0x2091b0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x2091b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2091b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2091b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2091b8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2091b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2091bc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2091bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2091c0: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2091c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2091c4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2091c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2091c8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2091c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2091cc: 0x304200f7  andi        $v0, $v0, 0xF7
    ctx->pc = 0x2091ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)247);
    // 0x2091d0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2091d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2091d4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x2091d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2091d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2091d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2091dc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2091dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2091e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2091e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2091e4: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x2091e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2091e8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2091e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2091ec: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2091ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2091f0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2091f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2091f4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2091f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2091f8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2091f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2091fc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2091fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x209200: 0xc084ac8  jal         func_212B20
    ctx->pc = 0x209200u;
    SET_GPR_U32(ctx, 31, 0x209208u);
    ctx->pc = 0x212B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212B20u, 0x209200u, 0x209208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209208u;
label_209208:
    // 0x209208: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x209208u;
    {
        const bool branch_taken_0x209208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x209208) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x209210u;
label_209210:
    // 0x209210: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x209210u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x209214: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x209214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x209218: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x209218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x20921c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20921cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209220: 0x148300d9  bne         $a0, $v1, . + 4 + (0xD9 << 2)
    ctx->pc = 0x209220u;
    {
        const bool branch_taken_0x209220 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x209220) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x209228u;
    // 0x209228: 0xc059d88  jal         func_167620
    ctx->pc = 0x209228u;
    SET_GPR_U32(ctx, 31, 0x209230u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x209228u, 0x209230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209230u;
label_209230:
    // 0x209230: 0x144000d5  bnez        $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x209230u;
    {
        const bool branch_taken_0x209230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209230) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x209238u;
    // 0x209238: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x20923c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20923cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209240: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x209240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209244: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209248: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20924c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20924cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209250: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x209250u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x209254: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x209254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x209258: 0x28612711  slti        $at, $v1, 0x2711
    ctx->pc = 0x209258u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10001) ? 1 : 0);
    // 0x20925c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x20925Cu;
    {
        const bool branch_taken_0x20925c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20925c) {
            ctx->pc = 0x209290u;
            goto label_209290;
        }
    }
    ctx->pc = 0x209264u;
    // 0x209264: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209268: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20926c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20926cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209270: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209274: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209278: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20927c: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x20927cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x209280: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x209280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x209284: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x209284u;
    {
        const bool branch_taken_0x209284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x209284) {
            ctx->pc = 0x2092B0u;
            goto label_2092b0;
        }
    }
    ctx->pc = 0x20928Cu;
    // 0x20928c: 0x0  nop
    ctx->pc = 0x20928cu;
    // NOP
label_209290:
    // 0x209290: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x209290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209294: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209298: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20929c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20929cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2092a0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2092a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2092a4: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2092a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2092a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2092a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2092ac: 0xa4650018  sh          $a1, 0x18($v1)
    ctx->pc = 0x2092acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 5));
label_2092b0:
    // 0x2092b0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2092b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2092b4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2092b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2092b8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2092b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2092bc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2092bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2092c0: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x2092c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x2092c4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2092c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2092c8: 0x94830018  lhu         $v1, 0x18($a0)
    ctx->pc = 0x2092c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2092cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2092ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2092d0: 0xa4830018  sh          $v1, 0x18($a0)
    ctx->pc = 0x2092d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x2092d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2092d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2092d8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2092d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2092dc: 0x146000aa  bnez        $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x2092DCu;
    {
        const bool branch_taken_0x2092dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2092dc) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x2092E4u;
    // 0x2092e4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2092e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2092e8: 0xc084970  jal         func_2125C0
    ctx->pc = 0x2092E8u;
    SET_GPR_U32(ctx, 31, 0x2092F0u);
    ctx->pc = 0x2125C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2125C0u, 0x2092E8u, 0x2092F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2092F0u;
label_2092f0:
    // 0x2092f0: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x2092F0u;
    {
        const bool branch_taken_0x2092f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2092f0) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x2092F8u;
label_2092f8:
    // 0x2092f8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2092f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2092fc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2092fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209300: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x209300u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209304: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209308: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x20930c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20930cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209310: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x209310u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209314: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x209314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x209318: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x209318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x20931c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20931cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x209320: 0x10830099  beq         $a0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x209320u;
    {
        const bool branch_taken_0x209320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x209320) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x209328u;
    // 0x209328: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x20932c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20932cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209330: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x209330u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209334: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x209334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x209338: 0x2483f090  addiu       $v1, $a0, -0xF70
    ctx->pc = 0x209338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    // 0x20933c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x20933cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x209340: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x209340u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209344: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x209344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x209348: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x209348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x20934c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x20934cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x209350: 0x1083008d  beq         $a0, $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x209350u;
    {
        const bool branch_taken_0x209350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x209350) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x209358u;
    // 0x209358: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x209358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20935c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x20935cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x209360: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x209360u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x209364: 0xc08218c  jal         func_208630
    ctx->pc = 0x209364u;
    SET_GPR_U32(ctx, 31, 0x20936Cu);
    ctx->pc = 0x208630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208630u, 0x209364u, 0x20936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20936Cu;
label_20936c:
    // 0x20936c: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x20936cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x209370: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x209370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x209374: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x209374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x209378: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x209378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x20937c: 0x1483006d  bne         $a0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x20937Cu;
    {
        const bool branch_taken_0x20937c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20937c) {
            ctx->pc = 0x209534u;
            goto label_209534;
        }
    }
    ctx->pc = 0x209384u;
    // 0x209384: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209388: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20938c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20938cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209390: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209394: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20939c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x20939cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2093a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2093a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2093a4: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x2093a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x2093a8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2093a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2093ac: 0x1482002e  bne         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2093ACu;
    {
        const bool branch_taken_0x2093ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2093ac) {
            ctx->pc = 0x209468u;
            goto label_209468;
        }
    }
    ctx->pc = 0x2093B4u;
    // 0x2093b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x2093b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x2093b8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x2093b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x2093bc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2093bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2093c0: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x2093c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2093c4: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x2093c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x2093c8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x2093c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2093cc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2093ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2093d0: 0x2443f090  addiu       $v1, $v0, -0xF70
    ctx->pc = 0x2093d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x2093d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2093d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2093d8: 0x90630020  lbu         $v1, 0x20($v1)
    ctx->pc = 0x2093d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2093dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2093dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2093e0: 0x66082a  slt         $at, $v1, $a2
    ctx->pc = 0x2093e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2093e4: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x2093E4u;
    {
        const bool branch_taken_0x2093e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2093e4) {
            ctx->pc = 0x209468u;
            goto label_209468;
        }
    }
    ctx->pc = 0x2093ECu;
    // 0x2093ec: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2093ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2093f0: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x2093f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2093f4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2093f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2093f8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2093f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2093fc: 0x2443f090  addiu       $v1, $v0, -0xF70
    ctx->pc = 0x2093fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x209400: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x209400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x209404: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x209404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209408: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x209408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20940c: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x20940cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x209410: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x209410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x209414: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x209414u;
    {
        const bool branch_taken_0x209414 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x209414) {
            ctx->pc = 0x209468u;
            goto label_209468;
        }
    }
    ctx->pc = 0x20941Cu;
    // 0x20941c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x20941cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209420: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x209424: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x209424u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209428: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20942c: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x20942cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209430: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x209430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x209434: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x209434u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x209438: 0x306300ef  andi        $v1, $v1, 0xEF
    ctx->pc = 0x209438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x20943c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x20943cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x209440: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x209440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209444: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x209444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x209448: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x209448u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20944c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20944cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209450: 0x2464f090  addiu       $a0, $v1, -0xF70
    ctx->pc = 0x209450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209454: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x209454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x209458: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x209458u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20945c: 0x306300bf  andi        $v1, $v1, 0xBF
    ctx->pc = 0x20945cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)191);
    // 0x209460: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x209460u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x209464: 0x0  nop
    ctx->pc = 0x209464u;
    // NOP
label_209468:
    // 0x209468: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x209468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x20946c: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x20946cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x209470: 0xc082570  jal         func_2095C0
    ctx->pc = 0x209470u;
    SET_GPR_U32(ctx, 31, 0x209478u);
    ctx->pc = 0x2095C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2095C0u, 0x209470u, 0x209478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209478u;
label_209478:
    // 0x209478: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x209478u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x20947c: 0x10800042  beqz        $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x20947Cu;
    {
        const bool branch_taken_0x20947c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20947c) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x209484u;
    // 0x209484: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209488: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x209488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20948c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20948cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209490: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209494: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209498: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x209498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20949c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x20949cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2094a0: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x2094a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x2094a4: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x2094a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2094a8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2094a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2094ac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x2094acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2094b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x2094b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x2094b4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x2094b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x2094b8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2094b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2094bc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2094bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2094c0: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x2094c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x2094c4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2094c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2094c8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2094c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2094cc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2094ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2094d0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x2094d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2094d4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x2094d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x2094d8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x2094d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x2094dc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x2094dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2094e0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2094e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2094e4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x2094e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x2094e8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x2094e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x2094ec: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2094ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2094f0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2094f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2094f4: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x2094f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2094f8: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x2094f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x2094fc: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x2094fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x209500: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x209500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x209504: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x209504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x209508: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x209508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x20950c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x20950cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x209510: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x209510u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x209514: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x209514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x209518: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x209518u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x20951c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x20951cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x209520: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x209520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x209524: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x209524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x209528: 0xa4600048  sh          $zero, 0x48($v1)
    ctx->pc = 0x209528u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x20952c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x20952Cu;
    {
        const bool branch_taken_0x20952c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20952c) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x209534u;
label_209534:
    // 0x209534: 0x1028c0  sll         $a1, $s0, 3
    ctx->pc = 0x209534u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209538: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x209538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x20953c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20953cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x209540: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209544: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209548: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x209548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20954c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x20954cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209550: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x209550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x209554: 0x30840010  andi        $a0, $a0, 0x10
    ctx->pc = 0x209554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x209558: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x209558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20955c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x20955Cu;
    {
        const bool branch_taken_0x20955c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20955c) {
            ctx->pc = 0x209588u;
            goto label_209588;
        }
    }
    ctx->pc = 0x209564u;
    // 0x209564: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x209564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x209568: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x209568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20956c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x20956cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x209570: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x209570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x209574: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x209574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x209578: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x209578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20957c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x20957cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x209580: 0x306400ef  andi        $a0, $v1, 0xEF
    ctx->pc = 0x209580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)239);
    // 0x209584: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x209584u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
label_209588:
    // 0x209588: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x209588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20958c: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x20958cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_209590:
    // 0x209590: 0x2a030013  slti        $v1, $s0, 0x13
    ctx->pc = 0x209590u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x209594: 0x1460fe3f  bnez        $v1, . + 4 + (-0x1C1 << 2)
    ctx->pc = 0x209594u;
    {
        const bool branch_taken_0x209594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x209594) {
            ctx->pc = 0x208E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208e94;
        }
    }
    ctx->pc = 0x20959Cu;
label_20959c:
    // 0x20959c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x20959cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2095a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2095a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2095a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2095a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2095a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2095a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2095ac: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2095acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2095b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2095B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2095B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2095B8u;
    // 0x2095b8: 0x0  nop
    ctx->pc = 0x2095b8u;
    // NOP
    // 0x2095bc: 0x0  nop
    ctx->pc = 0x2095bcu;
    // NOP
    ctx->pc = 0x2095c0u;
}
