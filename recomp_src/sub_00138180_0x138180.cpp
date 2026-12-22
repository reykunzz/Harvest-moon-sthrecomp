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

// Function: sub_00138180
// Address: 0x138180 - 0x1382c0
void sub_00138180_0x138180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138180_0x138180");
#endif

    ctx->pc = 0x138180u;

    // 0x138180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138184: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x138184u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x138188: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x138188u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x13818c: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x13818cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x138190: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x138190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x138194: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x138194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138198: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x138198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x13819c: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x13819cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1381a0: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1381a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1381a4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1381a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1381a8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1381a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1381ac: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1381acu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1381b0: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1381b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1381b4: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1381b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1381b8: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1381b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1381bc: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1381bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1381c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1381c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1381c4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1381c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1381c8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1381c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1381cc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1381ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1381d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1381d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1381d4: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x1381d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1381d8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1381d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1381dc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1381dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1381e0: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1381E0u;
    {
        const bool branch_taken_0x1381e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1381e0) {
            ctx->pc = 0x1382ACu;
            goto label_1382ac;
        }
    }
    ctx->pc = 0x1381E8u;
    // 0x1381e8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1381e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1381ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1381ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1381f0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1381f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1381f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1381f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1381f8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1381f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1381fc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1381fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138200: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x138200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x138204: 0x3463010c  ori         $v1, $v1, 0x10C
    ctx->pc = 0x138204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)268);
    // 0x138208: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x138208u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x13820c: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x13820cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x138210: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x138210u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138214: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138218: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138218u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13821c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13821cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138220: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138224: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138228: 0xa4650048  sh          $a1, 0x48($v1)
    ctx->pc = 0x138228u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x13822c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x13822cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x138230: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x138230u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138234: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138238: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13823c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13823cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138240: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138244: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138248: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x138248u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x13824c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x13824cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x138250: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x138250u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138254: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138258: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138258u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13825c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13825cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138260: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138264: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138268: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x138268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x13826c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13826cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138270: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138274: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138274u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x138278: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13827c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13827cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138280: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138284: 0x27a40000  addiu       $a0, $sp, 0x0
    ctx->pc = 0x138284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x138288: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x138288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x13828c: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x13828cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x138290: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x138290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x138294: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x138294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x138298: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x138298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13829c: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x13829cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1382a0: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1382a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1382a4: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1382a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1382a8: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1382a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
label_1382ac:
    // 0x1382ac: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1382acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1382b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1382B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1382B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1382B8u;
    // 0x1382b8: 0x0  nop
    ctx->pc = 0x1382b8u;
    // NOP
    // 0x1382bc: 0x0  nop
    ctx->pc = 0x1382bcu;
    // NOP
    ctx->pc = 0x1382c0u;
}
