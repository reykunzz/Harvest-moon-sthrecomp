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

// Function: sub_00124120
// Address: 0x124120 - 0x124180
void sub_00124120_0x124120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124120_0x124120");
#endif

    ctx->pc = 0x124120u;

    // 0x124120: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x124120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124124: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x124124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124128: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x124128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12412c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12412cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x124130: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x124130u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x124134: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x124134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x124138: 0xc4600090  lwc1        $f0, 0x90($v1)
    ctx->pc = 0x124138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12413c: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x12413cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x124140: 0xe4600090  swc1        $f0, 0x90($v1)
    ctx->pc = 0x124140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 144), bits); }
    // 0x124144: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124148: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12414c: 0xc4600094  lwc1        $f0, 0x94($v1)
    ctx->pc = 0x12414cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124150: 0x460d0001  sub.s       $f0, $f0, $f13
    ctx->pc = 0x124150u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    // 0x124154: 0xe4600094  swc1        $f0, 0x94($v1)
    ctx->pc = 0x124154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 148), bits); }
    // 0x124158: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12415c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12415cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124160: 0xc4600098  lwc1        $f0, 0x98($v1)
    ctx->pc = 0x124160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124164: 0x460e0000  add.s       $f0, $f0, $f14
    ctx->pc = 0x124164u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
    // 0x124168: 0xe4600098  swc1        $f0, 0x98($v1)
    ctx->pc = 0x124168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 152), bits); }
    // 0x12416c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12416cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124170: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124174: 0x3e00008  jr          $ra
    ctx->pc = 0x124174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124174u;
        // 0x124178: 0xac60009c  sw          $zero, 0x9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12417Cu;
    // 0x12417c: 0x0  nop
    ctx->pc = 0x12417cu;
    // NOP
    ctx->pc = 0x124180u;
}
