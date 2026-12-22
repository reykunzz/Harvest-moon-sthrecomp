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

// Function: sub_001244B0
// Address: 0x1244b0 - 0x124510
void sub_001244B0_0x1244b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001244B0_0x1244b0");
#endif

    ctx->pc = 0x1244b0u;

    // 0x1244b0: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x1244b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1244b4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1244b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1244b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1244b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1244bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1244bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1244c0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1244c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1244c4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1244c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1244c8: 0xc4600070  lwc1        $f0, 0x70($v1)
    ctx->pc = 0x1244c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1244cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1244ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1244d0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1244d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1244d4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1244d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1244d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1244d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1244dc: 0xc4600074  lwc1        $f0, 0x74($v1)
    ctx->pc = 0x1244dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1244e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1244e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1244e4: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x1244e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1244e8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1244e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1244ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1244ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1244f0: 0xc4600078  lwc1        $f0, 0x78($v1)
    ctx->pc = 0x1244f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1244f4: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x1244f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1244f8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1244f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1244fc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1244fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124500: 0xc460007c  lwc1        $f0, 0x7C($v1)
    ctx->pc = 0x124500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124504: 0x3e00008  jr          $ra
    ctx->pc = 0x124504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124504u;
        // 0x124508: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12450Cu;
    // 0x12450c: 0x0  nop
    ctx->pc = 0x12450cu;
    // NOP
    ctx->pc = 0x124510u;
}
