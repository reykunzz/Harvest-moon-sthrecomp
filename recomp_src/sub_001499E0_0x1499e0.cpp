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

// Function: sub_001499E0
// Address: 0x1499e0 - 0x149ad0
void sub_001499E0_0x1499e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001499E0_0x1499e0");
#endif

    ctx->pc = 0x1499e0u;

    // 0x1499e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1499e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1499e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1499e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1499e8: 0xe7ac0008  swc1        $f12, 0x8($sp)
    ctx->pc = 0x1499e8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1499ec: 0xe7ad0010  swc1        $f13, 0x10($sp)
    ctx->pc = 0x1499ecu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1499f0: 0xe7ae0018  swc1        $f14, 0x18($sp)
    ctx->pc = 0x1499f0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1499f4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1499f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1499f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1499f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1499fc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1499fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x149a00: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x149a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149a04: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a08: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x149a08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x149a0c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x149a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149a10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a14: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x149a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x149a18: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x149a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x149a1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x149a1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149a20: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a24: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x149a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x149a28: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x149a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149a2c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a30: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x149a30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x149a34: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x149a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149a38: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a3c: 0xe4600014  swc1        $f0, 0x14($v1)
    ctx->pc = 0x149a3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x149a40: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x149a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149a44: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a48: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x149a48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x149a4c: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x149a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x149a50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x149a50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149a54: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a58: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x149a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x149a5c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x149a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149a60: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a64: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x149a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x149a68: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x149a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149a6c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a70: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x149a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x149a74: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x149a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149a78: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a7c: 0xe4600038  swc1        $f0, 0x38($v1)
    ctx->pc = 0x149a7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x149a80: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x149a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x149a84: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x149a84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149a88: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a8c: 0xe460003c  swc1        $f0, 0x3C($v1)
    ctx->pc = 0x149a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
    // 0x149a90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149a90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149a94: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149a98: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x149a98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x149a9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149a9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149aa0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149aa4: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x149aa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x149aa8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149aa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149aac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149ab0: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x149ab0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x149ab4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149ab4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149ab8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x149ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149abc: 0xe460002c  swc1        $f0, 0x2C($v1)
    ctx->pc = 0x149abcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x149ac0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x149ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x149ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x149AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149ACCu;
    // 0x149acc: 0x0  nop
    ctx->pc = 0x149accu;
    // NOP
    ctx->pc = 0x149ad0u;
}
