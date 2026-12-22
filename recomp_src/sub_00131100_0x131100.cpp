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

// Function: sub_00131100
// Address: 0x131100 - 0x1311f0
void sub_00131100_0x131100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131100_0x131100");
#endif

    switch (ctx->pc) {
        case 0x131128u: goto label_131128;
        case 0x1311b8u: goto label_1311b8;
        case 0x1311c4u: goto label_1311c4;
        default: break;
    }

    ctx->pc = 0x131100u;

    // 0x131100: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131104: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x131104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x131108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13110c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13110cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131110: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x131110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x131114: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x131114u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131118: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x131118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13111c: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x13111cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x131120: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131120u;
    SET_GPR_U32(ctx, 31, 0x131128u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131120u, 0x131128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131128u;
label_131128:
    // 0x131128: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x131128u;
    {
        const bool branch_taken_0x131128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131128) {
            ctx->pc = 0x1311C4u;
            goto label_1311c4;
        }
    }
    ctx->pc = 0x131130u;
    // 0x131130: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131134: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x131134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x131138: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x131138u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13113c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13113cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131144: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x131144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x131148: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x131148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x13114c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x13114cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131150: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x131150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131154: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131158: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x131158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13115c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13115cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131160: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x131160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131164: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131168: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x131168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13116c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x13116cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x131170: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x131170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131174: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x131174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131178: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13117c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13117cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x131180: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x131180u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131184: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x131184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13118c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13118cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x131190: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x131190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x131194: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x131194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13119c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x13119cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1311a0: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1311a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1311a4: 0x24c61c88  addiu       $a2, $a2, 0x1C88
    ctx->pc = 0x1311a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7304));
    // 0x1311a8: 0x24e71c8c  addiu       $a3, $a3, 0x1C8C
    ctx->pc = 0x1311a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7308));
    // 0x1311ac: 0x24481c90  addiu       $t0, $v0, 0x1C90
    ctx->pc = 0x1311acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 7312));
    // 0x1311b0: 0xc043aa0  jal         func_10EA80
    ctx->pc = 0x1311B0u;
    SET_GPR_U32(ctx, 31, 0x1311B8u);
    ctx->pc = 0x10EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA80u, 0x1311B0u, 0x1311B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1311B8u;
label_1311b8:
    // 0x1311b8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1311b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1311bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1311BCu;
    {
        const bool branch_taken_0x1311bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1311bc) {
            ctx->pc = 0x1311C8u;
            goto label_1311c8;
        }
    }
    ctx->pc = 0x1311C4u;
label_1311c4:
    // 0x1311c4: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1311c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1311c8:
    // 0x1311c8: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1311c8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1311cc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1311ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1311d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1311d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1311d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1311d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1311d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1311d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1311dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1311DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1311DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1311E4u;
    // 0x1311e4: 0x0  nop
    ctx->pc = 0x1311e4u;
    // NOP
    // 0x1311e8: 0x0  nop
    ctx->pc = 0x1311e8u;
    // NOP
    // 0x1311ec: 0x0  nop
    ctx->pc = 0x1311ecu;
    // NOP
    ctx->pc = 0x1311f0u;
}
