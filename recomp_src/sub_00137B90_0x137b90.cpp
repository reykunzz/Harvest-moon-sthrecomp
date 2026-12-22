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

// Function: sub_00137B90
// Address: 0x137b90 - 0x137cc0
void sub_00137B90_0x137b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137B90_0x137b90");
#endif

    switch (ctx->pc) {
        case 0x137cacu: goto label_137cac;
        default: break;
    }

    ctx->pc = 0x137b90u;

    // 0x137b90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x137b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x137b94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x137b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x137b98: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x137b98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x137b9c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x137b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x137ba0: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x137ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137ba4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x137ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x137ba8: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x137ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x137bac: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x137bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x137bb0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x137bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x137bb4: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x137bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137bb8: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x137bb8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x137bbc: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x137bbcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x137bc0: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x137bc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x137bc4: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x137bc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x137bc8: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x137bc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137bcc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137bd0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137bd4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137bd8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137bdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137be0: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x137be0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x137be4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x137be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x137be8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x137be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137bec: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x137BECu;
    {
        const bool branch_taken_0x137bec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x137bec) {
            ctx->pc = 0x137CACu;
            goto label_137cac;
        }
    }
    ctx->pc = 0x137BF4u;
    // 0x137bf4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x137bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137bf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137bfc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137c00: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137c04: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137c08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137c0c: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x137c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x137c10: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x137c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x137c14: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x137c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x137c18: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x137c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x137c1c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x137c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x137c20: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x137c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137c24: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x137c24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x137c28: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x137c28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x137c2c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x137c2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x137c30: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x137c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x137c34: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x137c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137c38: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x137c38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137c3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137c40: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137c44: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137c48: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137c4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137c50: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x137c50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x137c54: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x137c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137c58: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x137c58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137c5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137c60: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137c64: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137c68: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137c6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137c70: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x137c70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x137c74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x137c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x137c78: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x137c78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x137c7c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x137c7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137c80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137c84: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137c88: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137c8c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137c90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137c94: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x137c94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137c98: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x137c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x137c9c: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x137c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x137ca0: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x137ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x137ca4: 0xc049144  jal         func_124510
    ctx->pc = 0x137CA4u;
    SET_GPR_U32(ctx, 31, 0x137CACu);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x137CA4u, 0x137CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137CACu;
label_137cac:
    // 0x137cac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x137cacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137cb0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x137cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x137cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x137CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137CBCu;
    // 0x137cbc: 0x0  nop
    ctx->pc = 0x137cbcu;
    // NOP
    ctx->pc = 0x137cc0u;
}
