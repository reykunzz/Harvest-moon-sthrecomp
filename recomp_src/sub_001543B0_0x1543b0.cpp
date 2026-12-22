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

// Function: sub_001543B0
// Address: 0x1543b0 - 0x154480
void sub_001543B0_0x1543b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001543B0_0x1543b0");
#endif

    switch (ctx->pc) {
        case 0x154400u: goto label_154400;
        case 0x15440cu: goto label_15440c;
        case 0x154424u: goto label_154424;
        default: break;
    }

    ctx->pc = 0x1543b0u;

    // 0x1543b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1543b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1543b4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1543b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1543b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1543b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1543bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1543bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1543c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1543c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1543c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1543c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1543c8: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1543c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1543cc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1543ccu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1543d0: 0x24030088  addiu       $v1, $zero, 0x88
    ctx->pc = 0x1543d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1543d4: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1543d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1543d8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1543d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1543dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1543dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1543e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1543e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1543e4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1543e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1543e8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1543e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1543ec: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1543ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1543f0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1543f0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1543f4: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1543f4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1543f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1543F8u;
    {
        const bool branch_taken_0x1543f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1543f8) {
            ctx->pc = 0x154450u;
            goto label_154450;
        }
    }
    ctx->pc = 0x154400u;
label_154400:
    // 0x154400: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x154400u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x154404: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x154404u;
    {
        const bool branch_taken_0x154404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x154404) {
            ctx->pc = 0x154438u;
            goto label_154438;
        }
    }
    ctx->pc = 0x15440Cu;
label_15440c:
    // 0x15440c: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x15440cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x154410: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x154410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x154414: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x154414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x154418: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x154418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15441c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x15441Cu;
    SET_GPR_U32(ctx, 31, 0x154424u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x15441Cu, 0x154424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154424u;
label_154424:
    // 0x154424: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x154424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x154428: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x154428u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15442c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x15442cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154430: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x154430u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154434: 0x0  nop
    ctx->pc = 0x154434u;
    // NOP
label_154438:
    // 0x154438: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x154438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15443c: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x15443cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x154440: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x154440u;
    {
        const bool branch_taken_0x154440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x154440) {
            ctx->pc = 0x15440Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15440c;
        }
    }
    ctx->pc = 0x154448u;
    // 0x154448: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x154448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x15444c: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x15444cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_154450:
    // 0x154450: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x154450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x154454: 0x1860ffea  blez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x154454u;
    {
        const bool branch_taken_0x154454 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x154454) {
            ctx->pc = 0x154400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154400;
        }
    }
    ctx->pc = 0x15445Cu;
    // 0x15445c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x15445cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154460: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x154460u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x154464: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x154464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154468: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15446c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15446cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154470: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x154470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x154474: 0x3e00008  jr          $ra
    ctx->pc = 0x154474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15447Cu;
    // 0x15447c: 0x0  nop
    ctx->pc = 0x15447cu;
    // NOP
    ctx->pc = 0x154480u;
}
