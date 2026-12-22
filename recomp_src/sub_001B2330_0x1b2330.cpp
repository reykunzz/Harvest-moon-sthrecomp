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

// Function: sub_001B2330
// Address: 0x1b2330 - 0x1b24b0
void sub_001B2330_0x1b2330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2330_0x1b2330");
#endif

    switch (ctx->pc) {
        case 0x1b2378u: goto label_1b2378;
        case 0x1b2394u: goto label_1b2394;
        case 0x1b2480u: goto label_1b2480;
        default: break;
    }

    ctx->pc = 0x1b2330u;

    // 0x1b2330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b2330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b2334: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b2334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b2338: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1b2338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b233c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b233cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b2340: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2344: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2344u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2348: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b234c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b234cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2354: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b2354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b2358: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b235c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b235cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2360: 0x1483004e  bne         $a0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1B2360u;
    {
        const bool branch_taken_0x1b2360 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2360) {
            ctx->pc = 0x1B249Cu;
            goto label_1b249c;
        }
    }
    ctx->pc = 0x1B2368u;
    // 0x1b2368: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b2368u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b236c: 0x240500e0  addiu       $a1, $zero, 0xE0
    ctx->pc = 0x1b236cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x1b2370: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B2370u;
    SET_GPR_U32(ctx, 31, 0x1B2378u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B2370u, 0x1B2378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2378u;
label_1b2378:
    // 0x1b2378: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2378u;
    {
        const bool branch_taken_0x1b2378 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b2378) {
            ctx->pc = 0x1B2394u;
            goto label_1b2394;
        }
    }
    ctx->pc = 0x1B2380u;
    // 0x1b2380: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b2380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2384: 0x0  nop
    ctx->pc = 0x1b2384u;
    // NOP
    // 0x1b2388: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b2388u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b238c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B238Cu;
    {
        const bool branch_taken_0x1b238c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b238c) {
            ctx->pc = 0x1B23B0u;
            goto label_1b23b0;
        }
    }
    ctx->pc = 0x1B2394u;
label_1b2394:
    // 0x1b2394: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1b2394u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1b2398: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1b2398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b239c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1b239cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b23a0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b23a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b23a4: 0x0  nop
    ctx->pc = 0x1b23a4u;
    // NOP
    // 0x1b23a8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b23a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b23ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1b23acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1b23b0:
    // 0x1b23b0: 0x3c0342e0  lui         $v1, 0x42E0
    ctx->pc = 0x1b23b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17120 << 16));
    // 0x1b23b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b23b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b23b8: 0x0  nop
    ctx->pc = 0x1b23b8u;
    // NOP
    // 0x1b23bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b23bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b23c0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1b23c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1b23c4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b23c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b23c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b23c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b23cc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1b23ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b23d0: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1b23d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1b23d4: 0x246342d0  addiu       $v1, $v1, 0x42D0
    ctx->pc = 0x1b23d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17104));
    // 0x1b23d8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b23d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b23dc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b23dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b23e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b23e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b23e4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b23e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b23e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b23e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b23ec: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b23ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b23f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b23f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b23f4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1b23f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1b23f8: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1b23f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b23fc: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1b23fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b2400: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1b2400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2404: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1b2404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2408: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1b2408u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1b240c: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1b240cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1b2410: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1b2410u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1b2414: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1b2414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1b2418: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b2418u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b241c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b241cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2420: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2420u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2424: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2428: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b242c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b242cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2430: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x1b2430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2434: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x1b2434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2438: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b2438u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b243c: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x1b243cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x1b2440: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1b2440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1b2444: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2448: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b2448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b244c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b244cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2450: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B2450u;
    {
        const bool branch_taken_0x1b2450 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2450) {
            ctx->pc = 0x1B2480u;
            goto label_1b2480;
        }
    }
    ctx->pc = 0x1B2458u;
    // 0x1b2458: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b2458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b245c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b245cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b2460: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2464: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2464u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b2468: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b2468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b246c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b246cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2470: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2474: 0xa0650009  sb          $a1, 0x9($v1)
    ctx->pc = 0x1b2474u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b2478: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2478u;
    {
        const bool branch_taken_0x1b2478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2478) {
            ctx->pc = 0x1B249Cu;
            goto label_1b249c;
        }
    }
    ctx->pc = 0x1B2480u;
label_1b2480:
    // 0x1b2480: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1b2480u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b2484: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b2484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b2488: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b2488u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b248c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b248cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b2490: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1b2490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1b2494: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2498: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x1b2498u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
label_1b249c:
    // 0x1b249c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b249cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b24a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1b24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b24a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B24A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B24A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B24ACu;
    // 0x1b24ac: 0x0  nop
    ctx->pc = 0x1b24acu;
    // NOP
    ctx->pc = 0x1b24b0u;
}
