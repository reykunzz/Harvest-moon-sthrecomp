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

// Function: sub_001EF4E0
// Address: 0x1ef4e0 - 0x1ef570
void sub_001EF4E0_0x1ef4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF4E0_0x1ef4e0");
#endif

    switch (ctx->pc) {
        case 0x1ef514u: goto label_1ef514;
        default: break;
    }

    ctx->pc = 0x1ef4e0u;

    // 0x1ef4e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ef4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ef4e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef4e8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1ef4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1ef4ec: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x1ef4ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ef4f0: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x1ef4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ef4f4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ef4f4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ef4f8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1ef4f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ef4fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef500: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF500u;
    {
        const bool branch_taken_0x1ef500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef500) {
            ctx->pc = 0x1EF520u;
            goto label_1ef520;
        }
    }
    ctx->pc = 0x1EF508u;
    // 0x1ef508: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1ef508u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ef50c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1EF50Cu;
    {
        const bool branch_taken_0x1ef50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef50c) {
            ctx->pc = 0x1EF55Cu;
            goto label_1ef55c;
        }
    }
    ctx->pc = 0x1EF514u;
label_1ef514:
    // 0x1ef514: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1ef514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ef518: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef518u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef51c: 0x0  nop
    ctx->pc = 0x1ef51cu;
    // NOP
label_1ef520:
    // 0x1ef520: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1ef520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ef524: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1ef524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ef528: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF528u;
    {
        const bool branch_taken_0x1ef528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef528) {
            ctx->pc = 0x1EF558u;
            goto label_1ef558;
        }
    }
    ctx->pc = 0x1EF530u;
    // 0x1ef530: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1ef530u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef534: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ef534u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef538: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ef538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ef53c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ef53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ef540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef544: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ef544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ef548: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef54c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1ef54cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ef550: 0x1020fff0  beqz        $at, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1EF550u;
    {
        const bool branch_taken_0x1ef550 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef550) {
            ctx->pc = 0x1EF514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef514;
        }
    }
    ctx->pc = 0x1EF558u;
label_1ef558:
    // 0x1ef558: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1ef558u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1ef55c:
    // 0x1ef55c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef560: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ef560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ef564: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF56Cu;
    // 0x1ef56c: 0x0  nop
    ctx->pc = 0x1ef56cu;
    // NOP
    ctx->pc = 0x1ef570u;
}
