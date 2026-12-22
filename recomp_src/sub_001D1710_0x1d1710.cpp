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

// Function: sub_001D1710
// Address: 0x1d1710 - 0x1d1790
void sub_001D1710_0x1d1710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1710_0x1d1710");
#endif

    switch (ctx->pc) {
        case 0x1d1748u: goto label_1d1748;
        case 0x1d1754u: goto label_1d1754;
        default: break;
    }

    ctx->pc = 0x1d1710u;

    // 0x1d1710: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d1710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d1714: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d1714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d1718: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x1d1718u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d171c: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x1d171cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1d1720: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x1d1720u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d1724: 0xe7af0030  swc1        $f15, 0x30($sp)
    ctx->pc = 0x1d1724u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d1728: 0xe7b00038  swc1        $f16, 0x38($sp)
    ctx->pc = 0x1d1728u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d172c: 0xe7b10040  swc1        $f17, 0x40($sp)
    ctx->pc = 0x1d172cu;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d1730: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x1d1730u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d1734: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x1d1734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1738: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x1d1738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d173c: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1d173cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d1740: 0xc04da24  jal         func_136890
    ctx->pc = 0x1D1740u;
    SET_GPR_U32(ctx, 31, 0x1D1748u);
    ctx->pc = 0x136890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136890u, 0x1D1740u, 0x1D1748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1748u;
label_1d1748:
    // 0x1d1748: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x1d1748u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d174c: 0xc04da98  jal         func_136A60
    ctx->pc = 0x1D174Cu;
    SET_GPR_U32(ctx, 31, 0x1D1754u);
    ctx->pc = 0x136A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A60u, 0x1D174Cu, 0x1D1754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1754u;
label_1d1754:
    // 0x1d1754: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1d1754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1758: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d175c: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x1d175cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x1d1760: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d1760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1764: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1768: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1d1768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x1d176c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1d176cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1770: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1774: 0xe420d048  swc1        $f0, -0x2FB8($at)
    ctx->pc = 0x1d1774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D048u, _value); } while (0); }
    // 0x1d1778: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d1778u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d177c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1d177cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1780: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1788u;
    // 0x1d1788: 0x0  nop
    ctx->pc = 0x1d1788u;
    // NOP
    // 0x1d178c: 0x0  nop
    ctx->pc = 0x1d178cu;
    // NOP
    ctx->pc = 0x1d1790u;
}
