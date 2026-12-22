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

// Function: sub_00121770
// Address: 0x121770 - 0x1217d0
void sub_00121770_0x121770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121770_0x121770");
#endif

    ctx->pc = 0x121770u;

    // 0x121770: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x121770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121774: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x121774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x121778: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x121778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12177c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12177cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x121780: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x121780u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x121784: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x121784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x121788: 0xc46000e0  lwc1        $f0, 0xE0($v1)
    ctx->pc = 0x121788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12178c: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x12178cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x121790: 0xe46000e0  swc1        $f0, 0xE0($v1)
    ctx->pc = 0x121790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
    // 0x121794: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121798: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x121798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12179c: 0xc46000e4  lwc1        $f0, 0xE4($v1)
    ctx->pc = 0x12179cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1217a0: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x1217a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x1217a4: 0xe46000e4  swc1        $f0, 0xE4($v1)
    ctx->pc = 0x1217a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x1217a8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1217a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1217ac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1217acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1217b0: 0xc46000e8  lwc1        $f0, 0xE8($v1)
    ctx->pc = 0x1217b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1217b4: 0x460e0000  add.s       $f0, $f0, $f14
    ctx->pc = 0x1217b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
    // 0x1217b8: 0xe46000e8  swc1        $f0, 0xE8($v1)
    ctx->pc = 0x1217b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 232), bits); }
    // 0x1217bc: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1217bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1217c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1217c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1217c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1217C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1217C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1217C4u;
        // 0x1217c8: 0xac6000ec  sw          $zero, 0xEC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1217C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1217CCu;
    // 0x1217cc: 0x0  nop
    ctx->pc = 0x1217ccu;
    // NOP
    ctx->pc = 0x1217d0u;
}
