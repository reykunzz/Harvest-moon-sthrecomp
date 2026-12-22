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

// Function: sub_00128C00
// Address: 0x128c00 - 0x128c30
void sub_00128C00_0x128c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128C00_0x128c00");
#endif

    switch (ctx->pc) {
        case 0x128c24u: goto label_128c24;
        default: break;
    }

    ctx->pc = 0x128c00u;

    // 0x128c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x128c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x128c04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x128c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x128c08: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x128c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x128c0c: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x128c0cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128c10: 0xd8e30000  lqc2        $vf3, 0x0($a3)
    ctx->pc = 0x128c10u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x128c14: 0x4bc3112c  vsub.xyz    $vf4, $vf2, $vf3
    ctx->pc = 0x128c14u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x128c18: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x128c18u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x128c1c: 0xc04a260  jal         func_128980
    ctx->pc = 0x128C1Cu;
    SET_GPR_U32(ctx, 31, 0x128C24u);
    ctx->pc = 0x128C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128C1Cu;
    // 0x128c20: 0x70402e28  paddub      $a1, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x128C1Cu, 0x128C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128C24u;
label_128c24:
    // 0x128c24: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x128c24u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128c28: 0x3e00008  jr          $ra
    ctx->pc = 0x128C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128C28u;
        // 0x128c2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128C30u;
}
