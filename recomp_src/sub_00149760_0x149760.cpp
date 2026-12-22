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

// Function: sub_00149760
// Address: 0x149760 - 0x1497c0
void sub_00149760_0x149760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149760_0x149760");
#endif

    switch (ctx->pc) {
        case 0x149780u: goto label_149780;
        case 0x149790u: goto label_149790;
        default: break;
    }

    ctx->pc = 0x149760u;

    // 0x149760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x149760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x149764: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x149764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x149768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x149768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14976c: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x14976cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x149770: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x149770u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x149774: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x149774u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x149778: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x149778u;
    {
        const bool branch_taken_0x149778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x149778) {
            ctx->pc = 0x149798u;
            goto label_149798;
        }
    }
    ctx->pc = 0x149780u;
label_149780:
    // 0x149780: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x149780u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x149784: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x149784u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x149788: 0xc052538  jal         func_1494E0
    ctx->pc = 0x149788u;
    SET_GPR_U32(ctx, 31, 0x149790u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x149788u, 0x149790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149790u;
label_149790:
    // 0x149790: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x149790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x149794: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x149794u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_149798:
    // 0x149798: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x149798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14979c: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x14979cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1497a0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1497A0u;
    {
        const bool branch_taken_0x1497a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1497a0) {
            ctx->pc = 0x149780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149780;
        }
    }
    ctx->pc = 0x1497A8u;
    // 0x1497a8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1497a8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1497ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1497acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1497b0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1497b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1497b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1497B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1497B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1497BCu;
    // 0x1497bc: 0x0  nop
    ctx->pc = 0x1497bcu;
    // NOP
    ctx->pc = 0x1497c0u;
}
