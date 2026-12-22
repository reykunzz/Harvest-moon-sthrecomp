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

// Function: sub_001228D0
// Address: 0x1228d0 - 0x122970
void sub_001228D0_0x1228d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001228D0_0x1228d0");
#endif

    switch (ctx->pc) {
        case 0x1228e4u: goto label_1228e4;
        case 0x1228ecu: goto label_1228ec;
        case 0x122928u: goto label_122928;
        case 0x122930u: goto label_122930;
        default: break;
    }

    ctx->pc = 0x1228d0u;

    // 0x1228d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1228d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1228d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1228d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1228d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1228d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1228dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1228DCu;
    {
        const bool branch_taken_0x1228dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1228E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1228DCu;
        // 0x1228e0: 0x97908770  lhu         $s0, -0x7890($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1228dc) {
            ctx->pc = 0x122910u;
            goto label_122910;
        }
    }
    ctx->pc = 0x1228E4u;
label_1228e4:
    // 0x1228e4: 0xc049458  jal         func_125160
    ctx->pc = 0x1228E4u;
    SET_GPR_U32(ctx, 31, 0x1228ECu);
    ctx->pc = 0x1228E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1228E4u;
    // 0x1228e8: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125160u, 0x1228E4u, 0x1228ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228ECu;
label_1228ec:
    // 0x1228ec: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1228ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1228f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1228f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1228f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1228f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1228f8: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1228f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1228fc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1228fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122900: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x122900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122904: 0x947001b2  lhu         $s0, 0x1B2($v1)
    ctx->pc = 0x122904u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 434)));
    // 0x122908: 0x0  nop
    ctx->pc = 0x122908u;
    // NOP
    // 0x12290c: 0x0  nop
    ctx->pc = 0x12290cu;
    // NOP
label_122910:
    // 0x122910: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x122910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x122914: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x122914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122918: 0x1483fff2  bne         $a0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x122918u;
    {
        const bool branch_taken_0x122918 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x122918) {
            ctx->pc = 0x1228E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1228e4;
        }
    }
    ctx->pc = 0x122920u;
    // 0x122920: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x122920u;
    {
        const bool branch_taken_0x122920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122920u;
        // 0x122924: 0x97908770  lhu         $s0, -0x7890($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122920) {
            ctx->pc = 0x122950u;
            goto label_122950;
        }
    }
    ctx->pc = 0x122928u;
label_122928:
    // 0x122928: 0xc0493b0  jal         func_124EC0
    ctx->pc = 0x122928u;
    SET_GPR_U32(ctx, 31, 0x122930u);
    ctx->pc = 0x12292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122928u;
    // 0x12292c: 0x72002628  paddub      $a0, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124EC0u, 0x122928u, 0x122930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122930u;
label_122930:
    // 0x122930: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x122930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x122934: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x122938: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x122938u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12293c: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x12293cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122940: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122944: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x122944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122948: 0x947001b2  lhu         $s0, 0x1B2($v1)
    ctx->pc = 0x122948u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 434)));
    // 0x12294c: 0x0  nop
    ctx->pc = 0x12294cu;
    // NOP
label_122950:
    // 0x122950: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x122950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x122954: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x122954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x122958: 0x1483fff3  bne         $a0, $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x122958u;
    {
        const bool branch_taken_0x122958 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x122958) {
            ctx->pc = 0x122928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122928;
        }
    }
    ctx->pc = 0x122960u;
    // 0x122960: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x122960u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x122964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122968: 0x3e00008  jr          $ra
    ctx->pc = 0x122968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122968u;
        // 0x12296c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122970u;
}
