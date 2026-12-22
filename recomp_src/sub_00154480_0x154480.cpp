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

// Function: sub_00154480
// Address: 0x154480 - 0x154550
void sub_00154480_0x154480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154480_0x154480");
#endif

    switch (ctx->pc) {
        case 0x1544d0u: goto label_1544d0;
        case 0x1544dcu: goto label_1544dc;
        case 0x1544f4u: goto label_1544f4;
        default: break;
    }

    ctx->pc = 0x154480u;

    // 0x154480: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x154480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x154484: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x154484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x154488: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x154488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15448c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x154490: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x154490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x154494: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x154494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x154498: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x154498u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x15449c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15449cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1544a0: 0x24030088  addiu       $v1, $zero, 0x88
    ctx->pc = 0x1544a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1544a4: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1544a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1544a8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1544a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1544ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1544acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1544b0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1544b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1544b4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1544b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1544b8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1544b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1544bc: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1544bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1544c0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1544c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1544c4: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1544c4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1544c8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1544C8u;
    {
        const bool branch_taken_0x1544c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1544c8) {
            ctx->pc = 0x154520u;
            goto label_154520;
        }
    }
    ctx->pc = 0x1544D0u;
label_1544d0:
    // 0x1544d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1544d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1544d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1544D4u;
    {
        const bool branch_taken_0x1544d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1544d4) {
            ctx->pc = 0x154508u;
            goto label_154508;
        }
    }
    ctx->pc = 0x1544DCu;
label_1544dc:
    // 0x1544dc: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x1544dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1544e0: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1544e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1544e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1544e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1544e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1544e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1544ec: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1544ECu;
    SET_GPR_U32(ctx, 31, 0x1544F4u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1544ECu, 0x1544F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1544F4u;
label_1544f4:
    // 0x1544f4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1544f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1544f8: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1544f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1544fc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1544fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154500: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x154500u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154504: 0x0  nop
    ctx->pc = 0x154504u;
    // NOP
label_154508:
    // 0x154508: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x154508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15450c: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x15450cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x154510: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x154510u;
    {
        const bool branch_taken_0x154510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x154510) {
            ctx->pc = 0x1544DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1544dc;
        }
    }
    ctx->pc = 0x154518u;
    // 0x154518: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x154518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x15451c: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x15451cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_154520:
    // 0x154520: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x154520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x154524: 0x1860ffea  blez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x154524u;
    {
        const bool branch_taken_0x154524 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x154524) {
            ctx->pc = 0x1544D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1544d0;
        }
    }
    ctx->pc = 0x15452Cu;
    // 0x15452c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x15452cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154530: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x154530u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x154534: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x154534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15453c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15453cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154540: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x154540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x154544: 0x3e00008  jr          $ra
    ctx->pc = 0x154544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15454Cu;
    // 0x15454c: 0x0  nop
    ctx->pc = 0x15454cu;
    // NOP
    ctx->pc = 0x154550u;
}
