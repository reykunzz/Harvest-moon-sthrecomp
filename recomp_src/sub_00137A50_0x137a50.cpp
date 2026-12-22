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

// Function: sub_00137A50
// Address: 0x137a50 - 0x137ae0
void sub_00137A50_0x137a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137A50_0x137a50");
#endif

    switch (ctx->pc) {
        case 0x137a6cu: goto label_137a6c;
        case 0x137a9cu: goto label_137a9c;
        default: break;
    }

    ctx->pc = 0x137a50u;

    // 0x137a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137a54: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x137a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x137a58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137a5c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x137a5cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x137a60: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x137a60u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x137a64: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x137A64u;
    {
        const bool branch_taken_0x137a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x137a64) {
            ctx->pc = 0x137AC0u;
            goto label_137ac0;
        }
    }
    ctx->pc = 0x137A6Cu;
label_137a6c:
    // 0x137a6c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137a70: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137a74: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137a78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137a7c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x137a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x137a80: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x137a80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x137a84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x137a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137a88: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x137A88u;
    {
        const bool branch_taken_0x137a88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x137a88) {
            ctx->pc = 0x137AB8u;
            goto label_137ab8;
        }
    }
    ctx->pc = 0x137A90u;
    // 0x137a90: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x137a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x137a94: 0xc05169c  jal         func_145A70
    ctx->pc = 0x137A94u;
    SET_GPR_U32(ctx, 31, 0x137A9Cu);
    ctx->pc = 0x145A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145A70u, 0x137A94u, 0x137A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137A9Cu;
label_137a9c:
    // 0x137a9c: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x137a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137aa0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137aa4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137aa8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x137aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137aac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x137aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x137ab0: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x137ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x137ab4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x137ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_137ab8:
    // 0x137ab8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x137ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x137abc: 0x0  nop
    ctx->pc = 0x137abcu;
    // NOP
label_137ac0:
    // 0x137ac0: 0x2a030080  slti        $v1, $s0, 0x80
    ctx->pc = 0x137ac0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x137ac4: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x137AC4u;
    {
        const bool branch_taken_0x137ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x137ac4) {
            ctx->pc = 0x137A6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137a6c;
        }
    }
    ctx->pc = 0x137ACCu;
    // 0x137acc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x137accu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137ad0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137ad4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x137ad4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x137AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137AE0u;
}
