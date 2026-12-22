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

// Function: sub_0012EBA0
// Address: 0x12eba0 - 0x12ec00
void sub_0012EBA0_0x12eba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EBA0_0x12eba0");
#endif

    switch (ctx->pc) {
        case 0x12ebbcu: goto label_12ebbc;
        case 0x12ebd0u: goto label_12ebd0;
        default: break;
    }

    ctx->pc = 0x12eba0u;

    // 0x12eba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12eba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12eba4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12eba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12eba8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x12eba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x12ebac: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x12ebacu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x12ebb0: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x12ebb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12ebb4: 0xc047406  jal         func_11D018
    ctx->pc = 0x12EBB4u;
    SET_GPR_U32(ctx, 31, 0x12EBBCu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x12EBB4u, 0x12EBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EBBCu;
label_12ebbc:
    // 0x12ebbc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x12ebbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ebc0: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x12ebc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x12ebc4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x12ebc4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12ebc8: 0xc04b9f8  jal         func_12E7E0
    ctx->pc = 0x12EBC8u;
    SET_GPR_U32(ctx, 31, 0x12EBD0u);
    ctx->pc = 0x12E7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E7E0u, 0x12EBC8u, 0x12EBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EBD0u;
label_12ebd0:
    // 0x12ebd0: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x12ebd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x12ebd4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12ebd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ebd8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12ebd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ebdc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12ebdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ebe0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ebe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ebe4: 0x2463f740  addiu       $v1, $v1, -0x8C0
    ctx->pc = 0x12ebe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965056));
    // 0x12ebe8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ebe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ebec: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12ebecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12ebf0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12ebf0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ebf4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12ebf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12ebf8: 0x3e00008  jr          $ra
    ctx->pc = 0x12EBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EC00u;
}
