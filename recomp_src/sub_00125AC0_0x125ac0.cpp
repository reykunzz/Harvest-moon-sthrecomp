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

// Function: sub_00125AC0
// Address: 0x125ac0 - 0x125b50
void sub_00125AC0_0x125ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125AC0_0x125ac0");
#endif

    switch (ctx->pc) {
        case 0x125b18u: goto label_125b18;
        default: break;
    }

    ctx->pc = 0x125ac0u;

    // 0x125ac0: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x125ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125ac4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x125ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125ac8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x125ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x125acc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x125accu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125ad0: 0x33980  sll         $a3, $v1, 6
    ctx->pc = 0x125ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x125ad4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x125ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x125ad8: 0xe62821  addu        $a1, $a3, $a2
    ctx->pc = 0x125ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x125adc: 0x94a401aa  lhu         $a0, 0x1AA($a1)
    ctx->pc = 0x125adcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 426)));
    // 0x125ae0: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x125AE0u;
    {
        const bool branch_taken_0x125ae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x125ae0) {
            ctx->pc = 0x125B18u;
            goto label_125b18;
        }
    }
    ctx->pc = 0x125AE8u;
    // 0x125ae8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x125ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x125aec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x125aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x125af0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x125af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x125af4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x125af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x125af8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x125af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x125afc: 0xc4a20194  lwc1        $f2, 0x194($a1)
    ctx->pc = 0x125afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125b00: 0xc4630030  lwc1        $f3, 0x30($v1)
    ctx->pc = 0x125b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x125b04: 0xc4a10198  lwc1        $f1, 0x198($a1)
    ctx->pc = 0x125b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x125b08: 0xc4600038  lwc1        $f0, 0x38($v1)
    ctx->pc = 0x125b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125b0c: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x125b0cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x125b10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x125B10u;
    {
        const bool branch_taken_0x125b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125B10u;
        // 0x125b14: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x125b10) {
            ctx->pc = 0x125B24u;
            goto label_125b24;
        }
    }
    ctx->pc = 0x125B18u;
label_125b18:
    // 0x125b18: 0xc4a20194  lwc1        $f2, 0x194($a1)
    ctx->pc = 0x125b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x125b1c: 0xc4a00198  lwc1        $f0, 0x198($a1)
    ctx->pc = 0x125b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125b20: 0x0  nop
    ctx->pc = 0x125b20u;
    // NOP
label_125b24:
    // 0x125b24: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x125b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x125b28: 0xe46200f8  swc1        $f2, 0xF8($v1)
    ctx->pc = 0x125b28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 248), bits); }
    // 0x125b2c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125b30: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x125b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x125b34: 0xe46000fc  swc1        $f0, 0xFC($v1)
    ctx->pc = 0x125b34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 252), bits); }
    // 0x125b38: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x125b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x125b3c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x125b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x125b40: 0xc4600190  lwc1        $f0, 0x190($v1)
    ctx->pc = 0x125b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125b44: 0x3e00008  jr          $ra
    ctx->pc = 0x125B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125B44u;
        // 0x125b48: 0xe46000f4  swc1        $f0, 0xF4($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 244), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125B4Cu;
    // 0x125b4c: 0x0  nop
    ctx->pc = 0x125b4cu;
    // NOP
    ctx->pc = 0x125b50u;
}
