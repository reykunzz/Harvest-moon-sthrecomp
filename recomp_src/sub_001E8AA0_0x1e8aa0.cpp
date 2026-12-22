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

// Function: sub_001E8AA0
// Address: 0x1e8aa0 - 0x1e8bb0
void sub_001E8AA0_0x1e8aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8AA0_0x1e8aa0");
#endif

    switch (ctx->pc) {
        case 0x1e8ad0u: goto label_1e8ad0;
        case 0x1e8af8u: goto label_1e8af8;
        case 0x1e8b20u: goto label_1e8b20;
        case 0x1e8b48u: goto label_1e8b48;
        case 0x1e8b70u: goto label_1e8b70;
        case 0x1e8b98u: goto label_1e8b98;
        default: break;
    }

    ctx->pc = 0x1e8aa0u;

    // 0x1e8aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8aa4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8aa8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1e8aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1e8aac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e8aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e8ab0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1e8ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1e8ab4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e8ab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e8ab8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1e8ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1e8abc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e8abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e8ac0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1e8ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1e8ac4: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x1e8ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x1e8ac8: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x1E8AC8u;
    SET_GPR_U32(ctx, 31, 0x1E8AD0u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1E8AC8u, 0x1E8AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AD0u;
label_1e8ad0:
    // 0x1e8ad0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1e8ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1e8ad4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e8ad4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e8ad8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1e8ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1e8adc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e8adcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e8ae0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1e8ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1e8ae4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e8ae4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e8ae8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1e8ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1e8aec: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x1e8aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x1e8af0: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x1E8AF0u;
    SET_GPR_U32(ctx, 31, 0x1E8AF8u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1E8AF0u, 0x1E8AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8AF8u;
label_1e8af8:
    // 0x1e8af8: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1e8af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1e8afc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e8afcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e8b00: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1e8b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1e8b04: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e8b04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e8b08: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1e8b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1e8b0c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e8b0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e8b10: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1e8b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1e8b14: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x1e8b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x1e8b18: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x1E8B18u;
    SET_GPR_U32(ctx, 31, 0x1E8B20u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1E8B18u, 0x1E8B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B20u;
label_1e8b20:
    // 0x1e8b20: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1e8b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1e8b24: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e8b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e8b28: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1e8b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1e8b2c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e8b2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e8b30: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1e8b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1e8b34: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e8b34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e8b38: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1e8b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1e8b3c: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x1e8b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x1e8b40: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x1E8B40u;
    SET_GPR_U32(ctx, 31, 0x1E8B48u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1E8B40u, 0x1E8B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B48u;
label_1e8b48:
    // 0x1e8b48: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1e8b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1e8b4c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e8b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e8b50: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1e8b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1e8b54: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e8b54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e8b58: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1e8b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1e8b5c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e8b5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e8b60: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1e8b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1e8b64: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x1e8b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x1e8b68: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x1E8B68u;
    SET_GPR_U32(ctx, 31, 0x1E8B70u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1E8B68u, 0x1E8B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B70u;
label_1e8b70:
    // 0x1e8b70: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1e8b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1e8b74: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e8b74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e8b78: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1e8b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1e8b7c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e8b7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e8b80: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1e8b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1e8b84: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e8b84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e8b88: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1e8b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1e8b8c: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x1e8b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x1e8b90: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x1E8B90u;
    SET_GPR_U32(ctx, 31, 0x1E8B98u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x1E8B90u, 0x1E8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8B98u;
label_1e8b98:
    // 0x1e8b98: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8b98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8b9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e8b9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e8ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8BA8u;
    // 0x1e8ba8: 0x0  nop
    ctx->pc = 0x1e8ba8u;
    // NOP
    // 0x1e8bac: 0x0  nop
    ctx->pc = 0x1e8bacu;
    // NOP
    ctx->pc = 0x1e8bb0u;
}
