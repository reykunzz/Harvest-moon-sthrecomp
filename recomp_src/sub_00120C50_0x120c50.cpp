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

// Function: sub_00120C50
// Address: 0x120c50 - 0x120d30
void sub_00120C50_0x120c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120C50_0x120c50");
#endif

    switch (ctx->pc) {
        case 0x120cf0u: goto label_120cf0;
        default: break;
    }

    ctx->pc = 0x120c50u;

    // 0x120c50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x120c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x120c54: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x120c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x120c58: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x120c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x120c5c: 0x24428870  addiu       $v0, $v0, -0x7790
    ctx->pc = 0x120c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936688));
    // 0x120c60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x120c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x120c64: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x120c64u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x228870u));
    // 0x120c68: 0x78480010  lq          $t0, 0x10($v0)
    ctx->pc = 0x120c68u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x228880u));
    // 0x120c6c: 0x78470020  lq          $a3, 0x20($v0)
    ctx->pc = 0x120c6cu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x228890u));
    // 0x120c70: 0x78450030  lq          $a1, 0x30($v0)
    ctx->pc = 0x120c70u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2288A0u));
    // 0x120c74: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x120c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x120c78: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x120c78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x120c7c: 0x7cc90000  sq          $t1, 0x0($a2)
    ctx->pc = 0x120c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 9));
    // 0x120c80: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x120c80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x120c84: 0x7cc80010  sq          $t0, 0x10($a2)
    ctx->pc = 0x120c84u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 8));
    // 0x120c88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x120c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x120c8c: 0x7cc70020  sq          $a3, 0x20($a2)
    ctx->pc = 0x120c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 7));
    // 0x120c90: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x120c90u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x120c94: 0x7cc50030  sq          $a1, 0x30($a2)
    ctx->pc = 0x120c94u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 5));
    // 0x120c98: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120c9c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x120c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x120ca0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x120ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120ca4: 0x70802e28  paddub      $a1, $a0, $zero
    ctx->pc = 0x120ca4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x120ca8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x120ca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x120cac: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x120cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120cb0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x120cb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x120cb4: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x120cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120cb8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x120cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x120cbc: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x120cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120cc0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x120cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x120cc4: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x120cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120cc8: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x120cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x120ccc: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x120cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120cd0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x120cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x120cd4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x120cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120cd8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x120cd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x120cdc: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x120cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120ce0: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x120ce0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x120ce4: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x120ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120ce8: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x120CE8u;
    SET_GPR_U32(ctx, 31, 0x120CF0u);
    ctx->pc = 0x120CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120CE8u;
    // 0x120cec: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x120CE8u, 0x120CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120CF0u;
label_120cf0:
    // 0x120cf0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120cf4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x120cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120cf8: 0xac6300f0  sw          $v1, 0xF0($v1)
    ctx->pc = 0x120cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 3));
    // 0x120cfc: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120d00: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x120d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120d04: 0xac6300f4  sw          $v1, 0xF4($v1)
    ctx->pc = 0x120d04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 3));
    // 0x120d08: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120d0c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x120d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120d10: 0xac6300f8  sw          $v1, 0xF8($v1)
    ctx->pc = 0x120d10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 3));
    // 0x120d14: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x120d14u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x120d18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x120d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x120d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x120D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120D1Cu;
        // 0x120d20: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120D24u;
    // 0x120d24: 0x0  nop
    ctx->pc = 0x120d24u;
    // NOP
    // 0x120d28: 0x0  nop
    ctx->pc = 0x120d28u;
    // NOP
    // 0x120d2c: 0x0  nop
    ctx->pc = 0x120d2cu;
    // NOP
    ctx->pc = 0x120d30u;
}
