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

// Function: sub_0012C390
// Address: 0x12c390 - 0x12c480
void sub_0012C390_0x12c390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C390_0x12c390");
#endif

    switch (ctx->pc) {
        case 0x12c3bcu: goto label_12c3bc;
        case 0x12c3d4u: goto label_12c3d4;
        case 0x12c400u: goto label_12c400;
        case 0x12c428u: goto label_12c428;
        case 0x12c434u: goto label_12c434;
        case 0x12c448u: goto label_12c448;
        default: break;
    }

    ctx->pc = 0x12c390u;

    // 0x12c390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c394: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12c394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12c398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c39c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x12c39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x12c3a0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12c3a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x12c3a8: 0xaf828784  sw          $v0, -0x787C($gp)
    ctx->pc = 0x12c3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936452), GPR_U32(ctx, 2));
    // 0x12c3ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c3acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c3b0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12c3b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c3b4: 0xc04039c  jal         func_100E70
    ctx->pc = 0x12C3B4u;
    SET_GPR_U32(ctx, 31, 0x12C3BCu);
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x12C3B4u, 0x12C3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C3BCu;
label_12c3bc:
    // 0x12c3bc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12c3c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x12c3c4: 0xaf828780  sw          $v0, -0x7880($gp)
    ctx->pc = 0x12c3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936448), GPR_U32(ctx, 2));
    // 0x12c3c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c3c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c3cc: 0xc040376  jal         func_100DD8
    ctx->pc = 0x12C3CCu;
    SET_GPR_U32(ctx, 31, 0x12C3D4u);
    ctx->pc = 0x100DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100DD8u, 0x12C3CCu, 0x12C3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C3D4u;
label_12c3d4:
    // 0x12c3d4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x12c3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12c3d8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x12c3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x12c3dc: 0xaf828788  sw          $v0, -0x7878($gp)
    ctx->pc = 0x12c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936456), GPR_U32(ctx, 2));
    // 0x12c3e0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x12c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12c3e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12c3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12c3e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x12C3E8u;
    {
        const bool branch_taken_0x12c3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c3e8) {
            ctx->pc = 0x12C400u;
            goto label_12c400;
        }
    }
    ctx->pc = 0x12C3F0u;
    // 0x12c3f0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c3f4: 0x2450f0a0  addiu       $s0, $v0, -0xF60
    ctx->pc = 0x12c3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963360));
    // 0x12c3f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C3F8u;
    {
        const bool branch_taken_0x12c3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c3f8) {
            ctx->pc = 0x12C408u;
            goto label_12c408;
        }
    }
    ctx->pc = 0x12C400u;
label_12c400:
    // 0x12c400: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c404: 0x2450efb0  addiu       $s0, $v0, -0x1050
    ctx->pc = 0x12c404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963120));
label_12c408:
    // 0x12c408: 0x8f828788  lw          $v0, -0x7878($gp)
    ctx->pc = 0x12c408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936456)));
    // 0x12c40c: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x12c40cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x12c410: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x12c410u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x12c414: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12c414u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12c418: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x12c418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c41c: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x12c41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x12c420: 0xc040462  jal         func_101188
    ctx->pc = 0x12C420u;
    SET_GPR_U32(ctx, 31, 0x12C428u);
    ctx->pc = 0x101188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101188u, 0x12C420u, 0x12C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C428u;
label_12c428:
    // 0x12c428: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c428u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c42c: 0xc0408d8  jal         func_102360
    ctx->pc = 0x12C42Cu;
    SET_GPR_U32(ctx, 31, 0x12C434u);
    ctx->pc = 0x102360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102360u, 0x12C42Cu, 0x12C434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C434u;
label_12c434:
    // 0x12c434: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x12c434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12c438: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12c438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12c43c: 0x2444ef50  addiu       $a0, $v0, -0x10B0
    ctx->pc = 0x12c43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963024));
    // 0x12c440: 0xc04035e  jal         func_100D78
    ctx->pc = 0x12C440u;
    SET_GPR_U32(ctx, 31, 0x12C448u);
    ctx->pc = 0x100D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100D78u, 0x12C440u, 0x12C448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C448u;
label_12c448:
    // 0x12c448: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12c448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12c44c: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x12c44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x12c450: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12c450u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000A000u)); // MMIO: 0x1000a000
    // 0x12c454: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x12c454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x12c458: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x12C458u;
    {
        const bool branch_taken_0x12c458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c458) {
            ctx->pc = 0x12C448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c448;
        }
    }
    ctx->pc = 0x12C460u;
    // 0x12c460: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x12c460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x12c464: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x12c464u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x12c468: 0x8f828788  lw          $v0, -0x7878($gp)
    ctx->pc = 0x12c468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936456)));
    // 0x12c46c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12c46cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c470: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c474: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12c474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12c478: 0x3e00008  jr          $ra
    ctx->pc = 0x12C478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C480u;
}
