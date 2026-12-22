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

// Function: sub_00148E20
// Address: 0x148e20 - 0x148eb0
void sub_00148E20_0x148e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148E20_0x148e20");
#endif

    switch (ctx->pc) {
        case 0x148e4cu: goto label_148e4c;
        case 0x148e7cu: goto label_148e7c;
        default: break;
    }

    ctx->pc = 0x148e20u;

    // 0x148e20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x148e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x148e24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x148e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x148e28: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x148e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x148e2c: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x148e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x148e30: 0xa7a60058  sh          $a2, 0x58($sp)
    ctx->pc = 0x148e30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 6));
    // 0x148e34: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x148e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x148e38: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x148e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x148e3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x148e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x148e40: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x148e40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x148e44: 0xc0524f4  jal         func_1493D0
    ctx->pc = 0x148E44u;
    SET_GPR_U32(ctx, 31, 0x148E4Cu);
    ctx->pc = 0x1493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1493D0u, 0x148E44u, 0x148E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E4Cu;
label_148e4c:
    // 0x148e4c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x148e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x148e50: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x148e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x148e54: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x148e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x148e58: 0x97a50058  lhu         $a1, 0x58($sp)
    ctx->pc = 0x148e58u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x148e5c: 0x93a6002c  lbu         $a2, 0x2C($sp)
    ctx->pc = 0x148e5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x148e60: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x148e60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x148e64: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x148e64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148e68: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x148e68u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x148e6c: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x148e6cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x148e70: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x148e70u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x148e74: 0xc0523f8  jal         func_148FE0
    ctx->pc = 0x148E74u;
    SET_GPR_U32(ctx, 31, 0x148E7Cu);
    ctx->pc = 0x148FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148FE0u, 0x148E74u, 0x148E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148E7Cu;
label_148e7c:
    // 0x148e7c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x148e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x148e80: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x148e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x148e84: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x148e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148e88: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x148e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148e8c: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x148e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148e90: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x148e90u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x148e94: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x148e94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x148e98: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x148e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x148e9c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x148e9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148ea0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x148ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x148ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x148EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148EACu;
    // 0x148eac: 0x0  nop
    ctx->pc = 0x148eacu;
    // NOP
    ctx->pc = 0x148eb0u;
}
