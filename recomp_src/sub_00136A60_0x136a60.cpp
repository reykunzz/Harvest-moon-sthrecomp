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

// Function: sub_00136A60
// Address: 0x136a60 - 0x136b80
void sub_00136A60_0x136a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136A60_0x136a60");
#endif

    switch (ctx->pc) {
        case 0x136a94u: goto label_136a94;
        case 0x136b48u: goto label_136b48;
        case 0x136b54u: goto label_136b54;
        case 0x136b60u: goto label_136b60;
        default: break;
    }

    ctx->pc = 0x136a60u;

    // 0x136a60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x136a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x136a64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x136a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x136a68: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x136a68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x136a6c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x136a6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x136a70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136a74: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x136a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x136a78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x136a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x136a7c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x136a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x136a80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136a84: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x136a84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x136a88: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x136a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x136a8c: 0xc049060  jal         func_124180
    ctx->pc = 0x136A8Cu;
    SET_GPR_U32(ctx, 31, 0x136A94u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x136A8Cu, 0x136A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A94u;
label_136a94:
    // 0x136a94: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x136a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x136a98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136a9c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x136a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x136aa0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x136aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x136aa4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x136aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x136aa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136aac: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x136aacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x136ab0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136ab4: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x136ab4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x136ab8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x136ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136abc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136ac0: 0xe420d030  swc1        $f0, -0x2FD0($at)
    ctx->pc = 0x136ac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D030u, _value); } while (0); }
    // 0x136ac4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x136ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136ac8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136acc: 0xe420d034  swc1        $f0, -0x2FCC($at)
    ctx->pc = 0x136accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D034u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D034u, _value); } while (0); }
    // 0x136ad0: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x136ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136ad4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136ad8: 0xe420d038  swc1        $f0, -0x2FC8($at)
    ctx->pc = 0x136ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D038u, _value); } while (0); }
    // 0x136adc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136adcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136ae0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136ae4: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x136ae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x136ae8: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x136ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x136aec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x136aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136af0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136af4: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x136af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x136af8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136af8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136afc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136afcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136b00: 0xe420d048  swc1        $f0, -0x2FB8($at)
    ctx->pc = 0x136b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D048u, _value); } while (0); }
    // 0x136b04: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136b08: 0xc421d030  lwc1        $f1, -0x2FD0($at)
    ctx->pc = 0x136b08u;
    { uint32_t bits = FAST_READ32(0x83D030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x136b0c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136b10: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x136b10u;
    { uint32_t bits = FAST_READ32(0x83D040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136b14: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x136b14u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x136b18: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136b18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136b1c: 0xc421d034  lwc1        $f1, -0x2FCC($at)
    ctx->pc = 0x136b1cu;
    { uint32_t bits = FAST_READ32(0x83D034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x136b20: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136b24: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x136b24u;
    { uint32_t bits = FAST_READ32(0x83D044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136b28: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x136b28u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x136b2c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136b30: 0xc421d038  lwc1        $f1, -0x2FC8($at)
    ctx->pc = 0x136b30u;
    { uint32_t bits = FAST_READ32(0x83D038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x136b34: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x136b34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x136b38: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x136b38u;
    { uint32_t bits = FAST_READ32(0x83D048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x136b3c: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x136b3cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x136b40: 0xc049978  jal         func_1265E0
    ctx->pc = 0x136B40u;
    SET_GPR_U32(ctx, 31, 0x136B48u);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x136B40u, 0x136B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136B48u;
label_136b48:
    // 0x136b48: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x136b48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x136b4c: 0xc049a10  jal         func_126840
    ctx->pc = 0x136B4Cu;
    SET_GPR_U32(ctx, 31, 0x136B54u);
    ctx->pc = 0x126840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126840u, 0x136B4Cu, 0x136B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136B54u;
label_136b54:
    // 0x136b54: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x136b54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x136b58: 0xc0499e0  jal         func_126780
    ctx->pc = 0x136B58u;
    SET_GPR_U32(ctx, 31, 0x136B60u);
    ctx->pc = 0x126780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126780u, 0x136B58u, 0x136B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136B60u;
label_136b60:
    // 0x136b60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136b64: 0xa383881c  sb          $v1, -0x77E4($gp)
    ctx->pc = 0x136b64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936604), (uint8_t)GPR_U32(ctx, 3));
    // 0x136b68: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x136b68u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136b6c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x136b6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x136b70: 0x3e00008  jr          $ra
    ctx->pc = 0x136B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136B78u;
    // 0x136b78: 0x0  nop
    ctx->pc = 0x136b78u;
    // NOP
    // 0x136b7c: 0x0  nop
    ctx->pc = 0x136b7cu;
    // NOP
    ctx->pc = 0x136b80u;
}
