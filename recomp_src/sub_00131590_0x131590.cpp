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

// Function: sub_00131590
// Address: 0x131590 - 0x131670
void sub_00131590_0x131590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131590_0x131590");
#endif

    switch (ctx->pc) {
        case 0x1315b8u: goto label_1315b8;
        case 0x131640u: goto label_131640;
        case 0x13164cu: goto label_13164c;
        default: break;
    }

    ctx->pc = 0x131590u;

    // 0x131590: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131594: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x131594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x131598: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13159c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13159cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1315a0: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x1315a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x1315a4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1315a4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1315a8: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x1315a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1315ac: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x1315acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1315b0: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x1315B0u;
    SET_GPR_U32(ctx, 31, 0x1315B8u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x1315B0u, 0x1315B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1315B8u;
label_1315b8:
    // 0x1315b8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1315B8u;
    {
        const bool branch_taken_0x1315b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1315b8) {
            ctx->pc = 0x13164Cu;
            goto label_13164c;
        }
    }
    ctx->pc = 0x1315C0u;
    // 0x1315c0: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1315c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1315c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1315c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1315c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1315c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1315cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1315ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1315d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1315d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1315d4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1315d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1315d8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1315d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1315dc: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1315dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1315e0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1315e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1315e4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1315e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1315e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1315e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1315ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1315ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1315f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1315f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1315f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1315f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1315f8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1315f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1315fc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1315fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x131600: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x131600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131604: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x131604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131608: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13160c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13160cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x131610: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x131610u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131614: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x131614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13161c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13161cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x131620: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x131620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x131624: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x131624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131628: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13162c: 0x8c841c84  lw          $a0, 0x1C84($a0)
    ctx->pc = 0x13162cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7300)));
    // 0x131630: 0x8ca51c94  lw          $a1, 0x1C94($a1)
    ctx->pc = 0x131630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7316)));
    // 0x131634: 0x8c461c98  lw          $a2, 0x1C98($v0)
    ctx->pc = 0x131634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7320)));
    // 0x131638: 0xc043996  jal         func_10E658
    ctx->pc = 0x131638u;
    SET_GPR_U32(ctx, 31, 0x131640u);
    ctx->pc = 0x10E658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E658u, 0x131638u, 0x131640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131640u;
label_131640:
    // 0x131640: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x131640u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x131644: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x131644u;
    {
        const bool branch_taken_0x131644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131644) {
            ctx->pc = 0x131650u;
            goto label_131650;
        }
    }
    ctx->pc = 0x13164Cu;
label_13164c:
    // 0x13164c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x13164cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_131650:
    // 0x131650: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x131650u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x131654: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x131654u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131658: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13165c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13165cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131660: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x131660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x131664: 0x3e00008  jr          $ra
    ctx->pc = 0x131664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13166Cu;
    // 0x13166c: 0x0  nop
    ctx->pc = 0x13166cu;
    // NOP
    ctx->pc = 0x131670u;
}
