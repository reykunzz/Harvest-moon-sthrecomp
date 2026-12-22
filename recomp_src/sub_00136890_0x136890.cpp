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

// Function: sub_00136890
// Address: 0x136890 - 0x136920
void sub_00136890_0x136890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136890_0x136890");
#endif

    switch (ctx->pc) {
        case 0x1368acu: goto label_1368ac;
        case 0x1368ccu: goto label_1368cc;
        case 0x1368d4u: goto label_1368d4;
        case 0x1368e8u: goto label_1368e8;
        case 0x1368f4u: goto label_1368f4;
        case 0x136900u: goto label_136900;
        default: break;
    }

    ctx->pc = 0x136890u;

    // 0x136890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x136890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x136894: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136898: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x136898u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x13689c: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x13689cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1368a0: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x1368a0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1368a4: 0xc049a38  jal         func_1268E0
    ctx->pc = 0x1368A4u;
    SET_GPR_U32(ctx, 31, 0x1368ACu);
    ctx->pc = 0x1268E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268E0u, 0x1368A4u, 0x1368ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368ACu;
label_1368ac:
    // 0x1368ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1368acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1368b0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1368B0u;
    {
        const bool branch_taken_0x1368b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1368b0) {
            ctx->pc = 0x1368D4u;
            goto label_1368d4;
        }
    }
    ctx->pc = 0x1368B8u;
    // 0x1368b8: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x1368b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1368bc: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x1368bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1368c0: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1368c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1368c4: 0xc04996c  jal         func_1265B0
    ctx->pc = 0x1368C4u;
    SET_GPR_U32(ctx, 31, 0x1368CCu);
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x1368C4u, 0x1368CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368CCu;
label_1368cc:
    // 0x1368cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1368CCu;
    {
        const bool branch_taken_0x1368cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1368cc) {
            ctx->pc = 0x1368E8u;
            goto label_1368e8;
        }
    }
    ctx->pc = 0x1368D4u;
label_1368d4:
    // 0x1368d4: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x1368d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1368d8: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x1368d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1368dc: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1368dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1368e0: 0xc049984  jal         func_126610
    ctx->pc = 0x1368E0u;
    SET_GPR_U32(ctx, 31, 0x1368E8u);
    ctx->pc = 0x126610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126610u, 0x1368E0u, 0x1368E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368E8u;
label_1368e8:
    // 0x1368e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1368e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1368ec: 0xc0499e0  jal         func_126780
    ctx->pc = 0x1368ECu;
    SET_GPR_U32(ctx, 31, 0x1368F4u);
    ctx->pc = 0x126780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126780u, 0x1368ECu, 0x1368F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368F4u;
label_1368f4:
    // 0x1368f4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1368f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1368f8: 0xc049a10  jal         func_126840
    ctx->pc = 0x1368F8u;
    SET_GPR_U32(ctx, 31, 0x136900u);
    ctx->pc = 0x126840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126840u, 0x1368F8u, 0x136900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136900u;
label_136900:
    // 0x136900: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136904: 0xa3838818  sb          $v1, -0x77E8($gp)
    ctx->pc = 0x136904u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936600), (uint8_t)GPR_U32(ctx, 3));
    // 0x136908: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136908u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13690c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x13690cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x136910: 0x3e00008  jr          $ra
    ctx->pc = 0x136910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136918u;
    // 0x136918: 0x0  nop
    ctx->pc = 0x136918u;
    // NOP
    // 0x13691c: 0x0  nop
    ctx->pc = 0x13691cu;
    // NOP
    ctx->pc = 0x136920u;
}
