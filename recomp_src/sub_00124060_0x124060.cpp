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

// Function: sub_00124060
// Address: 0x124060 - 0x1240c0
void sub_00124060_0x124060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124060_0x124060");
#endif

    switch (ctx->pc) {
        case 0x12408cu: goto label_12408c;
        case 0x1240a8u: goto label_1240a8;
        default: break;
    }

    ctx->pc = 0x124060u;

    // 0x124060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x124060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x124064: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x124064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x124068: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x124068u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12406c: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x12406cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x124070: 0xe7ad0024  swc1        $f13, 0x24($sp)
    ctx->pc = 0x124070u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x124074: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x124074u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x124078: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x124078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12407c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12407cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x124080: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x124080u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x124084: 0xc04a240  jal         func_128900
    ctx->pc = 0x124084u;
    SET_GPR_U32(ctx, 31, 0x12408Cu);
    ctx->pc = 0x124088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124084u;
    // 0x124088: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x124084u, 0x12408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12408Cu;
label_12408c:
    // 0x12408c: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x12408cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x124090: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x124090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x124094: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x124094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x124098: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x124098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12409c: 0x46140302  mul.s       $f12, $f0, $f20
    ctx->pc = 0x12409cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1240a0: 0xc04a05c  jal         func_128170
    ctx->pc = 0x1240A0u;
    SET_GPR_U32(ctx, 31, 0x1240A8u);
    ctx->pc = 0x1240A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1240A0u;
    // 0x1240a4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128170u, 0x1240A0u, 0x1240A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1240A8u;
label_1240a8:
    // 0x1240a8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1240a8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1240ac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1240acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1240b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1240B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1240B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240B0u;
        // 0x1240b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1240B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1240B8u;
    // 0x1240b8: 0x0  nop
    ctx->pc = 0x1240b8u;
    // NOP
    // 0x1240bc: 0x0  nop
    ctx->pc = 0x1240bcu;
    // NOP
    ctx->pc = 0x1240c0u;
}
