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

// Function: sub_00136920
// Address: 0x136920 - 0x1369a0
void sub_00136920_0x136920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136920_0x136920");
#endif

    switch (ctx->pc) {
        case 0x136940u: goto label_136940;
        case 0x136960u: goto label_136960;
        case 0x136968u: goto label_136968;
        case 0x13697cu: goto label_13697c;
        case 0x136988u: goto label_136988;
        default: break;
    }

    ctx->pc = 0x136920u;

    // 0x136920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x136920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x136924: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136928: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x136928u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x13692c: 0xe7ad0018  swc1        $f13, 0x18($sp)
    ctx->pc = 0x13692cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x136930: 0xe7ae0020  swc1        $f14, 0x20($sp)
    ctx->pc = 0x136930u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x136934: 0xe7af0028  swc1        $f15, 0x28($sp)
    ctx->pc = 0x136934u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x136938: 0xc049a38  jal         func_1268E0
    ctx->pc = 0x136938u;
    SET_GPR_U32(ctx, 31, 0x136940u);
    ctx->pc = 0x1268E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268E0u, 0x136938u, 0x136940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136940u;
label_136940:
    // 0x136940: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136944: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x136944u;
    {
        const bool branch_taken_0x136944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x136944) {
            ctx->pc = 0x136968u;
            goto label_136968;
        }
    }
    ctx->pc = 0x13694Cu;
    // 0x13694c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x13694cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x136950: 0xc7ad0018  lwc1        $f13, 0x18($sp)
    ctx->pc = 0x136950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x136954: 0xc7ae0020  lwc1        $f14, 0x20($sp)
    ctx->pc = 0x136954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x136958: 0xc04996c  jal         func_1265B0
    ctx->pc = 0x136958u;
    SET_GPR_U32(ctx, 31, 0x136960u);
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x136958u, 0x136960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136960u;
label_136960:
    // 0x136960: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x136960u;
    {
        const bool branch_taken_0x136960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136960) {
            ctx->pc = 0x13697Cu;
            goto label_13697c;
        }
    }
    ctx->pc = 0x136968u;
label_136968:
    // 0x136968: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x136968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13696c: 0xc7ad0018  lwc1        $f13, 0x18($sp)
    ctx->pc = 0x13696cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x136970: 0xc7ae0020  lwc1        $f14, 0x20($sp)
    ctx->pc = 0x136970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x136974: 0xc049984  jal         func_126610
    ctx->pc = 0x136974u;
    SET_GPR_U32(ctx, 31, 0x13697Cu);
    ctx->pc = 0x126610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126610u, 0x136974u, 0x13697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13697Cu;
label_13697c:
    // 0x13697c: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x13697cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x136980: 0xc0499e0  jal         func_126780
    ctx->pc = 0x136980u;
    SET_GPR_U32(ctx, 31, 0x136988u);
    ctx->pc = 0x126780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126780u, 0x136980u, 0x136988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136988u;
label_136988:
    // 0x136988: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13698c: 0xa3838818  sb          $v1, -0x77E8($gp)
    ctx->pc = 0x13698cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936600), (uint8_t)GPR_U32(ctx, 3));
    // 0x136990: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136990u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136994: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x136994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x136998: 0x3e00008  jr          $ra
    ctx->pc = 0x136998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1369A0u;
}
