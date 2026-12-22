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

// Function: sub_0013B440
// Address: 0x13b440 - 0x13b4e0
void sub_0013B440_0x13b440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B440_0x13b440");
#endif

    switch (ctx->pc) {
        case 0x13b4a4u: goto label_13b4a4;
        case 0x13b4b0u: goto label_13b4b0;
        case 0x13b4bcu: goto label_13b4bc;
        default: break;
    }

    ctx->pc = 0x13b440u;

    // 0x13b440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13b440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13b444: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13b444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13b448: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13b448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13b44c: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x13b44cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x13b450: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x13b450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13b454: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b458: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b45c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b460: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b468: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13b468u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b46c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13b46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13b470: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13b470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13b474: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x13B474u;
    {
        const bool branch_taken_0x13b474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13b474) {
            ctx->pc = 0x13B4BCu;
            goto label_13b4bc;
        }
    }
    ctx->pc = 0x13B47Cu;
    // 0x13b47c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x13b47cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13b480: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b484: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b488: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b48c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b490: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b494: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13b494u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13b498: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x13b498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13b49c: 0xc049060  jal         func_124180
    ctx->pc = 0x13B49Cu;
    SET_GPR_U32(ctx, 31, 0x13B4A4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13B49Cu, 0x13B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B4A4u;
label_13b4a4:
    // 0x13b4a4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x13b4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13b4a8: 0xc053d80  jal         func_14F600
    ctx->pc = 0x13B4A8u;
    SET_GPR_U32(ctx, 31, 0x13B4B0u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x13B4A8u, 0x13B4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B4B0u;
label_13b4b0:
    // 0x13b4b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13b4b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b4b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13B4B4u;
    {
        const bool branch_taken_0x13b4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13b4b4) {
            ctx->pc = 0x13B4C0u;
            goto label_13b4c0;
        }
    }
    ctx->pc = 0x13B4BCu;
label_13b4bc:
    // 0x13b4bc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13b4bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13b4c0:
    // 0x13b4c0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x13b4c0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13b4c4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13b4c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b4c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13b4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b4cc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13b4ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13b4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x13B4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B4D8u;
    // 0x13b4d8: 0x0  nop
    ctx->pc = 0x13b4d8u;
    // NOP
    // 0x13b4dc: 0x0  nop
    ctx->pc = 0x13b4dcu;
    // NOP
    ctx->pc = 0x13b4e0u;
}
