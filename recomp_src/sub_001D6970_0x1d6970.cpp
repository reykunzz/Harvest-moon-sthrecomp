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

// Function: sub_001D6970
// Address: 0x1d6970 - 0x1d6a50
void sub_001D6970_0x1d6970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6970_0x1d6970");
#endif

    switch (ctx->pc) {
        case 0x1d69ccu: goto label_1d69cc;
        case 0x1d69f8u: goto label_1d69f8;
        default: break;
    }

    ctx->pc = 0x1d6970u;

    // 0x1d6970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d6970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d6974: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d6974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d6978: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1d6978u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d697c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1d697cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d6980: 0x83a30010  lb          $v1, 0x10($sp)
    ctx->pc = 0x1d6980u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6984: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6988: 0xa04301af  sb          $v1, 0x1AF($v0)
    ctx->pc = 0x1d6988u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 431), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d698c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d698cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6990: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6994: 0xa04301b0  sb          $v1, 0x1B0($v0)
    ctx->pc = 0x1d6994u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 432), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d6998: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d699c: 0xa04001ae  sb          $zero, 0x1AE($v0)
    ctx->pc = 0x1d699cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 430), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d69a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d69a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d69a4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d69a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d69a8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d69a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d69ac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d69acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d69b0: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d69b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d69b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d69b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d69b8: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1d69b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d69bc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d69bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d69c0: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d69c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d69c4: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D69C4u;
    SET_GPR_U32(ctx, 31, 0x1D69CCu);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D69C4u, 0x1D69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69CCu;
label_1d69cc:
    // 0x1d69cc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d69ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d69d0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d69d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d69d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d69d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d69d8: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d69d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d69dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d69dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d69e0: 0x2442002f  addiu       $v0, $v0, 0x2F
    ctx->pc = 0x1d69e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1d69e4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d69e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d69e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d69e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d69ec: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d69ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d69f0: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D69F0u;
    SET_GPR_U32(ctx, 31, 0x1D69F8u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D69F0u, 0x1D69F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69F8u;
label_1d69f8:
    // 0x1d69f8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1d69f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d69fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d69fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6a00: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1d6a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d6a04: 0x418c3  sra         $v1, $a0, 3
    ctx->pc = 0x1d6a04u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 3));
    // 0x1d6a08: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d6a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d6a0c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6a10: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6a14: 0xa06401b1  sb          $a0, 0x1B1($v1)
    ctx->pc = 0x1d6a14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 433), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6a18: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1d6a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d6a1c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1d6a1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d6a20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d6a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6a24: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x1d6a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d6a28: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1d6a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d6a2c: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x1d6a2cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x1d6a30: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x1d6a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1d6a34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d6a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d6a38: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6a3c: 0xa06401b2  sb          $a0, 0x1B2($v1)
    ctx->pc = 0x1d6a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 434), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6a40: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d6a40u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6a44: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d6a44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d6a48: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6A50u;
}
