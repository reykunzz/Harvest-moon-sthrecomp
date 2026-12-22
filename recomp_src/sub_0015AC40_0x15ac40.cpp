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

// Function: sub_0015AC40
// Address: 0x15ac40 - 0x15ad00
void sub_0015AC40_0x15ac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AC40_0x15ac40");
#endif

    switch (ctx->pc) {
        case 0x15acecu: goto label_15acec;
        default: break;
    }

    ctx->pc = 0x15ac40u;

    // 0x15ac40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15ac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15ac44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15ac48: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x15ac48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ac4c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x15ac4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x15ac50: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x15ac50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ac54: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x15ac54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15ac58: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x15ac58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15ac5c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x15ac5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x15ac60: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x15ac60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15ac64: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x15ac64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ac68: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x15ac68u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x15ac6c: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x15ac6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x15ac70: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x15ac70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x15ac74: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x15ac74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x15ac78: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x15ac78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ac7c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ac7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ac80: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15ac80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15ac84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ac84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ac88: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15ac88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15ac8c: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15ac90: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15ac94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ac98: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15ac98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ac9c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15ac9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15aca0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15aca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15aca4: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x15ACA4u;
    {
        const bool branch_taken_0x15aca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15aca4) {
            ctx->pc = 0x15ACECu;
            goto label_15acec;
        }
    }
    ctx->pc = 0x15ACACu;
    // 0x15acac: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x15acacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15acb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15acb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15acb4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15acb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15acb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15acbc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15acc0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15acc4: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15acc8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15accc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15acccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15acd0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x15acd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x15acd4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x15acd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15acd8: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x15acd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x15acdc: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x15acdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x15ace0: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x15ace0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15ace4: 0xc049144  jal         func_124510
    ctx->pc = 0x15ACE4u;
    SET_GPR_U32(ctx, 31, 0x15ACECu);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x15ACE4u, 0x15ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACECu;
label_15acec:
    // 0x15acec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15acecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15acf0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15acf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15acf4: 0x3e00008  jr          $ra
    ctx->pc = 0x15ACF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ACF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15ACFCu;
    // 0x15acfc: 0x0  nop
    ctx->pc = 0x15acfcu;
    // NOP
    ctx->pc = 0x15ad00u;
}
