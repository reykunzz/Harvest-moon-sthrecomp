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

// Function: sub_001A0CC0
// Address: 0x1a0cc0 - 0x1a0e10
void sub_001A0CC0_0x1a0cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0CC0_0x1a0cc0");
#endif

    switch (ctx->pc) {
        case 0x1a0cd4u: goto label_1a0cd4;
        case 0x1a0d00u: goto label_1a0d00;
        case 0x1a0d24u: goto label_1a0d24;
        case 0x1a0d30u: goto label_1a0d30;
        case 0x1a0d40u: goto label_1a0d40;
        case 0x1a0d50u: goto label_1a0d50;
        case 0x1a0d58u: goto label_1a0d58;
        case 0x1a0d64u: goto label_1a0d64;
        case 0x1a0d70u: goto label_1a0d70;
        case 0x1a0d88u: goto label_1a0d88;
        case 0x1a0d98u: goto label_1a0d98;
        case 0x1a0da4u: goto label_1a0da4;
        case 0x1a0dc4u: goto label_1a0dc4;
        case 0x1a0dccu: goto label_1a0dcc;
        case 0x1a0dd8u: goto label_1a0dd8;
        case 0x1a0de8u: goto label_1a0de8;
        case 0x1a0df4u: goto label_1a0df4;
        default: break;
    }

    ctx->pc = 0x1a0cc0u;

    // 0x1a0cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0cc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a0cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1a0cc8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0cc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0ccc: 0xc057b88  jal         func_15EE20
    ctx->pc = 0x1A0CCCu;
    SET_GPR_U32(ctx, 31, 0x1A0CD4u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1A0CCCu, 0x1A0CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0CD4u;
label_1a0cd4:
    // 0x1a0cd4: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1A0CD4u;
    {
        const bool branch_taken_0x1a0cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0cd4) {
            ctx->pc = 0x1A0DF8u;
            goto label_1a0df8;
        }
    }
    ctx->pc = 0x1A0CDCu;
    // 0x1a0cdc: 0x93828a60  lbu         $v0, -0x75A0($gp)
    ctx->pc = 0x1a0cdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x1a0ce0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a0ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a0ce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0ce8: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A0CE8u;
    {
        const bool branch_taken_0x1a0ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a0ce8) {
            ctx->pc = 0x1A0D64u;
            goto label_1a0d64;
        }
    }
    ctx->pc = 0x1A0CF0u;
    // 0x1a0cf0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0CF0u;
    {
        const bool branch_taken_0x1a0cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0cf0) {
            ctx->pc = 0x1A0D00u;
            goto label_1a0d00;
        }
    }
    ctx->pc = 0x1A0CF8u;
    // 0x1a0cf8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1A0CF8u;
    {
        const bool branch_taken_0x1a0cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0cf8) {
            ctx->pc = 0x1A0DE8u;
            goto label_1a0de8;
        }
    }
    ctx->pc = 0x1A0D00u;
label_1a0d00:
    // 0x1a0d00: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0d00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a0d04: 0x90223de8  lbu         $v0, 0x3DE8($at)
    ctx->pc = 0x1a0d04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x833DE8u));
    // 0x1a0d08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a0d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a0d0c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A0D0Cu;
    {
        const bool branch_taken_0x1a0d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0d0c) {
            ctx->pc = 0x1A0D50u;
            goto label_1a0d50;
        }
    }
    ctx->pc = 0x1A0D14u;
    // 0x1a0d14: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0d14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0d18: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x1a0d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1a0d1c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1A0D1Cu;
    SET_GPR_U32(ctx, 31, 0x1A0D24u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1A0D1Cu, 0x1A0D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D24u;
label_1a0d24:
    // 0x1a0d24: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x1a0d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1a0d28: 0xc062eec  jal         func_18BBB0
    ctx->pc = 0x1A0D28u;
    SET_GPR_U32(ctx, 31, 0x1A0D30u);
    ctx->pc = 0x18BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BBB0u, 0x1A0D28u, 0x1A0D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D30u;
label_1a0d30:
    // 0x1a0d30: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x1a0d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1a0d34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a0d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0d38: 0xc05b1ec  jal         func_16C7B0
    ctx->pc = 0x1A0D38u;
    SET_GPR_U32(ctx, 31, 0x1A0D40u);
    ctx->pc = 0x16C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C7B0u, 0x1A0D38u, 0x1A0D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D40u;
label_1a0d40:
    // 0x1a0d40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a0d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0d44: 0xa3838a60  sb          $v1, -0x75A0($gp)
    ctx->pc = 0x1a0d44u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937184), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a0d48: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1A0D48u;
    {
        const bool branch_taken_0x1a0d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0d48) {
            ctx->pc = 0x1A0DF8u;
            goto label_1a0df8;
        }
    }
    ctx->pc = 0x1A0D50u;
label_1a0d50:
    // 0x1a0d50: 0xc081f2c  jal         func_207CB0
    ctx->pc = 0x1A0D50u;
    SET_GPR_U32(ctx, 31, 0x1A0D58u);
    ctx->pc = 0x207CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207CB0u, 0x1A0D50u, 0x1A0D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D58u;
label_1a0d58:
    // 0x1a0d58: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a0d58u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a0d5c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1A0D5Cu;
    {
        const bool branch_taken_0x1a0d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0d5c) {
            ctx->pc = 0x1A0DF8u;
            goto label_1a0df8;
        }
    }
    ctx->pc = 0x1A0D64u;
label_1a0d64:
    // 0x1a0d64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0d64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0d68: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x1A0D68u;
    SET_GPR_U32(ctx, 31, 0x1A0D70u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1A0D68u, 0x1A0D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D70u;
label_1a0d70:
    // 0x1a0d70: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A0D70u;
    {
        const bool branch_taken_0x1a0d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0d70) {
            ctx->pc = 0x1A0DCCu;
            goto label_1a0dcc;
        }
    }
    ctx->pc = 0x1A0D78u;
    // 0x1a0d78: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a0d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a0d7c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1a0d7cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1a0d80: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1A0D80u;
    SET_GPR_U32(ctx, 31, 0x1A0D88u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1A0D80u, 0x1A0D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D88u;
label_1a0d88:
    // 0x1a0d88: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A0D88u;
    {
        const bool branch_taken_0x1a0d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0d88) {
            ctx->pc = 0x1A0DF8u;
            goto label_1a0df8;
        }
    }
    ctx->pc = 0x1A0D90u;
    // 0x1a0d90: 0xc060408  jal         func_181020
    ctx->pc = 0x1A0D90u;
    SET_GPR_U32(ctx, 31, 0x1A0D98u);
    ctx->pc = 0x181020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181020u, 0x1A0D90u, 0x1A0D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D98u;
label_1a0d98:
    // 0x1a0d98: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0d98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0d9c: 0xc04fff0  jal         func_13FFC0
    ctx->pc = 0x1A0D9Cu;
    SET_GPR_U32(ctx, 31, 0x1A0DA4u);
    ctx->pc = 0x13FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFC0u, 0x1A0D9Cu, 0x1A0DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0DA4u;
label_1a0da4:
    // 0x1a0da4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0da4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0da8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1a0da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1a0dac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a0dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a0db0: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a0db0u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0db4: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1a0db4u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0db8: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1a0db8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0dbc: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x1A0DBCu;
    SET_GPR_U32(ctx, 31, 0x1A0DC4u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x1A0DBCu, 0x1A0DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0DC4u;
label_1a0dc4:
    // 0x1a0dc4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A0DC4u;
    {
        const bool branch_taken_0x1a0dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0dc4) {
            ctx->pc = 0x1A0DF8u;
            goto label_1a0df8;
        }
    }
    ctx->pc = 0x1A0DCCu;
label_1a0dcc:
    // 0x1a0dcc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0dccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0dd0: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1A0DD0u;
    SET_GPR_U32(ctx, 31, 0x1A0DD8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1A0DD0u, 0x1A0DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0DD8u;
label_1a0dd8:
    // 0x1a0dd8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a0dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a0ddc: 0xa3838a60  sb          $v1, -0x75A0($gp)
    ctx->pc = 0x1a0ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937184), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a0de0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0DE0u;
    {
        const bool branch_taken_0x1a0de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0de0) {
            ctx->pc = 0x1A0DF8u;
            goto label_1a0df8;
        }
    }
    ctx->pc = 0x1A0DE8u;
label_1a0de8:
    // 0x1a0de8: 0xa3808a60  sb          $zero, -0x75A0($gp)
    ctx->pc = 0x1a0de8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937184), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a0dec: 0xc059b00  jal         func_166C00
    ctx->pc = 0x1A0DECu;
    SET_GPR_U32(ctx, 31, 0x1A0DF4u);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x1A0DECu, 0x1A0DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0DF4u;
label_1a0df4:
    // 0x1a0df4: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a0df4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a0df8:
    // 0x1a0df8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a0df8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0dfc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1a0dfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a0e00: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0E08u;
    // 0x1a0e08: 0x0  nop
    ctx->pc = 0x1a0e08u;
    // NOP
    // 0x1a0e0c: 0x0  nop
    ctx->pc = 0x1a0e0cu;
    // NOP
    ctx->pc = 0x1a0e10u;
}
