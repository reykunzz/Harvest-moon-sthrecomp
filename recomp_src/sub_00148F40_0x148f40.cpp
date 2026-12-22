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

// Function: sub_00148F40
// Address: 0x148f40 - 0x148fe0
void sub_00148F40_0x148f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148F40_0x148f40");
#endif

    switch (ctx->pc) {
        case 0x148f70u: goto label_148f70;
        case 0x148fa4u: goto label_148fa4;
        default: break;
    }

    ctx->pc = 0x148f40u;

    // 0x148f40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x148f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x148f44: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x148f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x148f48: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x148f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x148f4c: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x148f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x148f50: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x148f50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x148f54: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x148f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x148f58: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x148f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    // 0x148f5c: 0xafa90068  sw          $t1, 0x68($sp)
    ctx->pc = 0x148f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 9));
    // 0x148f60: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x148f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x148f64: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x148f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x148f68: 0xc0524f4  jal         func_1493D0
    ctx->pc = 0x148F68u;
    SET_GPR_U32(ctx, 31, 0x148F70u);
    ctx->pc = 0x1493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1493D0u, 0x148F68u, 0x148F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148F70u;
label_148f70:
    // 0x148f70: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x148f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x148f74: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x148f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x148f78: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x148f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x148f7c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x148f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x148f80: 0x97a50050  lhu         $a1, 0x50($sp)
    ctx->pc = 0x148f80u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x148f84: 0x93a6002c  lbu         $a2, 0x2C($sp)
    ctx->pc = 0x148f84u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x148f88: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x148f88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x148f8c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x148f8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148f90: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x148f90u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x148f94: 0x8faa0058  lw          $t2, 0x58($sp)
    ctx->pc = 0x148f94u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x148f98: 0x8fab0060  lw          $t3, 0x60($sp)
    ctx->pc = 0x148f98u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x148f9c: 0xc0523f8  jal         func_148FE0
    ctx->pc = 0x148F9Cu;
    SET_GPR_U32(ctx, 31, 0x148FA4u);
    ctx->pc = 0x148FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148FE0u, 0x148F9Cu, 0x148FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148FA4u;
label_148fa4:
    // 0x148fa4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x148fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x148fa8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x148fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x148fac: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x148facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x148fb0: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x148fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x148fb4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x148fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x148fb8: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x148fb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x148fbc: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x148fbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x148fc0: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x148fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x148fc4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x148fc4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148fc8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x148fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x148fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x148FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148FD4u;
    // 0x148fd4: 0x0  nop
    ctx->pc = 0x148fd4u;
    // NOP
    // 0x148fd8: 0x0  nop
    ctx->pc = 0x148fd8u;
    // NOP
    // 0x148fdc: 0x0  nop
    ctx->pc = 0x148fdcu;
    // NOP
    ctx->pc = 0x148fe0u;
}
