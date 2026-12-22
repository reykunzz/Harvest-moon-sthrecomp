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

// Function: sub_001CC7D0
// Address: 0x1cc7d0 - 0x1cc870
void sub_001CC7D0_0x1cc7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC7D0_0x1cc7d0");
#endif

    switch (ctx->pc) {
        case 0x1cc858u: goto label_1cc858;
        default: break;
    }

    ctx->pc = 0x1cc7d0u;

    // 0x1cc7d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cc7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cc7d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cc7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cc7d8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1cc7d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cc7dc: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x1cc7dcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1cc7e0: 0xe7ad0028  swc1        $f13, 0x28($sp)
    ctx->pc = 0x1cc7e0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1cc7e4: 0xe7ae0030  swc1        $f14, 0x30($sp)
    ctx->pc = 0x1cc7e4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1cc7e8: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x1cc7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x1cc7ec: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1cc7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1cc7f0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1cc7f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cc7f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1cc7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc7f8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1cc7f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cc7fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cc7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cc800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc804: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1cc804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc808: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1cc808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1cc80c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1cc80cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cc810: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1cc810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc814: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1cc814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cc818: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cc818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc81c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cc81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc820: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1cc820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc824: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1cc824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1cc828: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1cc828u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1cc82c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1cc82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc830: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1cc830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cc834: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cc834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cc838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc83c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1cc83cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc840: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1cc840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cc844: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x1cc844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cc848: 0xc7ae0030  lwc1        $f14, 0x30($sp)
    ctx->pc = 0x1cc848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cc84c: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1cc84cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1cc850: 0xc073300  jal         func_1CCC00
    ctx->pc = 0x1CC850u;
    SET_GPR_U32(ctx, 31, 0x1CC858u);
    ctx->pc = 0x1CCC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC00u, 0x1CC850u, 0x1CC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC858u;
label_1cc858:
    // 0x1cc858: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cc858u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc85c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1cc85cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cc860: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC868u;
    // 0x1cc868: 0x0  nop
    ctx->pc = 0x1cc868u;
    // NOP
    // 0x1cc86c: 0x0  nop
    ctx->pc = 0x1cc86cu;
    // NOP
    ctx->pc = 0x1cc870u;
}
