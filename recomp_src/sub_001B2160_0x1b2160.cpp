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

// Function: sub_001B2160
// Address: 0x1b2160 - 0x1b21f0
void sub_001B2160_0x1b2160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2160_0x1b2160");
#endif

    switch (ctx->pc) {
        case 0x1b21a4u: goto label_1b21a4;
        default: break;
    }

    ctx->pc = 0x1b2160u;

    // 0x1b2160: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2164: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b2164u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b2168: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b216c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b216cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2170: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B2170u;
    {
        const bool branch_taken_0x1b2170 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2170) {
            ctx->pc = 0x1B21E0u;
            goto label_1b21e0;
        }
    }
    ctx->pc = 0x1B2178u;
    // 0x1b2178: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1b2178u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1b217c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b217cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2180: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b2184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2188: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2188u;
    {
        const bool branch_taken_0x1b2188 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2188) {
            ctx->pc = 0x1B21A4u;
            goto label_1b21a4;
        }
    }
    ctx->pc = 0x1B2190u;
    // 0x1b2190: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2194: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b2194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b2198: 0xa023a004  sb          $v1, -0x5FFC($at)
    ctx->pc = 0x1b2198u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1b219c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B219Cu;
    {
        const bool branch_taken_0x1b219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b219c) {
            ctx->pc = 0x1B21ACu;
            goto label_1b21ac;
        }
    }
    ctx->pc = 0x1B21A4u;
label_1b21a4:
    // 0x1b21a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b21a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b21a8: 0xa020a004  sb          $zero, -0x5FFC($at)
    ctx->pc = 0x1b21a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
label_1b21ac:
    // 0x1b21ac: 0x3c03c4a5  lui         $v1, 0xC4A5
    ctx->pc = 0x1b21acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50341 << 16));
    // 0x1b21b0: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x1b21b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1b21b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b21b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b21b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b21b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b21bc: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1b21bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1b21c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b21c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b21c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b21c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b21c8: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1b21c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1b21cc: 0x3c03451b  lui         $v1, 0x451B
    ctx->pc = 0x1b21ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17691 << 16));
    // 0x1b21d0: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x1b21d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x1b21d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b21d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b21d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b21d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b21dc: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1b21dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
label_1b21e0:
    // 0x1b21e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B21E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B21E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B21E8u;
    // 0x1b21e8: 0x0  nop
    ctx->pc = 0x1b21e8u;
    // NOP
    // 0x1b21ec: 0x0  nop
    ctx->pc = 0x1b21ecu;
    // NOP
    ctx->pc = 0x1b21f0u;
}
