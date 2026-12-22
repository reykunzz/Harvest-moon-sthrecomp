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

// Function: sub_001E8BB0
// Address: 0x1e8bb0 - 0x1e8ce0
void sub_001E8BB0_0x1e8bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8BB0_0x1e8bb0");
#endif

    ctx->pc = 0x1e8bb0u;

    // 0x1e8bb0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8bb4: 0x24640060  addiu       $a0, $v1, 0x60
    ctx->pc = 0x1e8bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1e8bb8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8bbc: 0x2463c4c0  addiu       $v1, $v1, -0x3B40
    ctx->pc = 0x1e8bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952128));
    // 0x1e8bc0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8bc4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8bc8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8bc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8bcc: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8bd0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8bd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C4C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C4C0u, _value); } while (0); }
    // 0x1e8bd4: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8bd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C4C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C4C4u, _value); } while (0); }
    // 0x1e8bd8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8bd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C4C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C4C8u, _value); } while (0); }
    // 0x1e8bdc: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C4CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C4CCu, _value); } while (0); }
    // 0x1e8be0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8be4: 0x24640070  addiu       $a0, $v1, 0x70
    ctx->pc = 0x1e8be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x1e8be8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8bec: 0x2463c480  addiu       $v1, $v1, -0x3B80
    ctx->pc = 0x1e8becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952064));
    // 0x1e8bf0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8bf4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8bf8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8bfc: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8c00: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8c00u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C480u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C480u, _value); } while (0); }
    // 0x1e8c04: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8c04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C484u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C484u, _value); } while (0); }
    // 0x1e8c08: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8c08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C488u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C488u, _value); } while (0); }
    // 0x1e8c0c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C48Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C48Cu, _value); } while (0); }
    // 0x1e8c10: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8c14: 0x24640080  addiu       $a0, $v1, 0x80
    ctx->pc = 0x1e8c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1e8c18: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8c1c: 0x2463c440  addiu       $v1, $v1, -0x3BC0
    ctx->pc = 0x1e8c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952000));
    // 0x1e8c20: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8c24: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8c28: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8c2c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8c30: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8c30u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C440u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C440u, _value); } while (0); }
    // 0x1e8c34: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8c34u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C444u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C444u, _value); } while (0); }
    // 0x1e8c38: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8c38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C448u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C448u, _value); } while (0); }
    // 0x1e8c3c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C44Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C44Cu, _value); } while (0); }
    // 0x1e8c40: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8c44: 0x24640090  addiu       $a0, $v1, 0x90
    ctx->pc = 0x1e8c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x1e8c48: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8c4c: 0x2463c400  addiu       $v1, $v1, -0x3C00
    ctx->pc = 0x1e8c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951936));
    // 0x1e8c50: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8c54: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8c58: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8c5c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8c60: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8c60u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C400u, _value); } while (0); }
    // 0x1e8c64: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8c64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C404u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C404u, _value); } while (0); }
    // 0x1e8c68: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8c68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C408u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C408u, _value); } while (0); }
    // 0x1e8c6c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C40Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C40Cu, _value); } while (0); }
    // 0x1e8c70: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8c74: 0x246400a0  addiu       $a0, $v1, 0xA0
    ctx->pc = 0x1e8c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1e8c78: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8c7c: 0x2463c540  addiu       $v1, $v1, -0x3AC0
    ctx->pc = 0x1e8c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952256));
    // 0x1e8c80: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8c84: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8c88: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8c8c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8c90: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8c90u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C540u, _value); } while (0); }
    // 0x1e8c94: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8c94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C544u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C544u, _value); } while (0); }
    // 0x1e8c98: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8c98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C548u, _value); } while (0); }
    // 0x1e8c9c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8c9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C54Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C54Cu, _value); } while (0); }
    // 0x1e8ca0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e8ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e8ca4: 0x246400b0  addiu       $a0, $v1, 0xB0
    ctx->pc = 0x1e8ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 176));
    // 0x1e8ca8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1e8ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1e8cac: 0x2463c500  addiu       $v1, $v1, -0x3B00
    ctx->pc = 0x1e8cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952192));
    // 0x1e8cb0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1e8cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8cb4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1e8cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e8cb8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1e8cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8cbc: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1e8cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8cc0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1e8cc0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C500u, _value); } while (0); }
    // 0x1e8cc4: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1e8cc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C504u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C504u, _value); } while (0); }
    // 0x1e8cc8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e8cc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C508u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C508u, _value); } while (0); }
    // 0x1e8ccc: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e8cccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83C50Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83C50Cu, _value); } while (0); }
    // 0x1e8cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8CD8u;
    // 0x1e8cd8: 0x0  nop
    ctx->pc = 0x1e8cd8u;
    // NOP
    // 0x1e8cdc: 0x0  nop
    ctx->pc = 0x1e8cdcu;
    // NOP
    ctx->pc = 0x1e8ce0u;
}
