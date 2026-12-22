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

// Function: sub_00137FA0
// Address: 0x137fa0 - 0x138180
void sub_00137FA0_0x137fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137FA0_0x137fa0");
#endif

    switch (ctx->pc) {
        case 0x138120u: goto label_138120;
        case 0x13814cu: goto label_13814c;
        case 0x138158u: goto label_138158;
        case 0x138160u: goto label_138160;
        case 0x13816cu: goto label_13816c;
        default: break;
    }

    ctx->pc = 0x137fa0u;

    // 0x137fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x137fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x137fa4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x137fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x137fa8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x137fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x137fac: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x137facu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x137fb0: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x137fb0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x137fb4: 0xa3a60028  sb          $a2, 0x28($sp)
    ctx->pc = 0x137fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 6));
    // 0x137fb8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x137fb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137fbc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137fc0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137fc4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137fc8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137fcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137fd0: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x137fd0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x137fd4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x137fd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x137fd8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x137fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137fdc: 0x10830063  beq         $a0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x137FDCu;
    {
        const bool branch_taken_0x137fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x137fdc) {
            ctx->pc = 0x13816Cu;
            goto label_13816c;
        }
    }
    ctx->pc = 0x137FE4u;
    // 0x137fe4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x137fe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137fe8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137fec: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137fecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137ff0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137ff4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137ff8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x137ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137ffc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x137ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x138000: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x138000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x138004: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x138004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x138008: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x138008u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13800c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13800cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138010: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138014: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x138018: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13801c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13801cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138020: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x138020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138024: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x138024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x138028: 0x3463000c  ori         $v1, $v1, 0xC
    ctx->pc = 0x138028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12);
    // 0x13802c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x13802cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x138030: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x138030u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x138034: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x138034u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138038: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13803c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13803cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x138040: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138044: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138048: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13804c: 0xa4650048  sh          $a1, 0x48($v1)
    ctx->pc = 0x13804cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x138050: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x138050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x138054: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x138054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x138058: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x138058u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13805c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13805cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138060: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138064: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138064u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x138068: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13806c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13806cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138070: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138074: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x138074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x138078: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x138078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13807c: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13807cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138080: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138084: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138084u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x138088: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13808c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13808cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138090: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x138090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138094: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x138094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x138098: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x138098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13809c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13809cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1380a0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1380a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1380a4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1380a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1380a8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1380a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1380ac: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1380acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1380b0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1380b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1380b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1380b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1380b8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1380b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1380bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1380bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1380c0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1380c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1380c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1380c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1380c8: 0x24a40010  addiu       $a0, $a1, 0x10
    ctx->pc = 0x1380c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1380cc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1380ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1380d0: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1380d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1380d4: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1380d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1380d8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1380d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1380dc: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1380dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1380e0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1380e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1380e4: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1380e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1380e8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1380e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1380ec: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1380ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1380f0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1380f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1380f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1380f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1380f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1380f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1380fc: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1380FCu;
    {
        const bool branch_taken_0x1380fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1380fc) {
            ctx->pc = 0x138160u;
            goto label_138160;
        }
    }
    ctx->pc = 0x138104u;
    // 0x138104: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x138104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138108: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x138108u;
    {
        const bool branch_taken_0x138108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x138108) {
            ctx->pc = 0x13814Cu;
            goto label_13814c;
        }
    }
    ctx->pc = 0x138110u;
    // 0x138110: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x138110u;
    {
        const bool branch_taken_0x138110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x138110) {
            ctx->pc = 0x138120u;
            goto label_138120;
        }
    }
    ctx->pc = 0x138118u;
    // 0x138118: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x138118u;
    {
        const bool branch_taken_0x138118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138118) {
            ctx->pc = 0x13816Cu;
            goto label_13816c;
        }
    }
    ctx->pc = 0x138120u;
label_138120:
    // 0x138120: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x138120u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138124: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x138124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138128: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13812c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13812cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138130: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x138134: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x138134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x138138: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x138138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13813c: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x13813cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x138140: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x138140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x138144: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x138144u;
    {
        const bool branch_taken_0x138144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138144) {
            ctx->pc = 0x13816Cu;
            goto label_13816c;
        }
    }
    ctx->pc = 0x13814Cu;
label_13814c:
    // 0x13814c: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x13814cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138150: 0xc051a18  jal         func_146860
    ctx->pc = 0x138150u;
    SET_GPR_U32(ctx, 31, 0x138158u);
    ctx->pc = 0x146860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146860u, 0x138150u, 0x138158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138158u;
label_138158:
    // 0x138158: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x138158u;
    {
        const bool branch_taken_0x138158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138158) {
            ctx->pc = 0x13816Cu;
            goto label_13816c;
        }
    }
    ctx->pc = 0x138160u;
label_138160:
    // 0x138160: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x138160u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138164: 0xc051af0  jal         func_146BC0
    ctx->pc = 0x138164u;
    SET_GPR_U32(ctx, 31, 0x13816Cu);
    ctx->pc = 0x146BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146BC0u, 0x138164u, 0x13816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13816Cu;
label_13816c:
    // 0x13816c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13816cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138170: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x138170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x138174: 0x3e00008  jr          $ra
    ctx->pc = 0x138174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13817Cu;
    // 0x13817c: 0x0  nop
    ctx->pc = 0x13817cu;
    // NOP
    ctx->pc = 0x138180u;
}
