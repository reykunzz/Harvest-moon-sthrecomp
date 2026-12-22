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

// Function: sub_001CD3F0
// Address: 0x1cd3f0 - 0x1cd4b0
void sub_001CD3F0_0x1cd3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD3F0_0x1cd3f0");
#endif

    switch (ctx->pc) {
        case 0x1cd424u: goto label_1cd424;
        case 0x1cd434u: goto label_1cd434;
        case 0x1cd46cu: goto label_1cd46c;
        case 0x1cd474u: goto label_1cd474;
        case 0x1cd488u: goto label_1cd488;
        case 0x1cd49cu: goto label_1cd49c;
        default: break;
    }

    ctx->pc = 0x1cd3f0u;

    // 0x1cd3f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cd3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cd3f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cd3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cd3f8: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x1cd3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cd3fc: 0xe7ac0048  swc1        $f12, 0x48($sp)
    ctx->pc = 0x1cd3fcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1cd400: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1cd400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd404: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cd404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cd408: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CD408u;
    {
        const bool branch_taken_0x1cd408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd408) {
            ctx->pc = 0x1CD474u;
            goto label_1cd474;
        }
    }
    ctx->pc = 0x1CD410u;
    // 0x1cd410: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cd410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cd414: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1cd414u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1cd418: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1cd418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cd41c: 0xc049060  jal         func_124180
    ctx->pc = 0x1CD41Cu;
    SET_GPR_U32(ctx, 31, 0x1CD424u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1CD41Cu, 0x1CD424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD424u;
label_1cd424:
    // 0x1cd424: 0x93a40040  lbu         $a0, 0x40($sp)
    ctx->pc = 0x1cd424u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd428: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1cd428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cd42c: 0xc0734b4  jal         func_1CD2D0
    ctx->pc = 0x1CD42Cu;
    SET_GPR_U32(ctx, 31, 0x1CD434u);
    ctx->pc = 0x1CD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD2D0u, 0x1CD42Cu, 0x1CD434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD434u;
label_1cd434:
    // 0x1cd434: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1cd434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd438: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1cd438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd43c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cd43cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cd440: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1cd440u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1cd444: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cd444u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cd448: 0x0  nop
    ctx->pc = 0x1cd448u;
    // NOP
    // 0x1cd44c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1cd44cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1cd450: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1cd450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd454: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1cd454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd458: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cd458u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cd45c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1cd45cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1cd460: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1cd460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd464: 0xc04a240  jal         func_128900
    ctx->pc = 0x1CD464u;
    SET_GPR_U32(ctx, 31, 0x1CD46Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1CD464u, 0x1CD46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD46Cu;
label_1cd46c:
    // 0x1cd46c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CD46Cu;
    {
        const bool branch_taken_0x1cd46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd46c) {
            ctx->pc = 0x1CD488u;
            goto label_1cd488;
        }
    }
    ctx->pc = 0x1CD474u;
label_1cd474:
    // 0x1cd474: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cd474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cd478: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1cd478u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1cd47c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1cd47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd480: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1CD480u;
    SET_GPR_U32(ctx, 31, 0x1CD488u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1CD480u, 0x1CD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD488u;
label_1cd488:
    // 0x1cd488: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cd488u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cd48c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1cd48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cd490: 0xc7ac0048  lwc1        $f12, 0x48($sp)
    ctx->pc = 0x1cd490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cd494: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1CD494u;
    SET_GPR_U32(ctx, 31, 0x1CD49Cu);
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1CD494u, 0x1CD49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD49Cu;
label_1cd49c:
    // 0x1cd49c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cd49cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd4a0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1cd4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cd4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD4ACu;
    // 0x1cd4ac: 0x0  nop
    ctx->pc = 0x1cd4acu;
    // NOP
    ctx->pc = 0x1cd4b0u;
}
