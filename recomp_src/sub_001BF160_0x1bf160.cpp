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

// Function: sub_001BF160
// Address: 0x1bf160 - 0x1bf220
void sub_001BF160_0x1bf160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF160_0x1bf160");
#endif

    switch (ctx->pc) {
        case 0x1bf198u: goto label_1bf198;
        case 0x1bf1e8u: goto label_1bf1e8;
        case 0x1bf1f8u: goto label_1bf1f8;
        case 0x1bf208u: goto label_1bf208;
        default: break;
    }

    ctx->pc = 0x1bf160u;

    // 0x1bf160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bf160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bf164: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1bf164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1bf168: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf16c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf16cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf170: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1bf170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1bf174: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf178: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf17c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf17cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf180: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf180u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf184: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf188: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1bf188u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1bf18c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1bf18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bf190: 0xc049060  jal         func_124180
    ctx->pc = 0x1BF190u;
    SET_GPR_U32(ctx, 31, 0x1BF198u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BF190u, 0x1BF198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF198u;
label_1bf198:
    // 0x1bf198: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1bf198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bf19c: 0x3c02c499  lui         $v0, 0xC499
    ctx->pc = 0x1bf19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50329 << 16));
    // 0x1bf1a0: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1bf1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1bf1a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bf1a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bf1a8: 0x0  nop
    ctx->pc = 0x1bf1a8u;
    // NOP
    // 0x1bf1ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1bf1acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bf1b0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1bf1b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1bf1b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1bf1b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bf1b8: 0x0  nop
    ctx->pc = 0x1bf1b8u;
    // NOP
    // 0x1bf1bc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1bf1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1bf1c0: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1bf1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bf1c4: 0x3c02451c  lui         $v0, 0x451C
    ctx->pc = 0x1bf1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17692 << 16));
    // 0x1bf1c8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1bf1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1bf1cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bf1ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bf1d0: 0x0  nop
    ctx->pc = 0x1bf1d0u;
    // NOP
    // 0x1bf1d4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1bf1d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bf1d8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1bf1d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1bf1dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1bf1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bf1e0: 0xc04a240  jal         func_128900
    ctx->pc = 0x1BF1E0u;
    SET_GPR_U32(ctx, 31, 0x1BF1E8u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1BF1E0u, 0x1BF1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF1E8u;
label_1bf1e8:
    // 0x1bf1e8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf1ec: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1bf1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bf1f0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1BF1F0u;
    SET_GPR_U32(ctx, 31, 0x1BF1F8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1BF1F0u, 0x1BF1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF1F8u;
label_1bf1f8:
    // 0x1bf1f8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf1fc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1bf1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bf200: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF200u;
    SET_GPR_U32(ctx, 31, 0x1BF208u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF200u, 0x1BF208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF208u;
label_1bf208:
    // 0x1bf208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf20c: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1bf20cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bf210: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1bf210u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf214: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1bf214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bf218: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF220u;
}
