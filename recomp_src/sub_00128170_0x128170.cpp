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

// Function: sub_00128170
// Address: 0x128170 - 0x128210
void sub_00128170_0x128170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128170_0x128170");
#endif

    switch (ctx->pc) {
        case 0x1281bcu: goto label_1281bc;
        case 0x1281d0u: goto label_1281d0;
        case 0x1281e4u: goto label_1281e4;
        case 0x1281f8u: goto label_1281f8;
        default: break;
    }

    ctx->pc = 0x128170u;

    // 0x128170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x128170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x128174: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x128174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x128178: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x128178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12817c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12817cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x128180: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x128180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x128184: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128188: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x128188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12818c: 0x46006503  div.s       $f20, $f12, $f0
    ctx->pc = 0x12818cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[12], ctx->f[0]); ctx->f[20] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x128190: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x128190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128194: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x128194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128198: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x128198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12819c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x12819cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1281a0: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1281a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1281a4: 0xe4640000  swc1        $f4, 0x0($v1)
    ctx->pc = 0x1281a4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1281a8: 0xe4630004  swc1        $f3, 0x4($v1)
    ctx->pc = 0x1281a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1281ac: 0xe4620008  swc1        $f2, 0x8($v1)
    ctx->pc = 0x1281acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1281b0: 0xe461000c  swc1        $f1, 0xC($v1)
    ctx->pc = 0x1281b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1281b4: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1281B4u;
    SET_GPR_U32(ctx, 31, 0x1281BCu);
    ctx->pc = 0x1281B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281B4u;
    // 0x1281b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1281B4u, 0x1281BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281BCu;
label_1281bc:
    // 0x1281bc: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1281bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1281c0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1281c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1281c4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1281c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1281c8: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1281C8u;
    SET_GPR_U32(ctx, 31, 0x1281D0u);
    ctx->pc = 0x1281CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281C8u;
    // 0x1281cc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1281C8u, 0x1281D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281D0u;
label_1281d0:
    // 0x1281d0: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x1281d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1281d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1281d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1281d8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1281d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1281dc: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1281DCu;
    SET_GPR_U32(ctx, 31, 0x1281E4u);
    ctx->pc = 0x1281E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281DCu;
    // 0x1281e0: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1281DCu, 0x1281E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281E4u;
label_1281e4:
    // 0x1281e4: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1281e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1281e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1281e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1281ec: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1281ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1281f0: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1281F0u;
    SET_GPR_U32(ctx, 31, 0x1281F8u);
    ctx->pc = 0x1281F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1281F0u;
    // 0x1281f4: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1281F0u, 0x1281F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281F8u;
label_1281f8:
    // 0x1281f8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1281f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1281fc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1281fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128200: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x128200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128204: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x128204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x128208: 0x3e00008  jr          $ra
    ctx->pc = 0x128208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128208u;
        // 0x12820c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128210u;
}
