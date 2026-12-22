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

// Function: sub_00123ED0
// Address: 0x123ed0 - 0x123f50
void sub_00123ED0_0x123ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123ED0_0x123ed0");
#endif

    switch (ctx->pc) {
        case 0x123f08u: goto label_123f08;
        case 0x123f3cu: goto label_123f3c;
        default: break;
    }

    ctx->pc = 0x123ed0u;

    // 0x123ed0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x123ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x123ed4: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x123ed4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x123ed8: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x123ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x123edc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x123edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x123ee0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x123ee0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x123ee4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x123ee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x123ee8: 0xe7ad0034  swc1        $f13, 0x34($sp)
    ctx->pc = 0x123ee8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x123eec: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x123eecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x123ef0: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x123ef0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x123ef4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x123ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x123ef8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x123ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x123efc: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x123efcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x123f00: 0xc04a240  jal         func_128900
    ctx->pc = 0x123F00u;
    SET_GPR_U32(ctx, 31, 0x123F08u);
    ctx->pc = 0x123F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123F00u;
    // 0x123f04: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x123F00u, 0x123F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F08u;
label_123f08:
    // 0x123f08: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x123f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x123f0c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x123f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x123f10: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x123f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x123f14: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x123f14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x123f18: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x123f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x123f1c: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x123f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x123f20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x123f20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x123f24: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123f28: 0x46140302  mul.s       $f12, $f0, $f20
    ctx->pc = 0x123f28u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x123f2c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x123f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x123f30: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x123f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123f34: 0xc04a05c  jal         func_128170
    ctx->pc = 0x123F34u;
    SET_GPR_U32(ctx, 31, 0x123F3Cu);
    ctx->pc = 0x123F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123F34u;
    // 0x123f38: 0x24440060  addiu       $a0, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128170u, 0x123F34u, 0x123F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123F3Cu;
label_123f3c:
    // 0x123f3c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x123f3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x123f40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x123f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123f44: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x123f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x123f48: 0x3e00008  jr          $ra
    ctx->pc = 0x123F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F48u;
        // 0x123f4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123F50u;
}
