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

// Function: sub_001379B0
// Address: 0x1379b0 - 0x137a50
void sub_001379B0_0x1379b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001379B0_0x1379b0");
#endif

    switch (ctx->pc) {
        case 0x1379ccu: goto label_1379cc;
        case 0x1379fcu: goto label_1379fc;
        default: break;
    }

    ctx->pc = 0x1379b0u;

    // 0x1379b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1379b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1379b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1379b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1379b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1379b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1379bc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1379bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1379c0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1379c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1379c4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1379C4u;
    {
        const bool branch_taken_0x1379c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1379c4) {
            ctx->pc = 0x137A28u;
            goto label_137a28;
        }
    }
    ctx->pc = 0x1379CCu;
label_1379cc:
    // 0x1379cc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1379ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1379d0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1379d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1379d4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1379d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1379d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1379d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1379dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1379dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1379e0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1379e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1379e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1379e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1379e8: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1379E8u;
    {
        const bool branch_taken_0x1379e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1379e8) {
            ctx->pc = 0x137A20u;
            goto label_137a20;
        }
    }
    ctx->pc = 0x1379F0u;
    // 0x1379f0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1379f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1379f4: 0xc05160c  jal         func_145830
    ctx->pc = 0x1379F4u;
    SET_GPR_U32(ctx, 31, 0x1379FCu);
    ctx->pc = 0x145830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145830u, 0x1379F4u, 0x1379FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1379FCu;
label_1379fc:
    // 0x1379fc: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x1379fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x137a00: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137a04: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137a08: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x137a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137a0c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x137a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x137a10: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x137a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x137a14: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x137a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x137a18: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x137a18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x137a1c: 0x0  nop
    ctx->pc = 0x137a1cu;
    // NOP
label_137a20:
    // 0x137a20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x137a20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x137a24: 0x0  nop
    ctx->pc = 0x137a24u;
    // NOP
label_137a28:
    // 0x137a28: 0x2a030080  slti        $v1, $s0, 0x80
    ctx->pc = 0x137a28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x137a2c: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x137A2Cu;
    {
        const bool branch_taken_0x137a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x137a2c) {
            ctx->pc = 0x1379CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1379cc;
        }
    }
    ctx->pc = 0x137A34u;
    // 0x137a34: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x137a34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137a38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137a3c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x137a3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137a40: 0x3e00008  jr          $ra
    ctx->pc = 0x137A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137A48u;
    // 0x137a48: 0x0  nop
    ctx->pc = 0x137a48u;
    // NOP
    // 0x137a4c: 0x0  nop
    ctx->pc = 0x137a4cu;
    // NOP
    ctx->pc = 0x137a50u;
}
