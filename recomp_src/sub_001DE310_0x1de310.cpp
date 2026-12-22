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

// Function: sub_001DE310
// Address: 0x1de310 - 0x1de580
void sub_001DE310_0x1de310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE310_0x1de310");
#endif

    switch (ctx->pc) {
        case 0x1de4bcu: goto label_1de4bc;
        case 0x1de4f8u: goto label_1de4f8;
        case 0x1de568u: goto label_1de568;
        default: break;
    }

    ctx->pc = 0x1de310u;

    // 0x1de310: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1de310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1de314: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1de314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1de318: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de31c: 0xa7a40070  sh          $a0, 0x70($sp)
    ctx->pc = 0x1de31cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de320: 0xa3a50078  sb          $a1, 0x78($sp)
    ctx->pc = 0x1de320u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 5));
    // 0x1de324: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1de324u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de328: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1de328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de32c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1de32cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1de330: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de334: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1de334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1de338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de33c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1de33cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1de340: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1de340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1de344: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x1de344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x1de348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de34c: 0xc44000d0  lwc1        $f0, 0xD0($v0)
    ctx->pc = 0x1de34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de350: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1de350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1de354: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1de354u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de358: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1de358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de35c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1de35cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1de360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de364: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1de364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1de368: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de36c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1de36cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1de370: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1de370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1de374: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x1de374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x1de378: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de37c: 0xc44000d4  lwc1        $f0, 0xD4($v0)
    ctx->pc = 0x1de37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de380: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1de380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1de384: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1de384u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de388: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1de388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de38c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1de38cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1de390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de394: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1de394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1de398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de39c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1de39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1de3a0: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1de3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1de3a4: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x1de3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x1de3a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de3ac: 0xc44000f0  lwc1        $f0, 0xF0($v0)
    ctx->pc = 0x1de3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de3b0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1de3b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1de3b4: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1de3b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de3b8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1de3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de3bc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1de3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1de3c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de3c4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1de3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1de3c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de3cc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1de3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1de3d0: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1de3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1de3d4: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x1de3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x1de3d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de3dc: 0xc44000f4  lwc1        $f0, 0xF4($v0)
    ctx->pc = 0x1de3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de3e0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1de3e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1de3e4: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1de3e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de3e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1de3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de3ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1de3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1de3f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de3f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1de3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1de3f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de3fc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1de3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1de400: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1de400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1de404: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x1de404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x1de408: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de40c: 0xc4400100  lwc1        $f0, 0x100($v0)
    ctx->pc = 0x1de40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de410: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1de410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1de414: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1de414u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de418: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1de418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de41c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1de41cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1de420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de424: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1de424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1de428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de42c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1de42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1de430: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1de430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1de434: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x1de434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x1de438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de43c: 0xc4400104  lwc1        $f0, 0x104($v0)
    ctx->pc = 0x1de43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de440: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1de440u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1de444: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1de444u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de448: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1de448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de44c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1de44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1de450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de454: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1de454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1de458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de45c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1de45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1de460: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1de460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1de464: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x1de464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x1de468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de46c: 0xc44000e0  lwc1        $f0, 0xE0($v0)
    ctx->pc = 0x1de46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de470: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1de470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1de474: 0x97a20070  lhu         $v0, 0x70($sp)
    ctx->pc = 0x1de474u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de478: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1de478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de47c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1de47cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1de480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de484: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1de484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1de488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de48c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1de48cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1de490: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1de490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1de494: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x1de494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x1de498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de49c: 0xc44000e4  lwc1        $f0, 0xE4($v0)
    ctx->pc = 0x1de49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de4a0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1de4a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1de4a4: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1de4a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1de4a8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1de4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1de4ac: 0xa3a20078  sb          $v0, 0x78($sp)
    ctx->pc = 0x1de4acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 2));
    // 0x1de4b0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1de4b0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de4b4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1DE4B4u;
    {
        const bool branch_taken_0x1de4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de4b4) {
            ctx->pc = 0x1DE530u;
            goto label_1de530;
        }
    }
    ctx->pc = 0x1DE4BCu;
label_1de4bc:
    // 0x1de4bc: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1de4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de4c0: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1de4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1de4c4: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1de4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1de4c8: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1de4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1de4cc: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1de4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1de4d0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1de4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de4d4: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1de4d4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1de4d8: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1de4d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1de4dc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1de4dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1de4e0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1de4e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1de4e4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1de4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de4e8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1de4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de4ec: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1de4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1de4f0: 0xc045a1c  jal         func_116870
    ctx->pc = 0x1DE4F0u;
    SET_GPR_U32(ctx, 31, 0x1DE4F8u);
    ctx->pc = 0x116870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116870u, 0x1DE4F0u, 0x1DE4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE4F8u;
label_1de4f8:
    // 0x1de4f8: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1de4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1de4fc: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x1de4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1de500: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1de500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1de504: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1de504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1de508: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1de508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1de50c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1de50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1de510: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1de510u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1de514: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1de514u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1de518: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1de518u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1de51c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1de51cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1de520: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1de520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1de524: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1de524u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1de528: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1de528u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1de52c: 0x0  nop
    ctx->pc = 0x1de52cu;
    // NOP
label_1de530:
    // 0x1de530: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1de530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de534: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de534u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de538: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1de538u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1de53c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1de53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1de540: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1de540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1de544: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1DE544u;
    {
        const bool branch_taken_0x1de544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de544) {
            ctx->pc = 0x1DE4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de4bc;
        }
    }
    ctx->pc = 0x1DE54Cu;
    // 0x1de54c: 0x97a40070  lhu         $a0, 0x70($sp)
    ctx->pc = 0x1de54cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de550: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1de550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de554: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1de554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1de558: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1de558u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de55c: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1de55cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1de560: 0xc077a10  jal         func_1DE840
    ctx->pc = 0x1DE560u;
    SET_GPR_U32(ctx, 31, 0x1DE568u);
    ctx->pc = 0x1DE840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE840u, 0x1DE560u, 0x1DE568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE568u;
label_1de568:
    // 0x1de568: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1de568u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de56c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de570: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1de570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1de574: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE57Cu;
    // 0x1de57c: 0x0  nop
    ctx->pc = 0x1de57cu;
    // NOP
    ctx->pc = 0x1de580u;
}
