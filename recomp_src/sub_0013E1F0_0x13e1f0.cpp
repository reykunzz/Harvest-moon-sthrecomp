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

// Function: sub_0013E1F0
// Address: 0x13e1f0 - 0x13e2a0
void sub_0013E1F0_0x13e1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E1F0_0x13e1f0");
#endif

    ctx->pc = 0x13e1f0u;

    // 0x13e1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e1f4: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x13e1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e1f8: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x13e1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x13e1fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x13e1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13e200: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x13e200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x13e204: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x13e204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13e208: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x13e208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13e20c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x13e20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13e210: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x13e210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e214: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x13e214u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x13e218: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x13e218u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x13e21c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x13e21cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x13e220: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x13e220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x13e224: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13e224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e228: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e22c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e22cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e230: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e234: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e238: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x13e238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e23c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13e23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13e240: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x13e240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x13e244: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x13e244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13e248: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13e248u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13e24c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13e24cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e250: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e254: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e254u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e258: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e25c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e260: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e264: 0x27a40000  addiu       $a0, $sp, 0x0
    ctx->pc = 0x13e264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x13e268: 0x24630070  addiu       $v1, $v1, 0x70
    ctx->pc = 0x13e268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x13e26c: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x13e26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13e270: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x13e270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13e274: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x13e274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13e278: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x13e278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13e27c: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x13e27cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x13e280: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x13e280u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x13e284: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x13e284u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x13e288: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x13e288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x13e28c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13e28cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13e290: 0x3e00008  jr          $ra
    ctx->pc = 0x13E290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E298u;
    // 0x13e298: 0x0  nop
    ctx->pc = 0x13e298u;
    // NOP
    // 0x13e29c: 0x0  nop
    ctx->pc = 0x13e29cu;
    // NOP
    ctx->pc = 0x13e2a0u;
}
