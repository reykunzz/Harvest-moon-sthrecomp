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

// Function: sub_00131750
// Address: 0x131750 - 0x131810
void sub_00131750_0x131750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131750_0x131750");
#endif

    switch (ctx->pc) {
        case 0x131778u: goto label_131778;
        case 0x1317dcu: goto label_1317dc;
        case 0x1317e8u: goto label_1317e8;
        default: break;
    }

    ctx->pc = 0x131750u;

    // 0x131750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131754: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x131754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x131758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13175c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13175cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131760: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x131760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x131764: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x131764u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131768: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x131768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13176c: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x13176cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x131770: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131770u;
    SET_GPR_U32(ctx, 31, 0x131778u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131770u, 0x131778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131778u;
label_131778:
    // 0x131778: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x131778u;
    {
        const bool branch_taken_0x131778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131778) {
            ctx->pc = 0x1317E8u;
            goto label_1317e8;
        }
    }
    ctx->pc = 0x131780u;
    // 0x131780: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131784: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x131784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x131788: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x131788u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13178c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13178cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131790: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131794: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x131794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x131798: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x131798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x13179c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x13179cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1317a0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1317a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1317a4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1317a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1317a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1317a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1317ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1317acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1317b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1317b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1317b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1317b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1317b8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1317b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1317bc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1317bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1317c0: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1317c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1317c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1317c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1317c8: 0x8c841c84  lw          $a0, 0x1C84($a0)
    ctx->pc = 0x1317c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7300)));
    // 0x1317cc: 0x8c451c9c  lw          $a1, 0x1C9C($v0)
    ctx->pc = 0x1317ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7324)));
    // 0x1317d0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1317d0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1317d4: 0xc04393c  jal         func_10E4F0
    ctx->pc = 0x1317D4u;
    SET_GPR_U32(ctx, 31, 0x1317DCu);
    ctx->pc = 0x10E4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E4F0u, 0x1317D4u, 0x1317DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1317DCu;
label_1317dc:
    // 0x1317dc: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1317dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1317e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1317E0u;
    {
        const bool branch_taken_0x1317e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1317e0) {
            ctx->pc = 0x1317ECu;
            goto label_1317ec;
        }
    }
    ctx->pc = 0x1317E8u;
label_1317e8:
    // 0x1317e8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1317e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1317ec:
    // 0x1317ec: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1317ecu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1317f0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1317f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1317f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1317f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1317f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1317f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1317fc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1317fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x131800: 0x3e00008  jr          $ra
    ctx->pc = 0x131800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131808u;
    // 0x131808: 0x0  nop
    ctx->pc = 0x131808u;
    // NOP
    // 0x13180c: 0x0  nop
    ctx->pc = 0x13180cu;
    // NOP
    ctx->pc = 0x131810u;
}
