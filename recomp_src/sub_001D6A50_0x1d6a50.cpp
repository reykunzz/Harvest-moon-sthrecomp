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

// Function: sub_001D6A50
// Address: 0x1d6a50 - 0x1d6b50
void sub_001D6A50_0x1d6a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6A50_0x1d6a50");
#endif

    switch (ctx->pc) {
        case 0x1d6ac4u: goto label_1d6ac4;
        case 0x1d6af0u: goto label_1d6af0;
        default: break;
    }

    ctx->pc = 0x1d6a50u;

    // 0x1d6a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d6a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d6a54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d6a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d6a58: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1d6a58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d6a5c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6a60: 0xa04001b0  sb          $zero, 0x1B0($v0)
    ctx->pc = 0x1d6a60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 432), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6a64: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6a68: 0xa04001ae  sb          $zero, 0x1AE($v0)
    ctx->pc = 0x1d6a68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 430), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6a6c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1d6a6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d6a70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d6a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6a74: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1d6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d6a78: 0x31183  sra         $v0, $v1, 6
    ctx->pc = 0x1d6a78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
    // 0x1d6a7c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1d6a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1d6a80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d6a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d6a84: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6a88: 0xa04301b4  sb          $v1, 0x1B4($v0)
    ctx->pc = 0x1d6a88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 436), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d6a8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d6a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6a90: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6a94: 0xa04301b5  sb          $v1, 0x1B5($v0)
    ctx->pc = 0x1d6a94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 437), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d6a98: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6a98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6a9c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6a9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6aa0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6aa4: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6aa4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6aa8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6aac: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1d6aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d6ab0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6ab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6ab4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6ab4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6ab8: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d6ab8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d6abc: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D6ABCu;
    SET_GPR_U32(ctx, 31, 0x1D6AC4u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D6ABCu, 0x1D6AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6AC4u;
label_1d6ac4:
    // 0x1d6ac4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6ac4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6ac8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6ac8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6acc: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d6accu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d6ad0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6ad4: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6ad4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6ad8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6adc: 0x2442002f  addiu       $v0, $v0, 0x2F
    ctx->pc = 0x1d6adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1d6ae0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6ae4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6ae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6ae8: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D6AE8u;
    SET_GPR_U32(ctx, 31, 0x1D6AF0u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D6AE8u, 0x1D6AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6AF0u;
label_1d6af0:
    // 0x1d6af0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1d6af0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d6af4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6af4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6af8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1d6af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d6afc: 0x418c3  sra         $v1, $a0, 3
    ctx->pc = 0x1d6afcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 3));
    // 0x1d6b00: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d6b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d6b04: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6b04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6b08: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6b0c: 0xa06401b1  sb          $a0, 0x1B1($v1)
    ctx->pc = 0x1d6b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 433), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6b10: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1d6b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d6b14: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1d6b14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d6b18: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d6b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6b1c: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x1d6b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d6b20: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1d6b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d6b24: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x1d6b24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x1d6b28: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x1d6b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1d6b2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6b2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6b30: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6b34: 0xa06401b2  sb          $a0, 0x1B2($v1)
    ctx->pc = 0x1d6b34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 434), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6b38: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d6b38u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6b3c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d6b3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d6b40: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6B48u;
    // 0x1d6b48: 0x0  nop
    ctx->pc = 0x1d6b48u;
    // NOP
    // 0x1d6b4c: 0x0  nop
    ctx->pc = 0x1d6b4cu;
    // NOP
    ctx->pc = 0x1d6b50u;
}
