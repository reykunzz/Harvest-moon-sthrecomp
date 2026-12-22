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

// Function: sub_001E9A10
// Address: 0x1e9a10 - 0x1e9ac0
void sub_001E9A10_0x1e9a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9A10_0x1e9a10");
#endif

    switch (ctx->pc) {
        case 0x1e9a24u: goto label_1e9a24;
        case 0x1e9a48u: goto label_1e9a48;
        case 0x1e9a50u: goto label_1e9a50;
        case 0x1e9a58u: goto label_1e9a58;
        case 0x1e9a64u: goto label_1e9a64;
        case 0x1e9a90u: goto label_1e9a90;
        case 0x1e9aa4u: goto label_1e9aa4;
        default: break;
    }

    ctx->pc = 0x1e9a10u;

    // 0x1e9a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e9a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e9a14: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e9a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e9a18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e9a1c: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E9A1Cu;
    SET_GPR_U32(ctx, 31, 0x1E9A24u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E9A1Cu, 0x1E9A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A24u;
label_1e9a24:
    // 0x1e9a24: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1e9a24u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1e9a28: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E9A28u;
    {
        const bool branch_taken_0x1e9a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9a28) {
            ctx->pc = 0x1E9AA4u;
            goto label_1e9aa4;
        }
    }
    ctx->pc = 0x1E9A30u;
    // 0x1e9a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9a34: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E9A34u;
    {
        const bool branch_taken_0x1e9a34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e9a34) {
            ctx->pc = 0x1E9A58u;
            goto label_1e9a58;
        }
    }
    ctx->pc = 0x1E9A3Cu;
    // 0x1e9a3c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1e9a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e9a40: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E9A40u;
    SET_GPR_U32(ctx, 31, 0x1E9A48u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E9A40u, 0x1E9A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A48u;
label_1e9a48:
    // 0x1e9a48: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1E9A48u;
    SET_GPR_U32(ctx, 31, 0x1E9A50u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1E9A48u, 0x1E9A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A50u;
label_1e9a50:
    // 0x1e9a50: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E9A50u;
    {
        const bool branch_taken_0x1e9a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9a50) {
            ctx->pc = 0x1E9AA4u;
            goto label_1e9aa4;
        }
    }
    ctx->pc = 0x1E9A58u;
label_1e9a58:
    // 0x1e9a58: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e9a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e9a5c: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E9A5Cu;
    SET_GPR_U32(ctx, 31, 0x1E9A64u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E9A5Cu, 0x1E9A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A64u;
label_1e9a64:
    // 0x1e9a64: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e9a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e9a68: 0x34425180  ori         $v0, $v0, 0x5180
    ctx->pc = 0x1e9a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20864);
    // 0x1e9a6c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e9a6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e9a70: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9a74: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x1e9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e9a78: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9a7c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e9a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e9a80: 0xc46c0418  lwc1        $f12, 0x418($v1)
    ctx->pc = 0x1e9a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e9a84: 0xc44d041c  lwc1        $f13, 0x41C($v0)
    ctx->pc = 0x1e9a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e9a88: 0xc07a6ec  jal         func_1E9BB0
    ctx->pc = 0x1E9A88u;
    SET_GPR_U32(ctx, 31, 0x1E9A90u);
    ctx->pc = 0x1E9BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9BB0u, 0x1E9A88u, 0x1E9A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A90u;
label_1e9a90:
    // 0x1e9a90: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9a94: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1e9a94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e9a98: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e9a98u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9a9c: 0xc07a8a8  jal         func_1EA2A0
    ctx->pc = 0x1E9A9Cu;
    SET_GPR_U32(ctx, 31, 0x1E9AA4u);
    ctx->pc = 0x1EA2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2A0u, 0x1E9A9Cu, 0x1E9AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9AA4u;
label_1e9aa4:
    // 0x1e9aa4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e9aa4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9aa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9aac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e9aacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e9ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9AB8u;
    // 0x1e9ab8: 0x0  nop
    ctx->pc = 0x1e9ab8u;
    // NOP
    // 0x1e9abc: 0x0  nop
    ctx->pc = 0x1e9abcu;
    // NOP
    ctx->pc = 0x1e9ac0u;
}
