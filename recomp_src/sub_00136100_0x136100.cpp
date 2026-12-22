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

// Function: sub_00136100
// Address: 0x136100 - 0x1361f0
void sub_00136100_0x136100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136100_0x136100");
#endif

    switch (ctx->pc) {
        case 0x136124u: goto label_136124;
        case 0x13615cu: goto label_13615c;
        case 0x136198u: goto label_136198;
        case 0x1361d0u: goto label_1361d0;
        default: break;
    }

    ctx->pc = 0x136100u;

    // 0x136100: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x136100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x136104: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x136104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x136108: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x136108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13610c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x13610cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x136110: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x136110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x136114: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x136114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x136118: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x136118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13611c: 0xc045ff2  jal         func_117FC8
    ctx->pc = 0x13611Cu;
    SET_GPR_U32(ctx, 31, 0x136124u);
    ctx->pc = 0x117FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117FC8u, 0x13611Cu, 0x136124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136124u;
label_136124:
    // 0x136124: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x136124u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x136128: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x136128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13612c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13612cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x136130: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x136130u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136134: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x136134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x136138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13613c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13613cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x136140: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x136140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x136144: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x136144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x136148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13614c: 0x24441ca0  addiu       $a0, $v0, 0x1CA0
    ctx->pc = 0x13614cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7328));
    // 0x136150: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x136150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136154: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x136154u;
    SET_GPR_U32(ctx, 31, 0x13615Cu);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x136154u, 0x13615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13615Cu;
label_13615c:
    // 0x13615c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x13615cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x136160: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x136160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x136164: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x136164u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136168: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x136168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13616c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13616cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136170: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x136170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x136174: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x136174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x136178: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x136178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x13617c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13617cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136180: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x136180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x136184: 0x24441ca0  addiu       $a0, $v0, 0x1CA0
    ctx->pc = 0x136184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7328));
    // 0x136188: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x136188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x13618c: 0x24455000  addiu       $a1, $v0, 0x5000
    ctx->pc = 0x13618cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20480));
    // 0x136190: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x136190u;
    SET_GPR_U32(ctx, 31, 0x136198u);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x136190u, 0x136198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136198u;
label_136198:
    // 0x136198: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x136198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13619c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x13619cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1361a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1361a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1361a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1361a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1361a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1361a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1361ac: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1361acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1361b0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1361b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1361b4: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1361b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1361b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1361b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1361bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1361bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1361c0: 0x24441ca1  addiu       $a0, $v0, 0x1CA1
    ctx->pc = 0x1361c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7329));
    // 0x1361c4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x1361c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1361c8: 0xc045fac  jal         func_117EB0
    ctx->pc = 0x1361C8u;
    SET_GPR_U32(ctx, 31, 0x1361D0u);
    ctx->pc = 0x117EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117EB0u, 0x1361C8u, 0x1361D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1361D0u;
label_1361d0:
    // 0x1361d0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1361d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1361d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1361d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1361d8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1361d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1361dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1361DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1361DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1361E4u;
    // 0x1361e4: 0x0  nop
    ctx->pc = 0x1361e4u;
    // NOP
    // 0x1361e8: 0x0  nop
    ctx->pc = 0x1361e8u;
    // NOP
    // 0x1361ec: 0x0  nop
    ctx->pc = 0x1361ecu;
    // NOP
    ctx->pc = 0x1361f0u;
}
