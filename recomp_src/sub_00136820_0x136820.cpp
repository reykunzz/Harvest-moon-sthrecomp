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

// Function: sub_00136820
// Address: 0x136820 - 0x136890
void sub_00136820_0x136820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136820_0x136820");
#endif

    switch (ctx->pc) {
        case 0x136838u: goto label_136838;
        case 0x136848u: goto label_136848;
        case 0x13687cu: goto label_13687c;
        default: break;
    }

    ctx->pc = 0x136820u;

    // 0x136820: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x136820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x136824: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136828: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x136828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x13682c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13682cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136830: 0xc049ba8  jal         func_126EA0
    ctx->pc = 0x136830u;
    SET_GPR_U32(ctx, 31, 0x136838u);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x136830u, 0x136838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136838u;
label_136838:
    // 0x136838: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x136838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13683c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x13683cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x136840: 0xc053edc  jal         func_14FB70
    ctx->pc = 0x136840u;
    SET_GPR_U32(ctx, 31, 0x136848u);
    ctx->pc = 0x14FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FB70u, 0x136840u, 0x136848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136848u;
label_136848:
    // 0x136848: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x136848u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13684c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x13684cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x136850: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x136850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x136854: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x136854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x136858: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x136858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x13685c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x13685cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136860: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x136860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x136864: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x136864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136868: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x136868u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x13686c: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x13686cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x136870: 0x97a90024  lhu         $t1, 0x24($sp)
    ctx->pc = 0x136870u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x136874: 0xc049bbc  jal         func_126EF0
    ctx->pc = 0x136874u;
    SET_GPR_U32(ctx, 31, 0x13687Cu);
    ctx->pc = 0x126EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EF0u, 0x136874u, 0x13687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13687Cu;
label_13687c:
    // 0x13687c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13687cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136880: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x136880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x136884: 0x3e00008  jr          $ra
    ctx->pc = 0x136884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13688Cu;
    // 0x13688c: 0x0  nop
    ctx->pc = 0x13688cu;
    // NOP
    ctx->pc = 0x136890u;
}
