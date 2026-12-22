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

// Function: sub_00148EB0
// Address: 0x148eb0 - 0x148f40
void sub_00148EB0_0x148eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148EB0_0x148eb0");
#endif

    switch (ctx->pc) {
        case 0x148edcu: goto label_148edc;
        case 0x148f10u: goto label_148f10;
        default: break;
    }

    ctx->pc = 0x148eb0u;

    // 0x148eb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x148eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x148eb4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x148eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x148eb8: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x148eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x148ebc: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x148ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x148ec0: 0xa7a60058  sh          $a2, 0x58($sp)
    ctx->pc = 0x148ec0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 6));
    // 0x148ec4: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x148ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x148ec8: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x148ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x148ecc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x148eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x148ed0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x148ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x148ed4: 0xc0524f4  jal         func_1493D0
    ctx->pc = 0x148ED4u;
    SET_GPR_U32(ctx, 31, 0x148EDCu);
    ctx->pc = 0x1493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1493D0u, 0x148ED4u, 0x148EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148EDCu;
label_148edc:
    // 0x148edc: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x148edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x148ee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x148ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148ee4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x148ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x148ee8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x148ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x148eec: 0x97a50058  lhu         $a1, 0x58($sp)
    ctx->pc = 0x148eecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x148ef0: 0x93a6002c  lbu         $a2, 0x2C($sp)
    ctx->pc = 0x148ef0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x148ef4: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x148ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x148ef8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x148ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148efc: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x148efcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x148f00: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x148f00u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x148f04: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x148f04u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x148f08: 0xc0523f8  jal         func_148FE0
    ctx->pc = 0x148F08u;
    SET_GPR_U32(ctx, 31, 0x148F10u);
    ctx->pc = 0x148FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148FE0u, 0x148F08u, 0x148F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F10u;
label_148f10:
    // 0x148f10: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x148f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x148f14: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x148f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x148f18: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x148f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148f1c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x148f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148f20: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x148f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148f24: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x148f24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x148f28: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x148f28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x148f2c: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x148f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x148f30: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x148f30u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148f34: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x148f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x148f38: 0x3e00008  jr          $ra
    ctx->pc = 0x148F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148F40u;
}
