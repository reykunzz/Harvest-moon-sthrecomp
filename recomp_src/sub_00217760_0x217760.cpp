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

// Function: sub_00217760
// Address: 0x217760 - 0x2177d0
void sub_00217760_0x217760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217760_0x217760");
#endif

    switch (ctx->pc) {
        case 0x217784u: goto label_217784;
        case 0x2177a4u: goto label_2177a4;
        case 0x2177b8u: goto label_2177b8;
        default: break;
    }

    ctx->pc = 0x217760u;

    // 0x217760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217764: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217768: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x217768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x21776c: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x21776cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x217770: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217774: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x217774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x217778: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x217778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x21777c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x21777Cu;
    SET_GPR_U32(ctx, 31, 0x217784u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x21777Cu, 0x217784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217784u;
label_217784:
    // 0x217784: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217788: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x217788u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21778c: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x21778cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x217790: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x217790u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x217794: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x217794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217798: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x217798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x21779c: 0xc077708  jal         func_1DDC20
    ctx->pc = 0x21779Cu;
    SET_GPR_U32(ctx, 31, 0x2177A4u);
    ctx->pc = 0x1DDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC20u, 0x21779Cu, 0x2177A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2177A4u;
label_2177a4:
    // 0x2177a4: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x2177a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2177a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2177a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2177ac: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x2177acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2177b0: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x2177B0u;
    SET_GPR_U32(ctx, 31, 0x2177B8u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x2177B0u, 0x2177B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2177B8u;
label_2177b8:
    // 0x2177b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2177b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2177bc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2177bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2177c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2177C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2177C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2177C8u;
    // 0x2177c8: 0x0  nop
    ctx->pc = 0x2177c8u;
    // NOP
    // 0x2177cc: 0x0  nop
    ctx->pc = 0x2177ccu;
    // NOP
    ctx->pc = 0x2177d0u;
}
