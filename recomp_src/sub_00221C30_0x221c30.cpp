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

// Function: sub_00221C30
// Address: 0x221c30 - 0x221cb0
void sub_00221C30_0x221c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221C30_0x221c30");
#endif

    switch (ctx->pc) {
        case 0x221c98u: goto label_221c98;
        default: break;
    }

    ctx->pc = 0x221c30u;

    // 0x221c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221c34: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x221c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x221c38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221c3c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221c40: 0x245000c0  addiu       $s0, $v0, 0xC0
    ctx->pc = 0x221c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x221c44: 0xa600000e  sh          $zero, 0xE($s0)
    ctx->pc = 0x221c44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x221c48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x221c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x221c4c: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x221c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x221c50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x221c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x221c54: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x221c54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x221c58: 0x3c02c2b8  lui         $v0, 0xC2B8
    ctx->pc = 0x221c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49848 << 16));
    // 0x221c5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221c5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221c60: 0x0  nop
    ctx->pc = 0x221c60u;
    // NOP
    // 0x221c64: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x221c64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x221c68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x221c68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221c6c: 0x0  nop
    ctx->pc = 0x221c6cu;
    // NOP
    // 0x221c70: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x221c70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x221c74: 0x3c024429  lui         $v0, 0x4429
    ctx->pc = 0x221c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17449 << 16));
    // 0x221c78: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x221c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x221c7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221c80: 0x0  nop
    ctx->pc = 0x221c80u;
    // NOP
    // 0x221c84: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x221c84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x221c88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x221c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221c8c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x221c8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x221c90: 0xc0885fc  jal         func_2217F0
    ctx->pc = 0x221C90u;
    SET_GPR_U32(ctx, 31, 0x221C98u);
    ctx->pc = 0x2217F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2217F0u, 0x221C90u, 0x221C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221C98u;
label_221c98:
    // 0x221c98: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x221c98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221c9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221ca0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x221ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x221ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x221CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221CACu;
    // 0x221cac: 0x0  nop
    ctx->pc = 0x221cacu;
    // NOP
    ctx->pc = 0x221cb0u;
}
