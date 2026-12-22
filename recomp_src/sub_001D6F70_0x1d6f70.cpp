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

// Function: sub_001D6F70
// Address: 0x1d6f70 - 0x1d7070
void sub_001D6F70_0x1d6f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6F70_0x1d6f70");
#endif

    switch (ctx->pc) {
        case 0x1d6fa0u: goto label_1d6fa0;
        case 0x1d6ff0u: goto label_1d6ff0;
        case 0x1d7018u: goto label_1d7018;
        default: break;
    }

    ctx->pc = 0x1d6f70u;

    // 0x1d6f70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d6f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d6f74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d6f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d6f78: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x1d6f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x1d6f7c: 0xe7ac0078  swc1        $f12, 0x78($sp)
    ctx->pc = 0x1d6f7cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1d6f80: 0xe7ad0080  swc1        $f13, 0x80($sp)
    ctx->pc = 0x1d6f80u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1d6f84: 0xe7ae0088  swc1        $f14, 0x88($sp)
    ctx->pc = 0x1d6f84u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1d6f88: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d6f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d6f8c: 0xc7ac0078  lwc1        $f12, 0x78($sp)
    ctx->pc = 0x1d6f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d6f90: 0xc7ad0080  lwc1        $f13, 0x80($sp)
    ctx->pc = 0x1d6f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d6f94: 0xc7ae0088  lwc1        $f14, 0x88($sp)
    ctx->pc = 0x1d6f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d6f98: 0xc04a430  jal         func_1290C0
    ctx->pc = 0x1D6F98u;
    SET_GPR_U32(ctx, 31, 0x1D6FA0u);
    ctx->pc = 0x1290C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290C0u, 0x1D6F98u, 0x1D6FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FA0u;
label_1d6fa0:
    // 0x1d6fa0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d6fa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6fa4: 0x0  nop
    ctx->pc = 0x1d6fa4u;
    // NOP
    // 0x1d6fa8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d6fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d6fac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6fb0: 0xc44000fc  lwc1        $f0, 0xFC($v0)
    ctx->pc = 0x1d6fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6fb4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1d6fb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1d6fb8: 0x3c02433f  lui         $v0, 0x433F
    ctx->pc = 0x1d6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17215 << 16));
    // 0x1d6fbc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1d6fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1d6fc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6fc4: 0x0  nop
    ctx->pc = 0x1d6fc4u;
    // NOP
    // 0x1d6fc8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d6fc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d6fcc: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1d6fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d6fd0: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1d6fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d6fd4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d6fd4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d6fd8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d6fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d6fdc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d6fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d6fe0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d6fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d6fe4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d6fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d6fe8: 0xc04a2ac  jal         func_128AB0
    ctx->pc = 0x1D6FE8u;
    SET_GPR_U32(ctx, 31, 0x1D6FF0u);
    ctx->pc = 0x128AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AB0u, 0x1D6FE8u, 0x1D6FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FF0u;
label_1d6ff0:
    // 0x1d6ff0: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x1d6ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d6ff4: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1d6ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d6ff8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d6ff8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d6ffc: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d6ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d7000: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7004: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d7004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7008: 0x244500b0  addiu       $a1, $v0, 0xB0
    ctx->pc = 0x1d7008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1d700c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d700cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d7010: 0xc04a2ac  jal         func_128AB0
    ctx->pc = 0x1D7010u;
    SET_GPR_U32(ctx, 31, 0x1D7018u);
    ctx->pc = 0x128AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AB0u, 0x1D7010u, 0x1D7018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7018u;
label_1d7018:
    // 0x1d7018: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d701c: 0xc4610050  lwc1        $f1, 0x50($v1)
    ctx->pc = 0x1d701cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7020: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d7020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7024: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d7024u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d7028: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1d7028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d702c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1d702cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1d7030: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7034: 0xc46000fc  lwc1        $f0, 0xFC($v1)
    ctx->pc = 0x1d7034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7038: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1d7038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d703c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x1d703cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1d7040: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7044: 0xc4610058  lwc1        $f1, 0x58($v1)
    ctx->pc = 0x1d7044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7048: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d7048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d704c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d704cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d7050: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1d7050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d7054: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1d7054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1d7058: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d7058u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d705c: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1d705cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d7060: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7068u;
    // 0x1d7068: 0x0  nop
    ctx->pc = 0x1d7068u;
    // NOP
    // 0x1d706c: 0x0  nop
    ctx->pc = 0x1d706cu;
    // NOP
    ctx->pc = 0x1d7070u;
}
