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

// Function: sub_0011D170
// Address: 0x11d170 - 0x11d1f0
void sub_0011D170_0x11d170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D170_0x11d170");
#endif

    switch (ctx->pc) {
        case 0x11d19cu: goto label_11d19c;
        case 0x11d1b0u: goto label_11d1b0;
        case 0x11d1c4u: goto label_11d1c4;
        default: break;
    }

    ctx->pc = 0x11d170u;

    // 0x11d170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11d170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11d174: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x11d174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x11d178: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11d17c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11d17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11d180: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11d180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11d184: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x11d184u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11d188: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x11d188u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x11d18c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x11D18Cu;
    {
        const bool branch_taken_0x11d18c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D18Cu;
        // 0x11d190: 0x70c08628  paddub      $s0, $a2, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d18c) {
            ctx->pc = 0x11D19Cu;
            goto label_11d19c;
        }
    }
    ctx->pc = 0x11D194u;
    // 0x11d194: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11D194u;
    {
        const bool branch_taken_0x11d194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D194u;
        // 0x11d198: 0x8f848714  lw          $a0, -0x78EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d194) {
            ctx->pc = 0x11D1A4u;
            goto label_11d1a4;
        }
    }
    ctx->pc = 0x11D19Cu;
label_11d19c:
    // 0x11d19c: 0x8f848710  lw          $a0, -0x78F0($gp)
    ctx->pc = 0x11d19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936336)));
    // 0x11d1a0: 0x0  nop
    ctx->pc = 0x11d1a0u;
    // NOP
label_11d1a4:
    // 0x11d1a4: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x11d1a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x11d1a8: 0xc047c70  jal         func_11F1C0
    ctx->pc = 0x11D1A8u;
    SET_GPR_U32(ctx, 31, 0x11D1B0u);
    ctx->pc = 0x11D1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D1A8u;
    // 0x11d1ac: 0x72003628  paddub      $a2, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1C0u, 0x11D1A8u, 0x11D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D1B0u;
label_11d1b0:
    // 0x11d1b0: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x11d1b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x11d1b4: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x11d1b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x11d1b8: 0x72003e28  paddub      $a3, $s0, $zero
    ctx->pc = 0x11d1b8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x11d1bc: 0xc04757c  jal         func_11D5F0
    ctx->pc = 0x11D1BCu;
    SET_GPR_U32(ctx, 31, 0x11D1C4u);
    ctx->pc = 0x11D1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D1BCu;
    // 0x11d1c0: 0x70402628  paddub      $a0, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D5F0u, 0x11D1BCu, 0x11D1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D1C4u;
label_11d1c4:
    // 0x11d1c4: 0x7c400000  sq          $zero, 0x0($v0)
    ctx->pc = 0x11d1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 0));
    // 0x11d1c8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x11d1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x11d1cc: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x11d1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x11d1d0: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x11d1d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11d1d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11d1d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d1d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11d1d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d1dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11d1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d1e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11d1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11d1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x11D1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D1E4u;
        // 0x11d1e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D1ECu;
    // 0x11d1ec: 0x0  nop
    ctx->pc = 0x11d1ecu;
    // NOP
    ctx->pc = 0x11d1f0u;
}
