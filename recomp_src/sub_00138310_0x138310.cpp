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

// Function: sub_00138310
// Address: 0x138310 - 0x138360
void sub_00138310_0x138310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138310_0x138310");
#endif

    switch (ctx->pc) {
        case 0x138348u: goto label_138348;
        default: break;
    }

    ctx->pc = 0x138310u;

    // 0x138310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x138310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x138314: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x138314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x138318: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x138318u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x13831c: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x13831cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x138320: 0xe7ad0028  swc1        $f13, 0x28($sp)
    ctx->pc = 0x138320u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x138324: 0xe7ae0030  swc1        $f14, 0x30($sp)
    ctx->pc = 0x138324u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x138328: 0xe7af0038  swc1        $f15, 0x38($sp)
    ctx->pc = 0x138328u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x13832c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x13832cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x138330: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x138330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x138334: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x138334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x138338: 0xc7ae0030  lwc1        $f14, 0x30($sp)
    ctx->pc = 0x138338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13833c: 0xc7af0038  lwc1        $f15, 0x38($sp)
    ctx->pc = 0x13833cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x138340: 0xc05173c  jal         func_145CF0
    ctx->pc = 0x138340u;
    SET_GPR_U32(ctx, 31, 0x138348u);
    ctx->pc = 0x145CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145CF0u, 0x138340u, 0x138348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138348u;
label_138348:
    // 0x138348: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x138348u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13834c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13834cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x138350: 0x3e00008  jr          $ra
    ctx->pc = 0x138350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138358u;
    // 0x138358: 0x0  nop
    ctx->pc = 0x138358u;
    // NOP
    // 0x13835c: 0x0  nop
    ctx->pc = 0x13835cu;
    // NOP
    ctx->pc = 0x138360u;
}
