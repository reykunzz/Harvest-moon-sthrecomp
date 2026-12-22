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

// Function: sub_001EC800
// Address: 0x1ec800 - 0x1ec870
void sub_001EC800_0x1ec800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC800_0x1ec800");
#endif

    switch (ctx->pc) {
        case 0x1ec848u: goto label_1ec848;
        default: break;
    }

    ctx->pc = 0x1ec800u;

    // 0x1ec800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ec800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ec804: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ec804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ec808: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x1ec808u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1ec80c: 0xe7ad0018  swc1        $f13, 0x18($sp)
    ctx->pc = 0x1ec80cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1ec810: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1ec810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ec814: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1ec814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec818: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ec818u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ec81c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1ec81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1ec820: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec824: 0x0  nop
    ctx->pc = 0x1ec824u;
    // NOP
    // 0x1ec828: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1ec828u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1ec82c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1ec82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec830: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ec830u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ec834: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ec834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec838: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1ec838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1ec83c: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x1ec83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ec840: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x1EC840u;
    SET_GPR_U32(ctx, 31, 0x1EC848u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x1EC840u, 0x1EC848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC848u;
label_1ec848:
    // 0x1ec848: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec84c: 0xa4620010  sh          $v0, 0x10($v1)
    ctx->pc = 0x1ec84cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ec850: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec854: 0xa4600012  sh          $zero, 0x12($v1)
    ctx->pc = 0x1ec854u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ec858: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ec858u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec85c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ec85cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ec860: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC868u;
    // 0x1ec868: 0x0  nop
    ctx->pc = 0x1ec868u;
    // NOP
    // 0x1ec86c: 0x0  nop
    ctx->pc = 0x1ec86cu;
    // NOP
    ctx->pc = 0x1ec870u;
}
