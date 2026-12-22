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

// Function: sub_00125B50
// Address: 0x125b50 - 0x125c60
void sub_00125B50_0x125b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125B50_0x125b50");
#endif

    switch (ctx->pc) {
        case 0x125b88u: goto label_125b88;
        case 0x125c38u: goto label_125c38;
        case 0x125c4cu: goto label_125c4c;
        default: break;
    }

    ctx->pc = 0x125b50u;

    // 0x125b50: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x125b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x125b54: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x125b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x125b58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125b5c: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x125b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125b60: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x125b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125b64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x125b64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x125b68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x125b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x125b6c: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x125b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x125b70: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x125b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x125b74: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x125b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x125b78: 0x904401ba  lbu         $a0, 0x1BA($v0)
    ctx->pc = 0x125b78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 442)));
    // 0x125b7c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x125b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x125b80: 0xc0497ec  jal         func_125FB0
    ctx->pc = 0x125B80u;
    SET_GPR_U32(ctx, 31, 0x125B88u);
    ctx->pc = 0x125B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125B80u;
    // 0x125b84: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125FB0u, 0x125B80u, 0x125B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125B88u;
label_125b88:
    // 0x125b88: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125b8c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x125b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125b90: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x125b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x125b94: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x125b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x125b98: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x125b98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x125b9c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125ba0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x125ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125ba4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125ba8: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x125ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x125bac: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125bb0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x125bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125bb4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125bb8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x125bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x125bbc: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125bc0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x125bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125bc4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125bc8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125bc8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125bcc: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x125bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x125bd0: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125bd4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x125bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125bd8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125bdc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125bdcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125be0: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x125be0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x125be4: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125be8: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x125be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125bec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125bf0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x125bf0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x125bf4: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x125bf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x125bf8: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125bfc: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x125bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125c00: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125c04: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x125c04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x125c08: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125c0c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x125c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125c10: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125c14: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x125c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x125c18: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125c1c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x125c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125c20: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125c24: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x125c24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x125c28: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125c2c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x125c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x125c30: 0xc04a4a0  jal         func_129280
    ctx->pc = 0x125C30u;
    SET_GPR_U32(ctx, 31, 0x125C38u);
    ctx->pc = 0x125C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C30u;
    // 0x125c34: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129280u, 0x125C30u, 0x125C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C38u;
label_125c38:
    // 0x125c38: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x125c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125c3c: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x125c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x125c40: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x125c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x125c44: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x125C44u;
    SET_GPR_U32(ctx, 31, 0x125C4Cu);
    ctx->pc = 0x125C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C44u;
    // 0x125c48: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x125C44u, 0x125C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C4Cu;
label_125c4c:
    // 0x125c4c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x125c4cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125c50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x125c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125c54: 0x3e00008  jr          $ra
    ctx->pc = 0x125C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C54u;
        // 0x125c58: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125C5Cu;
    // 0x125c5c: 0x0  nop
    ctx->pc = 0x125c5cu;
    // NOP
    ctx->pc = 0x125c60u;
}
