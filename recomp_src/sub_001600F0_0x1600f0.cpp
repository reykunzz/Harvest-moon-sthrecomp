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

// Function: sub_001600F0
// Address: 0x1600f0 - 0x1601a0
void sub_001600F0_0x1600f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001600F0_0x1600f0");
#endif

    switch (ctx->pc) {
        case 0x16013cu: goto label_16013c;
        case 0x160164u: goto label_160164;
        case 0x16017cu: goto label_16017c;
        default: break;
    }

    ctx->pc = 0x1600f0u;

    // 0x1600f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1600f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1600f4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1600f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1600f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1600f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1600fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1600fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x160100: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160104: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x160104u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x160108: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x160108u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16010c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16010cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160110: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x160110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x160114: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160118: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16011c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16011cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160120: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160124: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160128: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x16012c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160130: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x160130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x160134: 0xc052360  jal         func_148D80
    ctx->pc = 0x160134u;
    SET_GPR_U32(ctx, 31, 0x16013Cu);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x160134u, 0x16013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16013Cu;
label_16013c:
    // 0x16013c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x16013cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x160140: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x160140u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x160144: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160148: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x160148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x16014c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16014Cu;
    {
        const bool branch_taken_0x16014c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16014c) {
            ctx->pc = 0x160164u;
            goto label_160164;
        }
    }
    ctx->pc = 0x160154u;
    // 0x160154: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x160154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x160158: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x160158u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16015c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16015Cu;
    {
        const bool branch_taken_0x16015c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16015c) {
            ctx->pc = 0x16016Cu;
            goto label_16016c;
        }
    }
    ctx->pc = 0x160164u;
label_160164:
    // 0x160164: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x160164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x160168: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x160168u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16016c:
    // 0x16016c: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x16016cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x160170: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x160170u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x160174: 0xc052568  jal         func_1495A0
    ctx->pc = 0x160174u;
    SET_GPR_U32(ctx, 31, 0x16017Cu);
    ctx->pc = 0x1495A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1495A0u, 0x160174u, 0x16017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16017Cu;
label_16017c:
    // 0x16017c: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x16017cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160180: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x160180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160184: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160188: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16018c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x16018cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x160190: 0x3e00008  jr          $ra
    ctx->pc = 0x160190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160198u;
    // 0x160198: 0x0  nop
    ctx->pc = 0x160198u;
    // NOP
    // 0x16019c: 0x0  nop
    ctx->pc = 0x16019cu;
    // NOP
    ctx->pc = 0x1601a0u;
}
