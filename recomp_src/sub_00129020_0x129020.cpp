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

// Function: sub_00129020
// Address: 0x129020 - 0x1290c0
void sub_00129020_0x129020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129020_0x129020");
#endif

    switch (ctx->pc) {
        case 0x12904cu: goto label_12904c;
        case 0x129058u: goto label_129058;
        default: break;
    }

    ctx->pc = 0x129020u;

    // 0x129020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x129020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x129024: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x129024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x129028: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x129028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x12902c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12902cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129030: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x129030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x129034: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x129034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x129038: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129038u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12903c: 0x460c0502  mul.s       $f20, $f0, $f12
    ctx->pc = 0x12903cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x129040: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x129040u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x129044: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x129044u;
    SET_GPR_U32(ctx, 31, 0x12904Cu);
    ctx->pc = 0x129048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129044u;
    // 0x129048: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x129044u, 0x12904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12904Cu;
label_12904c:
    // 0x12904c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x12904cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x129050: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x129050u;
    SET_GPR_U32(ctx, 31, 0x129058u);
    ctx->pc = 0x129054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129050u;
    // 0x129054: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x129050u, 0x129058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129058u;
label_129058:
    // 0x129058: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x129058u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x12905c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x12905cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x129060: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x129060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x129064: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x129064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x129068: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x129068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x12906c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12906cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x129070: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x129070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x129074: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x129074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x129078: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x129078u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12907c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x12907cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x129080: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x129080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x129084: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x129084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x129088: 0xe6140028  swc1        $f20, 0x28($s0)
    ctx->pc = 0x129088u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x12908c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x12908cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x129090: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x129090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x129094: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x129094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x129098: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x129098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x12909c: 0xae03003c  sw          $v1, 0x3C($s0)
    ctx->pc = 0x12909cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
    // 0x1290a0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1290a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1290a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1290a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1290a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1290a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1290ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1290ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1290B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1290ACu;
        // 0x1290b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1290ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1290B4u;
    // 0x1290b4: 0x0  nop
    ctx->pc = 0x1290b4u;
    // NOP
    // 0x1290b8: 0x0  nop
    ctx->pc = 0x1290b8u;
    // NOP
    // 0x1290bc: 0x0  nop
    ctx->pc = 0x1290bcu;
    // NOP
    ctx->pc = 0x1290c0u;
}
