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

// Function: sub_0012C520
// Address: 0x12c520 - 0x12c610
void sub_0012C520_0x12c520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C520_0x12c520");
#endif

    switch (ctx->pc) {
        case 0x12c54cu: goto label_12c54c;
        case 0x12c580u: goto label_12c580;
        case 0x12c5a0u: goto label_12c5a0;
        case 0x12c5b4u: goto label_12c5b4;
        case 0x12c5c0u: goto label_12c5c0;
        default: break;
    }

    ctx->pc = 0x12c520u;

    // 0x12c520: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12c520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12c524: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x12c524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x12c528: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12c52c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12c52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12c530: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12c530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12c534: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c538: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c53c: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x12c53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x12c540: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x12c540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x12c544: 0xc045ec2  jal         func_117B08
    ctx->pc = 0x12C544u;
    SET_GPR_U32(ctx, 31, 0x12C54Cu);
    ctx->pc = 0x117B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B08u, 0x12C544u, 0x12C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C54Cu;
label_12c54c:
    // 0x12c54c: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x12c54cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c550: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x12c550u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x12c554: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x12c554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x12c558: 0x29438  dsll        $s2, $v0, 16
    ctx->pc = 0x12c558u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << 16);
    // 0x12c55c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x12c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x12c560: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x12c560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12c564: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x12c564u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12c568: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12c568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12c56c: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x12c56cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c570: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x12c570u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x12c574: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x12c574u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12c578: 0xc046b44  jal         func_11AD10
    ctx->pc = 0x12C578u;
    SET_GPR_U32(ctx, 31, 0x12C580u);
    ctx->pc = 0x11AD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD10u, 0x12C578u, 0x12C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C580u;
label_12c580:
    // 0x12c580: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x12c580u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12c584: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x12c584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12c588: 0x2a03c  dsll32      $s4, $v0, 0
    ctx->pc = 0x12c588u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12c58c: 0x14a03e  dsrl32      $s4, $s4, 0
    ctx->pc = 0x12c58cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) >> (32 + 0));
    // 0x12c590: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x12c590u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12c594: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x12c594u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x12c598: 0xc046b5c  jal         func_11AD70
    ctx->pc = 0x12C598u;
    SET_GPR_U32(ctx, 31, 0x12C5A0u);
    ctx->pc = 0x11AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD70u, 0x12C598u, 0x12C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C5A0u;
label_12c5a0:
    // 0x12c5a0: 0x282882d  daddu       $s1, $s4, $v0
    ctx->pc = 0x12c5a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 2));
    // 0x12c5a4: 0x11803c  dsll32      $s0, $s1, 0
    ctx->pc = 0x12c5a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) << (32 + 0));
    // 0x12c5a8: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x12c5a8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x12c5ac: 0xc045ec2  jal         func_117B08
    ctx->pc = 0x12C5ACu;
    SET_GPR_U32(ctx, 31, 0x12C5B4u);
    ctx->pc = 0x117B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B08u, 0x12C5ACu, 0x12C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C5B4u;
label_12c5b4:
    // 0x12c5b4: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x12c5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12c5b8: 0xc045ebe  jal         func_117AF8
    ctx->pc = 0x12C5B8u;
    SET_GPR_U32(ctx, 31, 0x12C5C0u);
    ctx->pc = 0x117AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AF8u, 0x12C5B8u, 0x12C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C5C0u;
label_12c5c0:
    // 0x12c5c0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x12c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12c5c4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x12c5c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12c5c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12C5C8u;
    {
        const bool branch_taken_0x12c5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c5c8) {
            ctx->pc = 0x12C5E0u;
            goto label_12c5e0;
        }
    }
    ctx->pc = 0x12C5D0u;
    // 0x12c5d0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x12c5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x12c5d4: 0x50082b  sltu        $at, $v0, $s0
    ctx->pc = 0x12c5d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x12c5d8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C5D8u;
    {
        const bool branch_taken_0x12c5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c5d8) {
            ctx->pc = 0x12C5E8u;
            goto label_12c5e8;
        }
    }
    ctx->pc = 0x12C5E0u;
label_12c5e0:
    // 0x12c5e0: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x12c5e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12c5e4: 0x0  nop
    ctx->pc = 0x12c5e4u;
    // NOP
label_12c5e8:
    // 0x12c5e8: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x12c5e8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12c5ec: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x12c5ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12c5f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12c5f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12c5f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12c5f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c5f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12c5f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c5fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c5fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c604: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x12c604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x12c608: 0x3e00008  jr          $ra
    ctx->pc = 0x12C608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C610u;
}
