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

// Function: sub_0013A350
// Address: 0x13a350 - 0x13a3e0
void sub_0013A350_0x13a350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A350_0x13a350");
#endif

    switch (ctx->pc) {
        case 0x13a3b0u: goto label_13a3b0;
        case 0x13a3bcu: goto label_13a3bc;
        default: break;
    }

    ctx->pc = 0x13a350u;

    // 0x13a350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13a350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13a354: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13a354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13a358: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a35c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x13a35cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a360: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13a360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a364: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a368: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a36c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a370: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a374: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a378: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a378u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a37c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13a37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a380: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13a380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13a384: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x13A384u;
    {
        const bool branch_taken_0x13a384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13a384) {
            ctx->pc = 0x13A3BCu;
            goto label_13a3bc;
        }
    }
    ctx->pc = 0x13A38Cu;
    // 0x13a38c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13a38cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a390: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a394: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a398: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a39c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a3a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a3a4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a3a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a3a8: 0xc048f78  jal         func_123DE0
    ctx->pc = 0x13A3A8u;
    SET_GPR_U32(ctx, 31, 0x13A3B0u);
    ctx->pc = 0x123DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123DE0u, 0x13A3A8u, 0x13A3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A3B0u;
label_13a3b0:
    // 0x13a3b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13a3b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a3b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13A3B4u;
    {
        const bool branch_taken_0x13a3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a3b4) {
            ctx->pc = 0x13A3C0u;
            goto label_13a3c0;
        }
    }
    ctx->pc = 0x13A3BCu;
label_13a3bc:
    // 0x13a3bc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13a3bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13a3c0:
    // 0x13a3c0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13a3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13a3c4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13a3c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a3c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a3cc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x13a3ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13a3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x13A3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A3D8u;
    // 0x13a3d8: 0x0  nop
    ctx->pc = 0x13a3d8u;
    // NOP
    // 0x13a3dc: 0x0  nop
    ctx->pc = 0x13a3dcu;
    // NOP
    ctx->pc = 0x13a3e0u;
}
