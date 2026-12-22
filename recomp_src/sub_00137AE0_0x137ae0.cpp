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

// Function: sub_00137AE0
// Address: 0x137ae0 - 0x137b90
void sub_00137AE0_0x137ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137AE0_0x137ae0");
#endif

    switch (ctx->pc) {
        case 0x137b54u: goto label_137b54;
        default: break;
    }

    ctx->pc = 0x137ae0u;

    // 0x137ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x137ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x137ae4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x137ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x137ae8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x137ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x137aec: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x137aecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x137af0: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x137af0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x137af4: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x137af4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x137af8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x137af8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137afc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137b00: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137b00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137b04: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137b08: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137b0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137b10: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x137b10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x137b14: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x137b14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x137b18: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x137b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137b1c: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x137B1Cu;
    {
        const bool branch_taken_0x137b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x137b1c) {
            ctx->pc = 0x137B78u;
            goto label_137b78;
        }
    }
    ctx->pc = 0x137B24u;
    // 0x137b24: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x137b24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137b28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137b2c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137b30: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137b34: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137b38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137b3c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x137b3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137b40: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x137b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x137b44: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x137b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x137b48: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x137b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x137b4c: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x137B4Cu;
    SET_GPR_U32(ctx, 31, 0x137B54u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x137B4Cu, 0x137B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137B54u;
label_137b54:
    // 0x137b54: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x137b54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x137b58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x137b58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x137b5c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x137b5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137b60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137b64: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137b64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137b68: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137b6c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137b70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137b74: 0xe460004c  swc1        $f0, 0x4C($v1)
    ctx->pc = 0x137b74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 76), bits); }
label_137b78:
    // 0x137b78: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x137b78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137b7c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x137b7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x137b80: 0x3e00008  jr          $ra
    ctx->pc = 0x137B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137B88u;
    // 0x137b88: 0x0  nop
    ctx->pc = 0x137b88u;
    // NOP
    // 0x137b8c: 0x0  nop
    ctx->pc = 0x137b8cu;
    // NOP
    ctx->pc = 0x137b90u;
}
