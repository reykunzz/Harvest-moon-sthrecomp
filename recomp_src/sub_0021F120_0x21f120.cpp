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

// Function: sub_0021F120
// Address: 0x21f120 - 0x21f370
void sub_0021F120_0x21f120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F120_0x21f120");
#endif

    switch (ctx->pc) {
        case 0x21f14cu: goto label_21f14c;
        case 0x21f15cu: goto label_21f15c;
        case 0x21f164u: goto label_21f164;
        case 0x21f188u: goto label_21f188;
        case 0x21f1c4u: goto label_21f1c4;
        case 0x21f1d0u: goto label_21f1d0;
        case 0x21f218u: goto label_21f218;
        case 0x21f25cu: goto label_21f25c;
        case 0x21f284u: goto label_21f284;
        case 0x21f294u: goto label_21f294;
        case 0x21f29cu: goto label_21f29c;
        case 0x21f2f0u: goto label_21f2f0;
        case 0x21f318u: goto label_21f318;
        case 0x21f330u: goto label_21f330;
        case 0x21f348u: goto label_21f348;
        case 0x21f358u: goto label_21f358;
        case 0x21f360u: goto label_21f360;
        default: break;
    }

    ctx->pc = 0x21f120u;

    // 0x21f120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f124: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f128: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f12c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21f130: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21F130u;
    {
        const bool branch_taken_0x21f130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f130) {
            ctx->pc = 0x21F14Cu;
            goto label_21f14c;
        }
    }
    ctx->pc = 0x21F138u;
    // 0x21f138: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21f138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f13c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f13cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f140: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x21f140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x21f144: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x21F144u;
    SET_GPR_U32(ctx, 31, 0x21F14Cu);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x21F144u, 0x21F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F14Cu;
label_21f14c:
    // 0x21f14c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f150: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x21f150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21f154: 0xc087e20  jal         func_21F880
    ctx->pc = 0x21F154u;
    SET_GPR_U32(ctx, 31, 0x21F15Cu);
    ctx->pc = 0x21F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F880u, 0x21F154u, 0x21F15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F15Cu;
label_21f15c:
    // 0x21f15c: 0xc0889fc  jal         func_2227F0
    ctx->pc = 0x21F15Cu;
    SET_GPR_U32(ctx, 31, 0x21F164u);
    ctx->pc = 0x2227F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2227F0u, 0x21F15Cu, 0x21F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F164u;
label_21f164:
    // 0x21f164: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x21F164u;
    {
        const bool branch_taken_0x21f164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f164) {
            ctx->pc = 0x21F29Cu;
            goto label_21f29c;
        }
    }
    ctx->pc = 0x21F16Cu;
    // 0x21f16c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21f16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21f170: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f174: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21f174u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21f178: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f17c: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21f17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21f180: 0xc088288  jal         func_220A20
    ctx->pc = 0x21F180u;
    SET_GPR_U32(ctx, 31, 0x21F188u);
    ctx->pc = 0x220A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220A20u, 0x21F180u, 0x21F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F188u;
label_21f188:
    // 0x21f188: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x21f188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x21f18c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f190: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21f190u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21f194: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f198: 0x8042000d  lb          $v0, 0xD($v0)
    ctx->pc = 0x21f198u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x21f19c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x21f19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21f1a0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x21f1a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x21f1a4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21F1A4u;
    {
        const bool branch_taken_0x21f1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f1a4) {
            ctx->pc = 0x21F1D0u;
            goto label_21f1d0;
        }
    }
    ctx->pc = 0x21F1ACu;
    // 0x21f1ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f1acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f1b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f1b4: 0x24060220  addiu       $a2, $zero, 0x220
    ctx->pc = 0x21f1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x21f1b8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x21f1b8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f1bc: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x21F1BCu;
    SET_GPR_U32(ctx, 31, 0x21F1C4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x21F1BCu, 0x21F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F1C4u;
label_21f1c4:
    // 0x21f1c4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21f1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f1c8: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21F1C8u;
    SET_GPR_U32(ctx, 31, 0x21F1D0u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21F1C8u, 0x21F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F1D0u;
label_21f1d0:
    // 0x21f1d0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f1d4: 0x8042000d  lb          $v0, 0xD($v0)
    ctx->pc = 0x21f1d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x21f1d8: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x21f1d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21f1dc: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x21f1dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x21f1e0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f1e4: 0x8042000d  lb          $v0, 0xD($v0)
    ctx->pc = 0x21f1e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x21f1e8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x21f1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21f1ec: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x21f1ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x21f1f0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21f1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21f1f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f1f8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x21f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21f1fc: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f200: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21f200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21f204: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f208: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x21f208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x21f20c: 0x90460012  lbu         $a2, 0x12($v0)
    ctx->pc = 0x21f20cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x21f210: 0xc0885c4  jal         func_221710
    ctx->pc = 0x21F210u;
    SET_GPR_U32(ctx, 31, 0x21F218u);
    ctx->pc = 0x221710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221710u, 0x21F210u, 0x21F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F218u;
label_21f218:
    // 0x21f218: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f21c: 0x8063000d  lb          $v1, 0xD($v1)
    ctx->pc = 0x21f21cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x21f220: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x21f220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x21f224: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x21f224u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x21f228: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f22c: 0x8063000d  lb          $v1, 0xD($v1)
    ctx->pc = 0x21f22cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x21f230: 0x32e3c  dsll32      $a1, $v1, 24
    ctx->pc = 0x21f230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 24));
    // 0x21f234: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x21f234u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x21f238: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x21f238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x21f23c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x21f23cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x21f240: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x21f240u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21f244: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f248: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x21f248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x21f24c: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x21f24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x21f250: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x21f250u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x21f254: 0xc088548  jal         func_221520
    ctx->pc = 0x21F254u;
    SET_GPR_U32(ctx, 31, 0x21F25Cu);
    ctx->pc = 0x221520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221520u, 0x21F254u, 0x21F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F25Cu;
label_21f25c:
    // 0x21f25c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f260: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21f260u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21f264: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21f264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f268: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21f268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21f26c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21f26cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21f270: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x21f270u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21f274: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x21f274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x21f278: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21f278u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21f27c: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x21F27Cu;
    SET_GPR_U32(ctx, 31, 0x21F284u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x21F27Cu, 0x21F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F284u;
label_21f284:
    // 0x21f284: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21f284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21f288: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f28c: 0xc048e54  jal         func_123950
    ctx->pc = 0x21F28Cu;
    SET_GPR_U32(ctx, 31, 0x21F294u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x21F28Cu, 0x21F294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F294u;
label_21f294:
    // 0x21f294: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x21F294u;
    {
        const bool branch_taken_0x21f294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f294) {
            ctx->pc = 0x21F360u;
            goto label_21f360;
        }
    }
    ctx->pc = 0x21F29Cu;
label_21f29c:
    // 0x21f29c: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f2a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x21f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x21f2a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21f2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21f2a8: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x21f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x21f2ac: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f2b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x21f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21f2b4: 0x34028c9f  ori         $v0, $zero, 0x8C9F
    ctx->pc = 0x21f2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35999);
    // 0x21f2b8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x21f2b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21f2bc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x21F2BCu;
    {
        const bool branch_taken_0x21f2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f2bc) {
            ctx->pc = 0x21F330u;
            goto label_21f330;
        }
    }
    ctx->pc = 0x21F2C4u;
    // 0x21f2c4: 0x34038c9f  ori         $v1, $zero, 0x8C9F
    ctx->pc = 0x21f2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35999);
    // 0x21f2c8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f2cc: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x21f2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x21f2d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x21f2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21f2d4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f2d8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21f2d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21f2dc: 0x34038c9f  ori         $v1, $zero, 0x8C9F
    ctx->pc = 0x21f2dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35999);
    // 0x21f2e0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f2e4: 0xac4300a4  sw          $v1, 0xA4($v0)
    ctx->pc = 0x21f2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 164), GPR_U32(ctx, 3));
    // 0x21f2e8: 0xc087e90  jal         func_21FA40
    ctx->pc = 0x21F2E8u;
    SET_GPR_U32(ctx, 31, 0x21F2F0u);
    ctx->pc = 0x21FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA40u, 0x21F2E8u, 0x21F2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F2F0u;
label_21f2f0:
    // 0x21f2f0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f2f4: 0x9042000f  lbu         $v0, 0xF($v0)
    ctx->pc = 0x21f2f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x21f2f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21f2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f2fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21f300: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21f300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21f304: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f304u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f308: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x21f308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21f30c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x21f30cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f310: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x21F310u;
    SET_GPR_U32(ctx, 31, 0x21F318u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x21F310u, 0x21F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F318u;
label_21f318:
    // 0x21f318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f31c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f320: 0xa0430096  sb          $v1, 0x96($v0)
    ctx->pc = 0x21f320u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 150), (uint8_t)GPR_U32(ctx, 3));
    // 0x21f324: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21f324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f328: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21F328u;
    SET_GPR_U32(ctx, 31, 0x21F330u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21F328u, 0x21F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F330u;
label_21f330:
    // 0x21f330: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f334: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f338: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x21f338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x21f33c: 0x24450018  addiu       $a1, $v0, 0x18
    ctx->pc = 0x21f33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x21f340: 0xc0882a0  jal         func_220A80
    ctx->pc = 0x21F340u;
    SET_GPR_U32(ctx, 31, 0x21F348u);
    ctx->pc = 0x220A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220A80u, 0x21F340u, 0x21F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F348u;
label_21f348:
    // 0x21f348: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f34c: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21f350: 0xc088264  jal         func_220990
    ctx->pc = 0x21F350u;
    SET_GPR_U32(ctx, 31, 0x21F358u);
    ctx->pc = 0x220990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220990u, 0x21F350u, 0x21F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F358u;
label_21f358:
    // 0x21f358: 0xc0884ec  jal         func_2213B0
    ctx->pc = 0x21F358u;
    SET_GPR_U32(ctx, 31, 0x21F360u);
    ctx->pc = 0x2213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2213B0u, 0x21F358u, 0x21F360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F360u;
label_21f360:
    // 0x21f360: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f360u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f364: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f364u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f368: 0x3e00008  jr          $ra
    ctx->pc = 0x21F368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F370u;
}
