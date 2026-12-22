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

// Function: sub_001293E0
// Address: 0x1293e0 - 0x1294c0
void sub_001293E0_0x1293e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001293E0_0x1293e0");
#endif

    switch (ctx->pc) {
        case 0x129430u: goto label_129430;
        case 0x129494u: goto label_129494;
        default: break;
    }

    ctx->pc = 0x1293e0u;

    // 0x1293e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1293e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1293e4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1293e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1293e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1293e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1293ec: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1293ecu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1293f0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1293f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1293f4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1293f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1293f8: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x1293f8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x1293fc: 0x460ca802  mul.s       $f0, $f21, $f12
    ctx->pc = 0x1293fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[12]);
    // 0x129400: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129400u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x129404: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x129404u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x129408: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x129408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12940c: 0x460e0583  div.s       $f22, $f0, $f14
    ctx->pc = 0x12940cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[14]); ctx->f[22] = FPU_DIV_S(ctx->f[0], ctx->f[14]); }
    // 0x129410: 0x46008506  mov.s       $f20, $f16
    ctx->pc = 0x129410u;
    ctx->f[20] = FPU_MOV_S(ctx->f[16]);
    // 0x129414: 0x0  nop
    ctx->pc = 0x129414u;
    // NOP
    // 0x129418: 0x460da802  mul.s       $f0, $f21, $f13
    ctx->pc = 0x129418u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[13]);
    // 0x12941c: 0x460e05c3  div.s       $f23, $f0, $f14
    ctx->pc = 0x12941cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[14]); ctx->f[23] = FPU_DIV_S(ctx->f[0], ctx->f[14]); }
    // 0x129420: 0x0  nop
    ctx->pc = 0x129420u;
    // NOP
    // 0x129424: 0x0  nop
    ctx->pc = 0x129424u;
    // NOP
    // 0x129428: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x129428u;
    SET_GPR_U32(ctx, 31, 0x129430u);
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x129428u, 0x129430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129430u;
label_129430:
    // 0x129430: 0x3c064000  lui         $a2, 0x4000
    ctx->pc = 0x129430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16384 << 16));
    // 0x129434: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x129434u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x129438: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x129438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x12943c: 0x461518c2  mul.s       $f3, $f3, $f21
    ctx->pc = 0x12943cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x129440: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x129440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x129444: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x129444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x129448: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x129448u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12944c: 0x4616b080  add.s       $f2, $f22, $f22
    ctx->pc = 0x12944cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[22], ctx->f[22]);
    // 0x129450: 0x4617b840  add.s       $f1, $f23, $f23
    ctx->pc = 0x129450u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[23]);
    // 0x129454: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x129454u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[3], ctx->f[2]); ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x129458: 0x46011843  div.s       $f1, $f3, $f1
    ctx->pc = 0x129458u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[3], ctx->f[1]); ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x12945c: 0xe7a20030  swc1        $f2, 0x30($sp)
    ctx->pc = 0x12945cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x129460: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x129460u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x129464: 0x4615a042  mul.s       $f1, $f20, $f21
    ctx->pc = 0x129464u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x129468: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x129468u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12946c: 0x4615a080  add.s       $f2, $f20, $f21
    ctx->pc = 0x12946cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x129470: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x129470u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x129474: 0x4615a0c1  sub.s       $f3, $f20, $f21
    ctx->pc = 0x129474u;
    ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x129478: 0x46031043  div.s       $f1, $f2, $f3
    ctx->pc = 0x129478u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[3]); ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x12947c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x12947cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[3]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x129480: 0xe7a10058  swc1        $f1, 0x58($sp)
    ctx->pc = 0x129480u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x129484: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x129484u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x129488: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x129488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x12948c: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x12948Cu;
    SET_GPR_U32(ctx, 31, 0x129494u);
    ctx->pc = 0x129490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12948Cu;
    // 0x129490: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x12948Cu, 0x129494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129494u;
label_129494:
    // 0x129494: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x129494u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129498: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x129498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12949c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x12949cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1294a0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1294a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1294a4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1294a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1294a8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1294a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1294ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1294ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1294B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1294ACu;
        // 0x1294b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1294ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1294B4u;
    // 0x1294b4: 0x0  nop
    ctx->pc = 0x1294b4u;
    // NOP
    // 0x1294b8: 0x0  nop
    ctx->pc = 0x1294b8u;
    // NOP
    // 0x1294bc: 0x0  nop
    ctx->pc = 0x1294bcu;
    // NOP
    ctx->pc = 0x1294c0u;
}
