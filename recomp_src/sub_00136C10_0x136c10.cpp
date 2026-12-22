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

// Function: sub_00136C10
// Address: 0x136c10 - 0x136ce0
void sub_00136C10_0x136c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136C10_0x136c10");
#endif

    switch (ctx->pc) {
        case 0x136c48u: goto label_136c48;
        case 0x136cc4u: goto label_136cc4;
        default: break;
    }

    ctx->pc = 0x136c10u;

    // 0x136c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x136c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x136c14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136c18: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x136c18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x136c1c: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x136c1cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x136c20: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x136c20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136c24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136c28: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x136c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x136c2c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x136c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x136c30: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x136c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x136c34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136c38: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x136c38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x136c3c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x136c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x136c40: 0xc049060  jal         func_124180
    ctx->pc = 0x136C40u;
    SET_GPR_U32(ctx, 31, 0x136C48u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x136C40u, 0x136C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136C48u;
label_136c48:
    // 0x136c48: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x136c48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136c4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136c50: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x136c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x136c54: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x136c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x136c58: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x136c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x136c5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136c60: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x136c60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x136c64: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136c68: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x136c68u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x136c6c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x136c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136c70: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136c74: 0xe420d030  swc1        $f0, -0x2FD0($at)
    ctx->pc = 0x136c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D030u, _value); } while (0); }
    // 0x136c78: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x136c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136c7c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136c80: 0xe420d034  swc1        $f0, -0x2FCC($at)
    ctx->pc = 0x136c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D034u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D034u, _value); } while (0); }
    // 0x136c84: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x136c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136c88: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136c8c: 0xe420d038  swc1        $f0, -0x2FC8($at)
    ctx->pc = 0x136c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D038u, _value); } while (0); }
    // 0x136c90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136c90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136c94: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136c98: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x136c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x136c9c: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x136c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x136ca0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x136ca0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136ca4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136ca8: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x136ca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x136cac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136cacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136cb0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136cb4: 0xe420d048  swc1        $f0, -0x2FB8($at)
    ctx->pc = 0x136cb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D048u, _value); } while (0); }
    // 0x136cb8: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x136cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x136cbc: 0xc049a10  jal         func_126840
    ctx->pc = 0x136CBCu;
    SET_GPR_U32(ctx, 31, 0x136CC4u);
    ctx->pc = 0x126840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126840u, 0x136CBCu, 0x136CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136CC4u;
label_136cc4:
    // 0x136cc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136cc8: 0xa383881c  sb          $v1, -0x77E4($gp)
    ctx->pc = 0x136cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936604), (uint8_t)GPR_U32(ctx, 3));
    // 0x136ccc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136cccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136cd0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x136cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x136cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x136CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136CDCu;
    // 0x136cdc: 0x0  nop
    ctx->pc = 0x136cdcu;
    // NOP
    ctx->pc = 0x136ce0u;
}
