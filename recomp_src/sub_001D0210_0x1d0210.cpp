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

// Function: sub_001D0210
// Address: 0x1d0210 - 0x1d02d0
void sub_001D0210_0x1d0210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0210_0x1d0210");
#endif

    switch (ctx->pc) {
        case 0x1d0250u: goto label_1d0250;
        case 0x1d026cu: goto label_1d026c;
        case 0x1d027cu: goto label_1d027c;
        case 0x1d02a8u: goto label_1d02a8;
        default: break;
    }

    ctx->pc = 0x1d0210u;

    // 0x1d0210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d0210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d0214: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d0214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d0218: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d021c: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x1d021cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1d0220: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d0220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d0224: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x1d0224u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d0228: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d022c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d022cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0230: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1d0230u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d0234: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d0234u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d0238: 0x0  nop
    ctx->pc = 0x1d0238u;
    // NOP
    // 0x1d023c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d023cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d0240: 0xc4600174  lwc1        $f0, 0x174($v1)
    ctx->pc = 0x1d0240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0244: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x1d0244u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d0248: 0xc047406  jal         func_11D018
    ctx->pc = 0x1D0248u;
    SET_GPR_U32(ctx, 31, 0x1D0250u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x1D0248u, 0x1D0250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0250u;
label_1d0250:
    // 0x1d0250: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d0250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0254: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1d0254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d0258: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d0258u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d025c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1d025cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0260: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d0260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d0264: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D0264u;
    SET_GPR_U32(ctx, 31, 0x1D026Cu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D0264u, 0x1D026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D026Cu;
label_1d026c:
    // 0x1d026c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d026cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d0270: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d0270u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0274: 0xc0489e0  jal         func_122780
    ctx->pc = 0x1D0274u;
    SET_GPR_U32(ctx, 31, 0x1D027Cu);
    ctx->pc = 0x122780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122780u, 0x1D0274u, 0x1D027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D027Cu;
label_1d027c:
    // 0x1d027c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d027cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0280: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x1d0280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1d0284: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d0284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d0288: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d0288u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d028c: 0x28630018  slti        $v1, $v1, 0x18
    ctx->pc = 0x1d028cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1d0290: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0290u;
    {
        const bool branch_taken_0x1d0290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0290) {
            ctx->pc = 0x1D02B4u;
            goto label_1d02b4;
        }
    }
    ctx->pc = 0x1D0298u;
    // 0x1d0298: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d0298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d029c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d029cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d02a0: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D02A0u;
    SET_GPR_U32(ctx, 31, 0x1D02A8u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D02A0u, 0x1D02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D02A8u;
label_1d02a8:
    // 0x1d02a8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1d02a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d02ac: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d02acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d02b0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d02b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1d02b4:
    // 0x1d02b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d02b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d02b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d02b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d02bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D02BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D02BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D02C4u;
    // 0x1d02c4: 0x0  nop
    ctx->pc = 0x1d02c4u;
    // NOP
    // 0x1d02c8: 0x0  nop
    ctx->pc = 0x1d02c8u;
    // NOP
    // 0x1d02cc: 0x0  nop
    ctx->pc = 0x1d02ccu;
    // NOP
    ctx->pc = 0x1d02d0u;
}
