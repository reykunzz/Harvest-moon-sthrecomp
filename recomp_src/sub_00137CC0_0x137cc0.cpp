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

// Function: sub_00137CC0
// Address: 0x137cc0 - 0x137df0
void sub_00137CC0_0x137cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137CC0_0x137cc0");
#endif

    switch (ctx->pc) {
        case 0x137ddcu: goto label_137ddc;
        default: break;
    }

    ctx->pc = 0x137cc0u;

    // 0x137cc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x137cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x137cc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x137cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x137cc8: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x137cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x137ccc: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x137cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x137cd0: 0xe7ac0038  swc1        $f12, 0x38($sp)
    ctx->pc = 0x137cd0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x137cd4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x137cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137cd8: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x137cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x137cdc: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x137cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x137ce0: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x137ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x137ce4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x137ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x137ce8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x137ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137cec: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x137cecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x137cf0: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x137cf0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x137cf4: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x137cf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x137cf8: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x137cf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x137cfc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x137cfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137d00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137d04: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137d04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137d08: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137d0c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137d10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137d14: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x137d14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x137d18: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x137d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x137d1c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x137d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137d20: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x137D20u;
    {
        const bool branch_taken_0x137d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x137d20) {
            ctx->pc = 0x137DDCu;
            goto label_137ddc;
        }
    }
    ctx->pc = 0x137D28u;
    // 0x137d28: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137d2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137d30: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137d34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137d38: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137d3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137d40: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x137d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x137d44: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x137d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x137d48: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x137d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x137d4c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x137d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x137d50: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x137d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x137d54: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x137d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137d58: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x137d58u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x137d5c: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x137d5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x137d60: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x137d60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x137d64: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x137d64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x137d68: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x137d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137d6c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137d6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137d70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137d74: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137d78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137d7c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137d80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137d84: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x137d84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x137d88: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x137d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137d8c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137d8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137d90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137d94: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137d98: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137d9c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137da0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137da4: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x137da4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x137da8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137da8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137dac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137db0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137db4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137db8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137dbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137dc0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x137dc0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137dc4: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x137dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x137dc8: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x137dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x137dcc: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x137dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x137dd0: 0xc7af0038  lwc1        $f15, 0x38($sp)
    ctx->pc = 0x137dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x137dd4: 0xc0491d4  jal         func_124750
    ctx->pc = 0x137DD4u;
    SET_GPR_U32(ctx, 31, 0x137DDCu);
    ctx->pc = 0x124750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124750u, 0x137DD4u, 0x137DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137DDCu;
label_137ddc:
    // 0x137ddc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x137ddcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137de0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x137de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x137de4: 0x3e00008  jr          $ra
    ctx->pc = 0x137DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137DECu;
    // 0x137dec: 0x0  nop
    ctx->pc = 0x137decu;
    // NOP
    ctx->pc = 0x137df0u;
}
