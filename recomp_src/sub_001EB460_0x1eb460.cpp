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

// Function: sub_001EB460
// Address: 0x1eb460 - 0x1eb510
void sub_001EB460_0x1eb460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB460_0x1eb460");
#endif

    switch (ctx->pc) {
        case 0x1eb478u: goto label_1eb478;
        case 0x1eb488u: goto label_1eb488;
        case 0x1eb4f4u: goto label_1eb4f4;
        case 0x1eb500u: goto label_1eb500;
        default: break;
    }

    ctx->pc = 0x1eb460u;

    // 0x1eb460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb464: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eb468: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb468u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb46c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1eb46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1eb470: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x1EB470u;
    SET_GPR_U32(ctx, 31, 0x1EB478u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x1EB470u, 0x1EB478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB478u;
label_1eb478:
    // 0x1eb478: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb478u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb47c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1eb47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb480: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1EB480u;
    SET_GPR_U32(ctx, 31, 0x1EB488u);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1EB480u, 0x1EB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB488u;
label_1eb488:
    // 0x1eb488: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb48c: 0x24430020  addiu       $v1, $v0, 0x20
    ctx->pc = 0x1eb48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1eb490: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1eb490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1eb494: 0x2442c440  addiu       $v0, $v0, -0x3BC0
    ctx->pc = 0x1eb494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952000));
    // 0x1eb498: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1eb498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1eb49c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1eb49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eb4a0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1eb4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb4a4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1eb4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb4a8: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1eb4a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C440u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C440u, _value); } while (0); }
    // 0x1eb4ac: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1eb4acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C444u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C444u, _value); } while (0); }
    // 0x1eb4b0: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1eb4b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C448u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C448u, _value); } while (0); }
    // 0x1eb4b4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1eb4b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C44Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C44Cu, _value); } while (0); }
    // 0x1eb4b8: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb4bc: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x1eb4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1eb4c0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1eb4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1eb4c4: 0x2442c400  addiu       $v0, $v0, -0x3C00
    ctx->pc = 0x1eb4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951936));
    // 0x1eb4c8: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1eb4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1eb4cc: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1eb4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1eb4d0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1eb4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb4d4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1eb4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eb4d8: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1eb4d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C400u, _value); } while (0); }
    // 0x1eb4dc: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1eb4dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C404u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C404u, _value); } while (0); }
    // 0x1eb4e0: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1eb4e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C408u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C408u, _value); } while (0); }
    // 0x1eb4e4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1eb4e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C40Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C40Cu, _value); } while (0); }
    // 0x1eb4e8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1eb4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1eb4ec: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1EB4ECu;
    SET_GPR_U32(ctx, 31, 0x1EB4F4u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1EB4ECu, 0x1EB4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB4F4u;
label_1eb4f4:
    // 0x1eb4f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb4f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb4f8: 0xc078f00  jal         func_1E3C00
    ctx->pc = 0x1EB4F8u;
    SET_GPR_U32(ctx, 31, 0x1EB500u);
    ctx->pc = 0x1E3C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3C00u, 0x1EB4F8u, 0x1EB500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB500u;
label_1eb500:
    // 0x1eb500: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb500u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb504: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb504u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb508: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB510u;
}
