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

// Function: sub_00124450
// Address: 0x124450 - 0x1244b0
void sub_00124450_0x124450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124450_0x124450");
#endif

    ctx->pc = 0x124450u;

    // 0x124450: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x124450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124454: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x124454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124458: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x124458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12445c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12445cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x124460: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x124460u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x124464: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x124464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x124468: 0xc4600090  lwc1        $f0, 0x90($v1)
    ctx->pc = 0x124468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12446c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12446cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124470: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x124470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x124474: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124478: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12447c: 0xc4600094  lwc1        $f0, 0x94($v1)
    ctx->pc = 0x12447cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124480: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124480u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124484: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x124484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x124488: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12448c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12448cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124490: 0xc4600098  lwc1        $f0, 0x98($v1)
    ctx->pc = 0x124490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124494: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x124494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x124498: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12449c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12449cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1244a0: 0xc460009c  lwc1        $f0, 0x9C($v1)
    ctx->pc = 0x1244a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1244a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1244A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1244A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1244A4u;
        // 0x1244a8: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1244A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1244ACu;
    // 0x1244ac: 0x0  nop
    ctx->pc = 0x1244acu;
    // NOP
    ctx->pc = 0x1244b0u;
}
