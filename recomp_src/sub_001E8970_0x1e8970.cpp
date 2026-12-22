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

// Function: sub_001E8970
// Address: 0x1e8970 - 0x1e8aa0
void sub_001E8970_0x1e8970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8970_0x1e8970");
#endif

    ctx->pc = 0x1e8970u;

    // 0x1e8970: 0x8f858b0c  lw          $a1, -0x74F4($gp)
    ctx->pc = 0x1e8970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8974: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8978: 0x2464c4c0  addiu       $a0, $v1, -0x3B40
    ctx->pc = 0x1e8978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952128));
    // 0x1e897c: 0x24a30060  addiu       $v1, $a1, 0x60
    ctx->pc = 0x1e897cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    // 0x1e8980: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8980u;
    { uint32_t bits = FAST_READ32(0x83C4C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8984: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8984u;
    { uint32_t bits = FAST_READ32(0x83C4C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8988: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8988u;
    { uint32_t bits = FAST_READ32(0x83C4C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e898c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e898cu;
    { uint32_t bits = FAST_READ32(0x83C4CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8990: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8990u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e8994: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8994u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1e8998: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8998u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1e899c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e899cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1e89a0: 0x8f858b0c  lw          $a1, -0x74F4($gp)
    ctx->pc = 0x1e89a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e89a4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e89a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e89a8: 0x2464c480  addiu       $a0, $v1, -0x3B80
    ctx->pc = 0x1e89a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952064));
    // 0x1e89ac: 0x24a30070  addiu       $v1, $a1, 0x70
    ctx->pc = 0x1e89acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x1e89b0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e89b0u;
    { uint32_t bits = FAST_READ32(0x83C480u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e89b4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e89b4u;
    { uint32_t bits = FAST_READ32(0x83C484u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e89b8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e89b8u;
    { uint32_t bits = FAST_READ32(0x83C488u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e89bc: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e89bcu;
    { uint32_t bits = FAST_READ32(0x83C48Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e89c0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e89c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e89c4: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e89c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1e89c8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e89c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1e89cc: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e89ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1e89d0: 0x8f858b0c  lw          $a1, -0x74F4($gp)
    ctx->pc = 0x1e89d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e89d4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e89d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e89d8: 0x2464c440  addiu       $a0, $v1, -0x3BC0
    ctx->pc = 0x1e89d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952000));
    // 0x1e89dc: 0x24a30080  addiu       $v1, $a1, 0x80
    ctx->pc = 0x1e89dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e89e0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e89e0u;
    { uint32_t bits = FAST_READ32(0x83C440u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e89e4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e89e4u;
    { uint32_t bits = FAST_READ32(0x83C444u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e89e8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e89e8u;
    { uint32_t bits = FAST_READ32(0x83C448u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e89ec: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e89ecu;
    { uint32_t bits = FAST_READ32(0x83C44Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e89f0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e89f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e89f4: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e89f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1e89f8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e89f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1e89fc: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e89fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1e8a00: 0x8f858b0c  lw          $a1, -0x74F4($gp)
    ctx->pc = 0x1e8a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8a04: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8a08: 0x2464c400  addiu       $a0, $v1, -0x3C00
    ctx->pc = 0x1e8a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951936));
    // 0x1e8a0c: 0x24a30090  addiu       $v1, $a1, 0x90
    ctx->pc = 0x1e8a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 144));
    // 0x1e8a10: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8a10u;
    { uint32_t bits = FAST_READ32(0x83C400u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8a14: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8a14u;
    { uint32_t bits = FAST_READ32(0x83C404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8a18: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8a18u;
    { uint32_t bits = FAST_READ32(0x83C408u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8a1c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8a1cu;
    { uint32_t bits = FAST_READ32(0x83C40Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8a20: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8a20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e8a24: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8a24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1e8a28: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8a28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1e8a2c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8a2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1e8a30: 0x8f858b0c  lw          $a1, -0x74F4($gp)
    ctx->pc = 0x1e8a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8a34: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8a38: 0x2464c540  addiu       $a0, $v1, -0x3AC0
    ctx->pc = 0x1e8a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952256));
    // 0x1e8a3c: 0x24a300a0  addiu       $v1, $a1, 0xA0
    ctx->pc = 0x1e8a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 160));
    // 0x1e8a40: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8a40u;
    { uint32_t bits = FAST_READ32(0x83C540u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8a44: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8a44u;
    { uint32_t bits = FAST_READ32(0x83C544u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8a48: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8a48u;
    { uint32_t bits = FAST_READ32(0x83C548u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8a4c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8a4cu;
    { uint32_t bits = FAST_READ32(0x83C54Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8a50: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8a50u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e8a54: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8a54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1e8a58: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8a58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1e8a5c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8a5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1e8a60: 0x8f858b0c  lw          $a1, -0x74F4($gp)
    ctx->pc = 0x1e8a60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8a64: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8a68: 0x2464c500  addiu       $a0, $v1, -0x3B00
    ctx->pc = 0x1e8a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952192));
    // 0x1e8a6c: 0x24a300b0  addiu       $v1, $a1, 0xB0
    ctx->pc = 0x1e8a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 176));
    // 0x1e8a70: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8a70u;
    { uint32_t bits = FAST_READ32(0x83C500u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8a74: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8a74u;
    { uint32_t bits = FAST_READ32(0x83C504u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8a78: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8a78u;
    { uint32_t bits = FAST_READ32(0x83C508u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8a7c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8a7cu;
    { uint32_t bits = FAST_READ32(0x83C50Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8a80: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8a80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e8a84: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8a84u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1e8a88: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8a88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1e8a8c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1e8a90: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8A98u;
    // 0x1e8a98: 0x0  nop
    ctx->pc = 0x1e8a98u;
    // NOP
    // 0x1e8a9c: 0x0  nop
    ctx->pc = 0x1e8a9cu;
    // NOP
    ctx->pc = 0x1e8aa0u;
}
