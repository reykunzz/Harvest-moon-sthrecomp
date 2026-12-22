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

// Function: sub_001C29F0
// Address: 0x1c29f0 - 0x1c2a90
void sub_001C29F0_0x1c29f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C29F0_0x1c29f0");
#endif

    switch (ctx->pc) {
        case 0x1c2a50u: goto label_1c2a50;
        case 0x1c2a7cu: goto label_1c2a7c;
        default: break;
    }

    ctx->pc = 0x1c29f0u;

    // 0x1c29f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c29f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c29f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c29f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c29f8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c29f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c29fc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c29fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2a00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2a04: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1c2a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c2a08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c2a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2a0c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1c2a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c2a10: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c2a10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2a14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c2a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2a18: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c2a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c2a1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c2a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2a20: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c2a24: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c2a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2a28: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c2a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c2a2c: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1c2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1c2a30: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1c2a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c2a34: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c2a34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c2a38: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c2a38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2a3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c2a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2a40: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c2a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c2a44: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c2a44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2a48: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C2A48u;
    SET_GPR_U32(ctx, 31, 0x1C2A50u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C2A48u, 0x1C2A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2A50u;
label_1c2a50:
    // 0x1c2a50: 0x3c024490  lui         $v0, 0x4490
    ctx->pc = 0x1c2a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17552 << 16));
    // 0x1c2a54: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2a54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2a58: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c2a58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c2a5c: 0x3c0244d8  lui         $v0, 0x44D8
    ctx->pc = 0x1c2a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17624 << 16));
    // 0x1c2a60: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c2a60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c2a64: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c2a64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2a68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c2a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2a6c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c2a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c2a70: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c2a70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2a74: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1C2A74u;
    SET_GPR_U32(ctx, 31, 0x1C2A7Cu);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1C2A74u, 0x1C2A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2A7Cu;
label_1c2a7c:
    // 0x1c2a7c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c2a7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2a80: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c2a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2a84: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2A8Cu;
    // 0x1c2a8c: 0x0  nop
    ctx->pc = 0x1c2a8cu;
    // NOP
    ctx->pc = 0x1c2a90u;
}
