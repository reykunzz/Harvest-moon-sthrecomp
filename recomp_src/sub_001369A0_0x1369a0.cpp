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

// Function: sub_001369A0
// Address: 0x1369a0 - 0x136a20
void sub_001369A0_0x1369a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001369A0_0x1369a0");
#endif

    switch (ctx->pc) {
        case 0x1369c0u: goto label_1369c0;
        case 0x1369e0u: goto label_1369e0;
        case 0x1369e8u: goto label_1369e8;
        case 0x1369fcu: goto label_1369fc;
        case 0x136a08u: goto label_136a08;
        default: break;
    }

    ctx->pc = 0x1369a0u;

    // 0x1369a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1369a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1369a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1369a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1369a8: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x1369a8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1369ac: 0xe7ad0018  swc1        $f13, 0x18($sp)
    ctx->pc = 0x1369acu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1369b0: 0xe7ae0020  swc1        $f14, 0x20($sp)
    ctx->pc = 0x1369b0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1369b4: 0xe7af0028  swc1        $f15, 0x28($sp)
    ctx->pc = 0x1369b4u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1369b8: 0xc049a38  jal         func_1268E0
    ctx->pc = 0x1369B8u;
    SET_GPR_U32(ctx, 31, 0x1369C0u);
    ctx->pc = 0x1268E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268E0u, 0x1369B8u, 0x1369C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369C0u;
label_1369c0:
    // 0x1369c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1369c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1369c4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1369C4u;
    {
        const bool branch_taken_0x1369c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1369c4) {
            ctx->pc = 0x1369E8u;
            goto label_1369e8;
        }
    }
    ctx->pc = 0x1369CCu;
    // 0x1369cc: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1369ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1369d0: 0xc7ad0018  lwc1        $f13, 0x18($sp)
    ctx->pc = 0x1369d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1369d4: 0xc7ae0020  lwc1        $f14, 0x20($sp)
    ctx->pc = 0x1369d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1369d8: 0xc04996c  jal         func_1265B0
    ctx->pc = 0x1369D8u;
    SET_GPR_U32(ctx, 31, 0x1369E0u);
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x1369D8u, 0x1369E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369E0u;
label_1369e0:
    // 0x1369e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1369E0u;
    {
        const bool branch_taken_0x1369e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1369e0) {
            ctx->pc = 0x1369FCu;
            goto label_1369fc;
        }
    }
    ctx->pc = 0x1369E8u;
label_1369e8:
    // 0x1369e8: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1369e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1369ec: 0xc7ad0018  lwc1        $f13, 0x18($sp)
    ctx->pc = 0x1369ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1369f0: 0xc7ae0020  lwc1        $f14, 0x20($sp)
    ctx->pc = 0x1369f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1369f4: 0xc049984  jal         func_126610
    ctx->pc = 0x1369F4u;
    SET_GPR_U32(ctx, 31, 0x1369FCu);
    ctx->pc = 0x126610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126610u, 0x1369F4u, 0x1369FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369FCu;
label_1369fc:
    // 0x1369fc: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1369fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x136a00: 0xc0499d4  jal         func_126750
    ctx->pc = 0x136A00u;
    SET_GPR_U32(ctx, 31, 0x136A08u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x136A00u, 0x136A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A08u;
label_136a08:
    // 0x136a08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136a0c: 0xa3838818  sb          $v1, -0x77E8($gp)
    ctx->pc = 0x136a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936600), (uint8_t)GPR_U32(ctx, 3));
    // 0x136a10: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136a10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136a14: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x136a14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x136a18: 0x3e00008  jr          $ra
    ctx->pc = 0x136A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136A20u;
}
