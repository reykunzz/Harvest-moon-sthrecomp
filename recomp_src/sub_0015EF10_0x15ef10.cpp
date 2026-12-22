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

// Function: sub_0015EF10
// Address: 0x15ef10 - 0x15efb0
void sub_0015EF10_0x15ef10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EF10_0x15ef10");
#endif

    ctx->pc = 0x15ef10u;

    // 0x15ef10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15ef10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15ef14: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x15ef14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ef18: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x15ef18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x15ef1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15ef1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ef20: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x15ef20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ef24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ef24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ef28: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ef2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ef30: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ef30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ef34: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ef34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ef38: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15ef3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ef3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ef40: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x15ef40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x15ef44: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x15ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x15ef48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15ef48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ef4c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x15ef4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ef50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ef50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ef54: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ef58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ef58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ef5c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ef60: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ef60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ef64: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15ef68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ef6c: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x15ef6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x15ef70: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x15ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x15ef74: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x15ef74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x15ef78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15ef78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ef7c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x15ef7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ef80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ef80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ef84: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ef88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ef88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ef8c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ef90: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ef90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ef94: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15ef94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15ef98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ef98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ef9c: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x15ef9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x15efa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15efa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15efa4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15efa4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15efa8: 0x3e00008  jr          $ra
    ctx->pc = 0x15EFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EFB0u;
}
