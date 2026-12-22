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

// Function: sub_0014D170
// Address: 0x14d170 - 0x14e450
void sub_0014D170_0x14d170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D170_0x14d170");
#endif

    switch (ctx->pc) {
        case 0x14d2e4u: goto label_14d2e4;
        case 0x14d394u: goto label_14d394;
        case 0x14d3ecu: goto label_14d3ec;
        case 0x14d408u: goto label_14d408;
        case 0x14d428u: goto label_14d428;
        case 0x14d454u: goto label_14d454;
        case 0x14d468u: goto label_14d468;
        case 0x14d488u: goto label_14d488;
        case 0x14d4a4u: goto label_14d4a4;
        case 0x14d4d0u: goto label_14d4d0;
        case 0x14d508u: goto label_14d508;
        case 0x14d524u: goto label_14d524;
        case 0x14d544u: goto label_14d544;
        case 0x14d570u: goto label_14d570;
        case 0x14d5c8u: goto label_14d5c8;
        case 0x14d5e4u: goto label_14d5e4;
        case 0x14d5f8u: goto label_14d5f8;
        case 0x14d658u: goto label_14d658;
        case 0x14d6ccu: goto label_14d6cc;
        case 0x14d768u: goto label_14d768;
        case 0x14d790u: goto label_14d790;
        case 0x14d7ecu: goto label_14d7ec;
        case 0x14d824u: goto label_14d824;
        case 0x14d8f0u: goto label_14d8f0;
        case 0x14d918u: goto label_14d918;
        case 0x14d974u: goto label_14d974;
        case 0x14d9b8u: goto label_14d9b8;
        case 0x14d9d8u: goto label_14d9d8;
        case 0x14d9ecu: goto label_14d9ec;
        case 0x14d9f8u: goto label_14d9f8;
        case 0x14da2cu: goto label_14da2c;
        case 0x14da64u: goto label_14da64;
        case 0x14da70u: goto label_14da70;
        case 0x14da7cu: goto label_14da7c;
        case 0x14dab0u: goto label_14dab0;
        case 0x14daccu: goto label_14dacc;
        case 0x14dad8u: goto label_14dad8;
        case 0x14db24u: goto label_14db24;
        case 0x14db44u: goto label_14db44;
        case 0x14dbbcu: goto label_14dbbc;
        case 0x14dbc4u: goto label_14dbc4;
        case 0x14dbd8u: goto label_14dbd8;
        case 0x14dbe0u: goto label_14dbe0;
        case 0x14dbf8u: goto label_14dbf8;
        case 0x14dc2cu: goto label_14dc2c;
        case 0x14dc4cu: goto label_14dc4c;
        case 0x14dc6cu: goto label_14dc6c;
        case 0x14dc8cu: goto label_14dc8c;
        case 0x14dcbcu: goto label_14dcbc;
        case 0x14dcd4u: goto label_14dcd4;
        case 0x14dd1cu: goto label_14dd1c;
        case 0x14dd34u: goto label_14dd34;
        case 0x14dd70u: goto label_14dd70;
        case 0x14dd8cu: goto label_14dd8c;
        case 0x14dd94u: goto label_14dd94;
        case 0x14dde0u: goto label_14dde0;
        case 0x14ddfcu: goto label_14ddfc;
        case 0x14de3cu: goto label_14de3c;
        case 0x14de44u: goto label_14de44;
        case 0x14de50u: goto label_14de50;
        case 0x14de70u: goto label_14de70;
        case 0x14de9cu: goto label_14de9c;
        case 0x14deb0u: goto label_14deb0;
        case 0x14dedcu: goto label_14dedc;
        case 0x14def0u: goto label_14def0;
        case 0x14defcu: goto label_14defc;
        case 0x14df14u: goto label_14df14;
        case 0x14df94u: goto label_14df94;
        case 0x14dfb8u: goto label_14dfb8;
        case 0x14dfe8u: goto label_14dfe8;
        case 0x14e000u: goto label_14e000;
        case 0x14e018u: goto label_14e018;
        case 0x14e054u: goto label_14e054;
        case 0x14e074u: goto label_14e074;
        case 0x14e0ccu: goto label_14e0cc;
        case 0x14e12cu: goto label_14e12c;
        case 0x14e148u: goto label_14e148;
        case 0x14e160u: goto label_14e160;
        case 0x14e174u: goto label_14e174;
        case 0x14e1d0u: goto label_14e1d0;
        case 0x14e1d8u: goto label_14e1d8;
        case 0x14e1e4u: goto label_14e1e4;
        case 0x14e1f8u: goto label_14e1f8;
        case 0x14e224u: goto label_14e224;
        case 0x14e230u: goto label_14e230;
        case 0x14e240u: goto label_14e240;
        case 0x14e260u: goto label_14e260;
        case 0x14e298u: goto label_14e298;
        case 0x14e32cu: goto label_14e32c;
        case 0x14e334u: goto label_14e334;
        case 0x14e33cu: goto label_14e33c;
        case 0x14e344u: goto label_14e344;
        case 0x14e35cu: goto label_14e35c;
        case 0x14e37cu: goto label_14e37c;
        case 0x14e384u: goto label_14e384;
        case 0x14e38cu: goto label_14e38c;
        case 0x14e3a8u: goto label_14e3a8;
        case 0x14e3b4u: goto label_14e3b4;
        case 0x14e3d0u: goto label_14e3d0;
        case 0x14e3dcu: goto label_14e3dc;
        case 0x14e3fcu: goto label_14e3fc;
        case 0x14e404u: goto label_14e404;
        case 0x14e40cu: goto label_14e40c;
        default: break;
    }

    ctx->pc = 0x14d170u;

    // 0x14d170: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x14d170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x14d174: 0x7fbf00a0  sq          $ra, 0xA0($sp)
    ctx->pc = 0x14d174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 31));
    // 0x14d178: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x14d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x14d17c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x14d17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x14d180: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x14d180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x14d184: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x14d184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x14d188: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x14d188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x14d18c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x14d18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x14d190: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x14d190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x14d194: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x14d194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x14d198: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14d19c: 0xa3a40128  sb          $a0, 0x128($sp)
    ctx->pc = 0x14d19cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 296), (uint8_t)GPR_U32(ctx, 4));
    // 0x14d1a0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x14d1a0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d1a4: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x14d1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    // 0x14d1a8: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x14d1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x14d1ac: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x14d1acu;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d1b0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x14d1b0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d1b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14d1b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d1b8: 0x0  nop
    ctx->pc = 0x14d1b8u;
    // NOP
    // 0x14d1bc: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x14d1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x14d1c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14d1c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d1c4: 0x0  nop
    ctx->pc = 0x14d1c4u;
    // NOP
    // 0x14d1c8: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x14d1c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x14d1cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14d1ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14d1d0: 0x0  nop
    ctx->pc = 0x14d1d0u;
    // NOP
    // 0x14d1d4: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x14d1d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x14d1d8: 0x93a20128  lbu         $v0, 0x128($sp)
    ctx->pc = 0x14d1d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d1dc: 0xa3828844  sb          $v0, -0x77BC($gp)
    ctx->pc = 0x14d1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936644), (uint8_t)GPR_U32(ctx, 2));
    // 0x14d1e0: 0x93a40128  lbu         $a0, 0x128($sp)
    ctx->pc = 0x14d1e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d1e4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x14d1e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14d1e8: 0x28a1000b  slti        $at, $a1, 0xB
    ctx->pc = 0x14d1e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x14d1ec: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x14D1ECu;
    {
        const bool branch_taken_0x14d1ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d1ec) {
            ctx->pc = 0x14D394u;
            goto label_14d394;
        }
    }
    ctx->pc = 0x14D1F4u;
    // 0x14d1f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d1f8: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x14d1f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14d1fc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x14d1fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d200: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14d200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d204: 0x14c30037  bne         $a2, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x14D204u;
    {
        const bool branch_taken_0x14d204 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x14d204) {
            ctx->pc = 0x14D2E4u;
            goto label_14d2e4;
        }
    }
    ctx->pc = 0x14D20Cu;
    // 0x14d20c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d20cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d210: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x14d210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14d214: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14d214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d218: 0x28a10006  slti        $at, $a1, 0x6
    ctx->pc = 0x14d218u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d21c: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x14D21Cu;
    {
        const bool branch_taken_0x14d21c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d21c) {
            ctx->pc = 0x14D2E4u;
            goto label_14d2e4;
        }
    }
    ctx->pc = 0x14D224u;
    // 0x14d224: 0x93a20128  lbu         $v0, 0x128($sp)
    ctx->pc = 0x14d224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d228: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d22c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x14d22cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14d230: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14d230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14d234: 0x2442a130  addiu       $v0, $v0, -0x5ED0
    ctx->pc = 0x14d234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943024));
    // 0x14d238: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14d238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14d23c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d23cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d240: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d244: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d248: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x14d248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14d24c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x14d24cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x14d250: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x14d250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d254: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x14d254u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d258: 0x30b6ffff  andi        $s6, $a1, 0xFFFF
    ctx->pc = 0x14d258u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x14d25c: 0x93a60128  lbu         $a2, 0x128($sp)
    ctx->pc = 0x14d25cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d260: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x14d260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x14d264: 0x288c0  sll         $s1, $v0, 3
    ctx->pc = 0x14d264u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14d268: 0x3c050023  lui         $a1, 0x23
    ctx->pc = 0x14d268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)35 << 16));
    // 0x14d26c: 0x24a2a090  addiu       $v0, $a1, -0x5F70
    ctx->pc = 0x14d26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942864));
    // 0x14d270: 0x513021  addu        $a2, $v0, $s1
    ctx->pc = 0x14d270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14d274: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d278: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x14d278u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d27c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x14d27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14d280: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14d280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14d284: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14d284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d288: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x14d288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x14d28c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d28cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d290: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x14d290u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d294: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d298: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d29c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d2a0: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x14d2a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14d2a4: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x14d2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x14d2a8: 0x27858048  addiu       $a1, $gp, -0x7FB8
    ctx->pc = 0x14d2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934600));
    // 0x14d2ac: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x14d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14d2b0: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x14d2b0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d2b4: 0xa7a60116  sh          $a2, 0x116($sp)
    ctx->pc = 0x14d2b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 278), (uint16_t)GPR_U32(ctx, 6));
    // 0x14d2b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d2b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d2bc: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d2bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d2c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d2c4: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x14d2c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14d2c8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x14d2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x14d2cc: 0x27828050  addiu       $v0, $gp, -0x7FB0
    ctx->pc = 0x14d2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934608));
    // 0x14d2d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x14d2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d2d4: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x14d2d4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d2d8: 0xa7a50118  sh          $a1, 0x118($sp)
    ctx->pc = 0x14d2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 280), (uint16_t)GPR_U32(ctx, 5));
    // 0x14d2dc: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x14D2DCu;
    {
        const bool branch_taken_0x14d2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d2dc) {
            ctx->pc = 0x14D3D4u;
            goto label_14d3d4;
        }
    }
    ctx->pc = 0x14D2E4u;
label_14d2e4:
    // 0x14d2e4: 0x93a20128  lbu         $v0, 0x128($sp)
    ctx->pc = 0x14d2e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d2e8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14d2e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d2ec: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x14d2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x14d2f0: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x14d2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x14d2f4: 0x2462a130  addiu       $v0, $v1, -0x5ED0
    ctx->pc = 0x14d2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943024));
    // 0x14d2f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14d2fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d2fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d300: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x14d300u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d304: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14d304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14d308: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x14d308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14d30c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14d310: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d310u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d314: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x14d314u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d318: 0x93a20128  lbu         $v0, 0x128($sp)
    ctx->pc = 0x14d318u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d31c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d320: 0x298c0  sll         $s3, $v0, 3
    ctx->pc = 0x14d320u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x14d324: 0x3c050023  lui         $a1, 0x23
    ctx->pc = 0x14d324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)35 << 16));
    // 0x14d328: 0x24b4a090  addiu       $s4, $a1, -0x5F70
    ctx->pc = 0x14d328u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942864));
    // 0x14d32c: 0x2932021  addu        $a0, $s4, $s3
    ctx->pc = 0x14d32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x14d330: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d334: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d338: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14d338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d33c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x14d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14d340: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14d340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14d344: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d344u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d348: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x14d348u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d34c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d34cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d350: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d350u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d354: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14d354u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d358: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x14d358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14d35c: 0x27848048  addiu       $a0, $gp, -0x7FB8
    ctx->pc = 0x14d35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934600));
    // 0x14d360: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x14d360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14d364: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x14d364u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d368: 0xa7a30116  sh          $v1, 0x116($sp)
    ctx->pc = 0x14d368u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 278), (uint16_t)GPR_U32(ctx, 3));
    // 0x14d36c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d36cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d370: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d374: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14d374u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d378: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x14d378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14d37c: 0x27918050  addiu       $s1, $gp, -0x7FB0
    ctx->pc = 0x14d37cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934608));
    // 0x14d380: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x14d380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x14d384: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d384u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d388: 0xa7a20118  sh          $v0, 0x118($sp)
    ctx->pc = 0x14d388u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 280), (uint16_t)GPR_U32(ctx, 2));
    // 0x14d38c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x14D38Cu;
    {
        const bool branch_taken_0x14d38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d38c) {
            ctx->pc = 0x14D3D4u;
            goto label_14d3d4;
        }
    }
    ctx->pc = 0x14D394u;
label_14d394:
    // 0x14d394: 0x93a30128  lbu         $v1, 0x128($sp)
    ctx->pc = 0x14d394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d398: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x14d398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14d39c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14d39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d3a0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14d3a4: 0x2451a190  addiu       $s1, $v0, -0x5E70
    ctx->pc = 0x14d3a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943120));
    // 0x14d3a8: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x14d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x14d3ac: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d3acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d3b0: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x14d3b0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d3b4: 0x93a30128  lbu         $v1, 0x128($sp)
    ctx->pc = 0x14d3b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d3b8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x14d3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14d3bc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14d3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d3c0: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14d3c4: 0x2442a0f0  addiu       $v0, $v0, -0x5F10
    ctx->pc = 0x14d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942960));
    // 0x14d3c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d3cc: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x14d3ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d3d0: 0x3095ffff  andi        $s5, $a0, 0xFFFF
    ctx->pc = 0x14d3d0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_14d3d4:
    // 0x14d3d4: 0x3c11019e  lui         $s1, 0x19E
    ctx->pc = 0x14d3d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)414 << 16));
    // 0x14d3d8: 0x36261000  ori         $a2, $s1, 0x1000
    ctx->pc = 0x14d3d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
    // 0x14d3dc: 0x72c02628  paddub      $a0, $s6, $zero
    ctx->pc = 0x14d3dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    // 0x14d3e0: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14d3e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14d3e4: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14D3E4u;
    SET_GPR_U32(ctx, 31, 0x14D3ECu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14D3E4u, 0x14D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D3ECu;
label_14d3ec:
    // 0x14d3ec: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x14d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
    // 0x14d3f0: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x14d3f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x14d3f4: 0x3c0200f2  lui         $v0, 0xF2
    ctx->pc = 0x14d3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)242 << 16));
    // 0x14d3f8: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x14d3f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14d3fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14d3fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d400: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14D400u;
    SET_GPR_U32(ctx, 31, 0x14D408u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14D400u, 0x14D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D408u;
label_14d408:
    // 0x14d408: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x14d408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
    // 0x14d40c: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x14d40cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x14d410: 0x3c060194  lui         $a2, 0x194
    ctx->pc = 0x14d410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)404 << 16));
    // 0x14d414: 0x34c61000  ori         $a2, $a2, 0x1000
    ctx->pc = 0x14d414u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x14d418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d41c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14d41cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14d420: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14D420u;
    SET_GPR_U32(ctx, 31, 0x14D428u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14D420u, 0x14D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D428u;
label_14d428:
    // 0x14d428: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14d428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14d42c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14d42cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14d430: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x14d430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x14d434: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14d434u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14d438: 0x24060039  addiu       $a2, $zero, 0x39
    ctx->pc = 0x14d438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x14d43c: 0x3c170007  lui         $s7, 0x7
    ctx->pc = 0x14d43cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)7 << 16));
    // 0x14d440: 0x36e7c800  ori         $a3, $s7, 0xC800
    ctx->pc = 0x14d440u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)51200);
    // 0x14d444: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x14d444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x14d448: 0x3448c300  ori         $t0, $v0, 0xC300
    ctx->pc = 0x14d448u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49920);
    // 0x14d44c: 0xc052388  jal         func_148E20
    ctx->pc = 0x14D44Cu;
    SET_GPR_U32(ctx, 31, 0x14D454u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x14D44Cu, 0x14D454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D454u;
label_14d454:
    // 0x14d454: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14d454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14d458: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14d458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14d45c: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x14d45cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x14d460: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14D460u;
    SET_GPR_U32(ctx, 31, 0x14D468u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14D460u, 0x14D468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D468u;
label_14d468:
    // 0x14d468: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x14d468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x14d46c: 0x34831000  ori         $v1, $a0, 0x1000
    ctx->pc = 0x14d46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x14d470: 0x3c0200d2  lui         $v0, 0xD2
    ctx->pc = 0x14d470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)210 << 16));
    // 0x14d474: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x14d474u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14d478: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14d478u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d47c: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x14d47cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14d480: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14D480u;
    SET_GPR_U32(ctx, 31, 0x14D488u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14D480u, 0x14D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D488u;
label_14d488:
    // 0x14d488: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x14d488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x14d48c: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x14d48cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x14d490: 0x3c090194  lui         $t1, 0x194
    ctx->pc = 0x14d490u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)404 << 16));
    // 0x14d494: 0x35261000  ori         $a2, $t1, 0x1000
    ctx->pc = 0x14d494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)4096);
    // 0x14d498: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14d498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d49c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14D49Cu;
    SET_GPR_U32(ctx, 31, 0x14D4A4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14D49Cu, 0x14D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D4A4u;
label_14d4a4:
    // 0x14d4a4: 0x3c030194  lui         $v1, 0x194
    ctx->pc = 0x14d4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)404 << 16));
    // 0x14d4a8: 0x34691000  ori         $t1, $v1, 0x1000
    ctx->pc = 0x14d4a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x14d4ac: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x14d4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x14d4b0: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x14d4b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x14d4b4: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x14d4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x14d4b8: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x14d4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x14d4bc: 0x3467d800  ori         $a3, $v1, 0xD800
    ctx->pc = 0x14d4bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55296);
    // 0x14d4c0: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x14d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x14d4c4: 0x3448c500  ori         $t0, $v0, 0xC500
    ctx->pc = 0x14d4c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50432);
    // 0x14d4c8: 0xc052388  jal         func_148E20
    ctx->pc = 0x14D4C8u;
    SET_GPR_U32(ctx, 31, 0x14D4D0u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x14D4C8u, 0x14D4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D4D0u;
label_14d4d0:
    // 0x14d4d0: 0x93b00128  lbu         $s0, 0x128($sp)
    ctx->pc = 0x14d4d0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d4d4: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x14d4d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14d4d8: 0x24090019  addiu       $t1, $zero, 0x19
    ctx->pc = 0x14d4d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14d4dc: 0x14e90019  bne         $a3, $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14D4DCu;
    {
        const bool branch_taken_0x14d4dc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        if (branch_taken_0x14d4dc) {
            ctx->pc = 0x14D544u;
            goto label_14d544;
        }
    }
    ctx->pc = 0x14D4E4u;
    // 0x14d4e4: 0x3c0b017a  lui         $t3, 0x17A
    ctx->pc = 0x14d4e4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)378 << 16));
    // 0x14d4e8: 0x356a9280  ori         $t2, $t3, 0x9280
    ctx->pc = 0x14d4e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)37504);
    // 0x14d4ec: 0x3c040194  lui         $a0, 0x194
    ctx->pc = 0x14d4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)404 << 16));
    // 0x14d4f0: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x14d4f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x14d4f4: 0x71402628  paddub      $a0, $t2, $zero
    ctx->pc = 0x14d4f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14d4f8: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x14d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x14d4fc: 0x34462000  ori         $a2, $v0, 0x2000
    ctx->pc = 0x14d4fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x14d500: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x14D500u;
    SET_GPR_U32(ctx, 31, 0x14D508u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x14D500u, 0x14D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D508u;
label_14d508:
    // 0x14d508: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14d508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14d50c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14d50cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14d510: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14d510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14d514: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x14d514u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14d518: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x14d518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14d51c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14D51Cu;
    SET_GPR_U32(ctx, 31, 0x14D524u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14D51Cu, 0x14D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D524u;
label_14d524:
    // 0x14d524: 0x3c020180  lui         $v0, 0x180
    ctx->pc = 0x14d524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)384 << 16));
    // 0x14d528: 0x3444b280  ori         $a0, $v0, 0xB280
    ctx->pc = 0x14d528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45696);
    // 0x14d52c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14d52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14d530: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14d530u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14d534: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x14d534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x14d538: 0x34462000  ori         $a2, $v0, 0x2000
    ctx->pc = 0x14d538u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x14d53c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x14D53Cu;
    SET_GPR_U32(ctx, 31, 0x14D544u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x14D53Cu, 0x14D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D544u;
label_14d544:
    // 0x14d544: 0x3c0200d2  lui         $v0, 0xD2
    ctx->pc = 0x14d544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)210 << 16));
    // 0x14d548: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x14d548u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14d54c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14d54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d550: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14d550u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d554: 0x24070237  addiu       $a3, $zero, 0x237
    ctx->pc = 0x14d554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 567));
    // 0x14d558: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x14d558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x14d55c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x14d55cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14d560: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x14d560u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d564: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14d564u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d568: 0xc053f0c  jal         func_14FC30
    ctx->pc = 0x14D568u;
    SET_GPR_U32(ctx, 31, 0x14D570u);
    ctx->pc = 0x14FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FC30u, 0x14D568u, 0x14D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D570u;
label_14d570:
    // 0x14d570: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d574: 0xa3828845  sb          $v0, -0x77BB($gp)
    ctx->pc = 0x14d574u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936645), (uint8_t)GPR_U32(ctx, 2));
    // 0x14d578: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14d578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d57c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x14d57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x14d580: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14d580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14d584: 0x3c0200f2  lui         $v0, 0xF2
    ctx->pc = 0x14d584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)242 << 16));
    // 0x14d588: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x14d588u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14d58c: 0x3c04442f  lui         $a0, 0x442F
    ctx->pc = 0x14d58cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17455 << 16));
    // 0x14d590: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x14d590u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d594: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14d594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14d598: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x14d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x14d59c: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x14d59cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14d5a0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14d5a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14d5a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14d5a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d5a8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14d5a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d5ac: 0x24070232  addiu       $a3, $zero, 0x232
    ctx->pc = 0x14d5acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 562));
    // 0x14d5b0: 0x24080039  addiu       $t0, $zero, 0x39
    ctx->pc = 0x14d5b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x14d5b4: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x14d5b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14d5b8: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x14d5b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d5bc: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14d5bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d5c0: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x14D5C0u;
    SET_GPR_U32(ctx, 31, 0x14D5C8u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x14D5C0u, 0x14D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D5C8u;
label_14d5c8:
    // 0x14d5c8: 0xa7a2011a  sh          $v0, 0x11A($sp)
    ctx->pc = 0x14d5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 282), (uint16_t)GPR_U32(ctx, 2));
    // 0x14d5cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14d5ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d5d0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14d5d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14d5d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14d5d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d5d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14d5d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d5dc: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x14D5DCu;
    SET_GPR_U32(ctx, 31, 0x14D5E4u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x14D5DCu, 0x14D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D5E4u;
label_14d5e4:
    // 0x14d5e4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14d5e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14d5e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14d5e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d5ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14d5ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d5f0: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x14D5F0u;
    SET_GPR_U32(ctx, 31, 0x14D5F8u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x14D5F0u, 0x14D5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D5F8u;
label_14d5f8:
    // 0x14d5f8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x14d5f8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14d5fc: 0x93a40128  lbu         $a0, 0x128($sp)
    ctx->pc = 0x14d5fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d600: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x14d600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14d604: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x14d604u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x14d608: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x14D608u;
    {
        const bool branch_taken_0x14d608 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d608) {
            ctx->pc = 0x14D638u;
            goto label_14d638;
        }
    }
    ctx->pc = 0x14D610u;
    // 0x14d610: 0x93a50128  lbu         $a1, 0x128($sp)
    ctx->pc = 0x14d610u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d614: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x14d614u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14d618: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x14d618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14d61c: 0x10a60006  beq         $a1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x14D61Cu;
    {
        const bool branch_taken_0x14d61c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x14d61c) {
            ctx->pc = 0x14D638u;
            goto label_14d638;
        }
    }
    ctx->pc = 0x14D624u;
    // 0x14d624: 0x93a60128  lbu         $a2, 0x128($sp)
    ctx->pc = 0x14d624u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14d628: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x14d628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x14d62c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x14d62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x14d630: 0x14850009  bne         $a0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x14D630u;
    {
        const bool branch_taken_0x14d630 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x14d630) {
            ctx->pc = 0x14D658u;
            goto label_14d658;
        }
    }
    ctx->pc = 0x14D638u;
label_14d638:
    // 0x14d638: 0x3c04019e  lui         $a0, 0x19E
    ctx->pc = 0x14d638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)414 << 16));
    // 0x14d63c: 0x34851000  ori         $a1, $a0, 0x1000
    ctx->pc = 0x14d63cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4096);
    // 0x14d640: 0x3c0200fb  lui         $v0, 0xFB
    ctx->pc = 0x14d640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)251 << 16));
    // 0x14d644: 0x34465800  ori         $a2, $v0, 0x5800
    ctx->pc = 0x14d644u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22528);
    // 0x14d648: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14d648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d64c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14d64cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14d650: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14D650u;
    SET_GPR_U32(ctx, 31, 0x14D658u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14D650u, 0x14D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D658u;
label_14d658:
    // 0x14d658: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x14d658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14d65c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x14d65cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14d660: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x14d660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14d664: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d668: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x14d668u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14d66c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x14d66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14d670: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x14d670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14d674: 0x7080be28  paddub      $s7, $a0, $zero
    ctx->pc = 0x14d674u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x14d678: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x14d678u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14d67c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x14d67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14d680: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x14d680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14d684: 0x1066012f  beq         $v1, $a2, . + 4 + (0x12F << 2)
    ctx->pc = 0x14D684u;
    {
        const bool branch_taken_0x14d684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x14d684) {
            ctx->pc = 0x14DB44u;
            goto label_14db44;
        }
    }
    ctx->pc = 0x14D68Cu;
    // 0x14d68c: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x14d68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x14d690: 0x1062010e  beq         $v1, $v0, . + 4 + (0x10E << 2)
    ctx->pc = 0x14D690u;
    {
        const bool branch_taken_0x14d690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d690) {
            ctx->pc = 0x14DACCu;
            goto label_14dacc;
        }
    }
    ctx->pc = 0x14D698u;
    // 0x14d698: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x14d698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14d69c: 0x106200f4  beq         $v1, $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x14D69Cu;
    {
        const bool branch_taken_0x14d69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d69c) {
            ctx->pc = 0x14DA70u;
            goto label_14da70;
        }
    }
    ctx->pc = 0x14D6A4u;
    // 0x14d6a4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x14d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14d6a8: 0x106500d0  beq         $v1, $a1, . + 4 + (0xD0 << 2)
    ctx->pc = 0x14D6A8u;
    {
        const bool branch_taken_0x14d6a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x14d6a8) {
            ctx->pc = 0x14D9ECu;
            goto label_14d9ec;
        }
    }
    ctx->pc = 0x14D6B0u;
    // 0x14d6b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14d6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d6b4: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D6B4u;
    {
        const bool branch_taken_0x14d6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x14d6b4) {
            ctx->pc = 0x14D6CCu;
            goto label_14d6cc;
        }
    }
    ctx->pc = 0x14D6BCu;
    // 0x14d6bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D6BCu;
    {
        const bool branch_taken_0x14d6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d6bc) {
            ctx->pc = 0x14D6CCu;
            goto label_14d6cc;
        }
    }
    ctx->pc = 0x14D6C4u;
    // 0x14d6c4: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x14D6C4u;
    {
        const bool branch_taken_0x14d6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d6c4) {
            ctx->pc = 0x14DC08u;
            goto label_14dc08;
        }
    }
    ctx->pc = 0x14D6CCu;
label_14d6cc:
    // 0x14d6cc: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x14d6ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x14d6d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14d6d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14d6d4: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x14d6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x14d6d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x14d6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d6dc: 0x14640051  bne         $v1, $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x14D6DCu;
    {
        const bool branch_taken_0x14d6dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x14d6dc) {
            ctx->pc = 0x14D824u;
            goto label_14d824;
        }
    }
    ctx->pc = 0x14D6E4u;
    // 0x14d6e4: 0x26630002  addiu       $v1, $s3, 0x2
    ctx->pc = 0x14d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x14d6e8: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x14d6e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14d6ec: 0x26830002  addiu       $v1, $s4, 0x2
    ctx->pc = 0x14d6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x14d6f0: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x14d6f0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14d6f4: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x14d6f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x14d6f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14d6f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d6fc: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x14d6fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x14d700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d704: 0x14a20022  bne         $a1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x14D704u;
    {
        const bool branch_taken_0x14d704 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x14d704) {
            ctx->pc = 0x14D790u;
            goto label_14d790;
        }
    }
    ctx->pc = 0x14D70Cu;
    // 0x14d70c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d710: 0x9026a2f6  lbu         $a2, -0x5D0A($at)
    ctx->pc = 0x14d710u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14d714: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x14d714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x14d718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d71c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D71Cu;
    {
        const bool branch_taken_0x14d71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14d71c) {
            ctx->pc = 0x14D768u;
            goto label_14d768;
        }
    }
    ctx->pc = 0x14D724u;
    // 0x14d724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d728: 0x9025a2f5  lbu         $a1, -0x5D0B($at)
    ctx->pc = 0x14d728u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14d72c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x14d72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14d730: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x14d730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d734: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x14D734u;
    {
        const bool branch_taken_0x14d734 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d734) {
            ctx->pc = 0x14D768u;
            goto label_14d768;
        }
    }
    ctx->pc = 0x14D73Cu;
    // 0x14d73c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d740: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d744: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14d744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d748: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x14d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x14d74c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x14d74cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d750: 0x27838028  addiu       $v1, $gp, -0x7FD8
    ctx->pc = 0x14d750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934568));
    // 0x14d754: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14d758: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d758u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d75c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x14d75cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d760: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x14D760u;
    {
        const bool branch_taken_0x14d760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d760) {
            ctx->pc = 0x14D80Cu;
            goto label_14d80c;
        }
    }
    ctx->pc = 0x14D768u;
label_14d768:
    // 0x14d768: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d76c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d76cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d770: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14d770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d774: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x14d774u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x14d778: 0x27968028  addiu       $s6, $gp, -0x7FD8
    ctx->pc = 0x14d778u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934568));
    // 0x14d77c: 0x2c53021  addu        $a2, $s6, $a1
    ctx->pc = 0x14d77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x14d780: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x14d780u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x14d784: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x14d784u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d788: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x14D788u;
    {
        const bool branch_taken_0x14d788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d788) {
            ctx->pc = 0x14D80Cu;
            goto label_14d80c;
        }
    }
    ctx->pc = 0x14D790u;
label_14d790:
    // 0x14d790: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d794: 0x9025a2f6  lbu         $a1, -0x5D0A($at)
    ctx->pc = 0x14d794u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14d798: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x14d798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14d79c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14d79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d7a0: 0x14460012  bne         $v0, $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D7A0u;
    {
        const bool branch_taken_0x14d7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x14d7a0) {
            ctx->pc = 0x14D7ECu;
            goto label_14d7ec;
        }
    }
    ctx->pc = 0x14D7A8u;
    // 0x14d7a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d7ac: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x14d7acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14d7b0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x14d7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14d7b4: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x14d7b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d7b8: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x14D7B8u;
    {
        const bool branch_taken_0x14d7b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d7b8) {
            ctx->pc = 0x14D7ECu;
            goto label_14d7ec;
        }
    }
    ctx->pc = 0x14D7C0u;
    // 0x14d7c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d7c4: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d7c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d7c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14d7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d7cc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x14d7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x14d7d0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x14d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d7d4: 0x27958020  addiu       $s5, $gp, -0x7FE0
    ctx->pc = 0x14d7d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934560));
    // 0x14d7d8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x14d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x14d7dc: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d7dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d7e0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x14d7e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d7e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x14D7E4u;
    {
        const bool branch_taken_0x14d7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d7e4) {
            ctx->pc = 0x14D80Cu;
            goto label_14d80c;
        }
    }
    ctx->pc = 0x14D7ECu;
label_14d7ec:
    // 0x14d7ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d7ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d7f0: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x14d7f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d7f4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x14d7f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14d7f8: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x14d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14d7fc: 0x27868020  addiu       $a2, $gp, -0x7FE0
    ctx->pc = 0x14d7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934560));
    // 0x14d800: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x14d800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x14d804: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d804u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d808: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x14d808u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_14d80c:
    // 0x14d80c: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x14d80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14d810: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x14d810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14d814: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14d814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d818: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14d818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d81c: 0xc048e54  jal         func_123950
    ctx->pc = 0x14D81Cu;
    SET_GPR_U32(ctx, 31, 0x14D824u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x14D81Cu, 0x14D824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D824u;
label_14d824:
    // 0x14d824: 0x938589d8  lbu         $a1, -0x7628($gp)
    ctx->pc = 0x14d824u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x14d828: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x14d828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14d82c: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x14d82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x14d830: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x14d830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14d834: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x14D834u;
    {
        const bool branch_taken_0x14d834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d834) {
            ctx->pc = 0x14D86Cu;
            goto label_14d86c;
        }
    }
    ctx->pc = 0x14D83Cu;
    // 0x14d83c: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x14d83cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14d840: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14d840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d844: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x14d844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x14d848: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x14d848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x14d84c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x14D84Cu;
    {
        const bool branch_taken_0x14d84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14d84c) {
            ctx->pc = 0x14D86Cu;
            goto label_14d86c;
        }
    }
    ctx->pc = 0x14D854u;
    // 0x14d854: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x14d854u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x14d858: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x14d858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d85c: 0x30560100  andi        $s6, $v0, 0x100
    ctx->pc = 0x14d85cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x14d860: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x14d860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14d864: 0x16c20054  bne         $s6, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x14D864u;
    {
        const bool branch_taken_0x14d864 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x14d864) {
            ctx->pc = 0x14D9B8u;
            goto label_14d9b8;
        }
    }
    ctx->pc = 0x14D86Cu;
label_14d86c:
    // 0x14d86c: 0x26620004  addiu       $v0, $s3, 0x4
    ctx->pc = 0x14d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x14d870: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x14d870u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d874: 0x26850004  addiu       $a1, $s4, 0x4
    ctx->pc = 0x14d874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x14d878: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x14d878u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14d87c: 0x938489d8  lbu         $a0, -0x7628($gp)
    ctx->pc = 0x14d87cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x14d880: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x14d880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14d884: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x14d884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14d888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d88c: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x14D88Cu;
    {
        const bool branch_taken_0x14d88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14d88c) {
            ctx->pc = 0x14D918u;
            goto label_14d918;
        }
    }
    ctx->pc = 0x14D894u;
    // 0x14d894: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d898: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x14d898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14d89c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d8a0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x14d8a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d8a4: 0x14550012  bne         $v0, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D8A4u;
    {
        const bool branch_taken_0x14d8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x14d8a4) {
            ctx->pc = 0x14D8F0u;
            goto label_14d8f0;
        }
    }
    ctx->pc = 0x14D8ACu;
    // 0x14d8ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d8acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d8b0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x14d8b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14d8b4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14d8b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d8b8: 0x28a10006  slti        $at, $a1, 0x6
    ctx->pc = 0x14d8b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d8bc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x14D8BCu;
    {
        const bool branch_taken_0x14d8bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d8bc) {
            ctx->pc = 0x14D8F0u;
            goto label_14d8f0;
        }
    }
    ctx->pc = 0x14D8C4u;
    // 0x14d8c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d8c8: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d8c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d8cc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14d8ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d8d0: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x14d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x14d8d4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d8d8: 0x27828038  addiu       $v0, $gp, -0x7FC8
    ctx->pc = 0x14d8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934584));
    // 0x14d8dc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x14d8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d8e0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x14d8e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14d8e4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x14d8e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d8e8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x14D8E8u;
    {
        const bool branch_taken_0x14d8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d8e8) {
            ctx->pc = 0x14D998u;
            goto label_14d998;
        }
    }
    ctx->pc = 0x14D8F0u;
label_14d8f0:
    // 0x14d8f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d8f4: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d8f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d8f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d8fc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14d8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d900: 0x27828038  addiu       $v0, $gp, -0x7FC8
    ctx->pc = 0x14d900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934584));
    // 0x14d904: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x14d904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d908: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x14d908u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d90c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x14d90cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d910: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x14D910u;
    {
        const bool branch_taken_0x14d910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d910) {
            ctx->pc = 0x14D998u;
            goto label_14d998;
        }
    }
    ctx->pc = 0x14D918u;
label_14d918:
    // 0x14d918: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d91c: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x14d91cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14d920: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14d920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d924: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x14d924u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d928: 0x14560012  bne         $v0, $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D928u;
    {
        const bool branch_taken_0x14d928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x14d928) {
            ctx->pc = 0x14D974u;
            goto label_14d974;
        }
    }
    ctx->pc = 0x14D930u;
    // 0x14d930: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d934: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x14d934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14d938: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x14d938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14d93c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x14d93cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d940: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x14D940u;
    {
        const bool branch_taken_0x14d940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d940) {
            ctx->pc = 0x14D974u;
            goto label_14d974;
        }
    }
    ctx->pc = 0x14D948u;
    // 0x14d948: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d94c: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x14d94cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d950: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x14d950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14d954: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14d954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14d958: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x14d958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14d95c: 0x27848030  addiu       $a0, $gp, -0x7FD0
    ctx->pc = 0x14d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934576));
    // 0x14d960: 0x82a821  addu        $s5, $a0, $v0
    ctx->pc = 0x14d960u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14d964: 0x96a60000  lhu         $a2, 0x0($s5)
    ctx->pc = 0x14d964u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x14d968: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x14d968u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x14d96c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14D96Cu;
    {
        const bool branch_taken_0x14d96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d96c) {
            ctx->pc = 0x14D998u;
            goto label_14d998;
        }
    }
    ctx->pc = 0x14D974u;
label_14d974:
    // 0x14d974: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d978: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14d978u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14d97c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14d97cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14d980: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x14d980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14d984: 0x27868030  addiu       $a2, $gp, -0x7FD0
    ctx->pc = 0x14d984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934576));
    // 0x14d988: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x14d988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x14d98c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14d98cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d990: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x14d990u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14d994: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x14d994u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_14d998:
    // 0x14d998: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x14d998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14d99c: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x14d99cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x14d9a0: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x14d9a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x14d9a4: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14d9a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14d9a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d9ac: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14d9acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14d9b0: 0xc048e54  jal         func_123950
    ctx->pc = 0x14D9B0u;
    SET_GPR_U32(ctx, 31, 0x14D9B8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x14D9B0u, 0x14D9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D9B8u;
label_14d9b8:
    // 0x14d9b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14d9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14d9bc: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x14d9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x14d9c0: 0x30a20040  andi        $v0, $a1, 0x40
    ctx->pc = 0x14d9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x14d9c4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x14d9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14d9c8: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x14D9C8u;
    {
        const bool branch_taken_0x14d9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x14d9c8) {
            ctx->pc = 0x14D9DCu;
            goto label_14d9dc;
        }
    }
    ctx->pc = 0x14D9D0u;
    // 0x14d9d0: 0xc06d890  jal         func_1B6240
    ctx->pc = 0x14D9D0u;
    SET_GPR_U32(ctx, 31, 0x14D9D8u);
    ctx->pc = 0x1B6240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6240u, 0x14D9D0u, 0x14D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D9D8u;
label_14d9d8:
    // 0x14d9d8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14d9d8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_14d9dc:
    // 0x14d9dc: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x14d9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14d9e0: 0x30f700ff  andi        $s7, $a3, 0xFF
    ctx->pc = 0x14d9e0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x14d9e4: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x14D9E4u;
    {
        const bool branch_taken_0x14d9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d9e4) {
            ctx->pc = 0x14DC08u;
            goto label_14dc08;
        }
    }
    ctx->pc = 0x14D9ECu;
label_14d9ec:
    // 0x14d9ec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14d9ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14d9f0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x14D9F0u;
    {
        const bool branch_taken_0x14d9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d9f0) {
            ctx->pc = 0x14DA38u;
            goto label_14da38;
        }
    }
    ctx->pc = 0x14D9F8u;
label_14d9f8:
    // 0x14d9f8: 0x104140  sll         $t0, $s0, 5
    ctx->pc = 0x14d9f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x14d9fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x14d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x14da00: 0x24459f20  addiu       $a1, $v0, -0x60E0
    ctx->pc = 0x14da00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x14da04: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x14da04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x14da08: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14da08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14da0c: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x14da0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x14da10: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x14da10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14da14: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14DA14u;
    {
        const bool branch_taken_0x14da14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x14da14) {
            ctx->pc = 0x14DA30u;
            goto label_14da30;
        }
    }
    ctx->pc = 0x14DA1Cu;
    // 0x14da1c: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x14da1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14da20: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14da20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14da24: 0xc06d9c8  jal         func_1B6720
    ctx->pc = 0x14DA24u;
    SET_GPR_U32(ctx, 31, 0x14DA2Cu);
    ctx->pc = 0x1B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6720u, 0x14DA24u, 0x14DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DA2Cu;
label_14da2c:
    // 0x14da2c: 0x0  nop
    ctx->pc = 0x14da2cu;
    // NOP
label_14da30:
    // 0x14da30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x14da30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14da34: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x14da34u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_14da38:
    // 0x14da38: 0x2a050005  slti        $a1, $s0, 0x5
    ctx->pc = 0x14da38u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14da3c: 0x14a0ffee  bnez        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14DA3Cu;
    {
        const bool branch_taken_0x14da3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x14da3c) {
            ctx->pc = 0x14D9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d9f8;
        }
    }
    ctx->pc = 0x14DA44u;
    // 0x14da44: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14da44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14da48: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x14da48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x14da4c: 0x30860040  andi        $a2, $a0, 0x40
    ctx->pc = 0x14da4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
    // 0x14da50: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x14da50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14da54: 0x14c9006c  bne         $a2, $t1, . + 4 + (0x6C << 2)
    ctx->pc = 0x14DA54u;
    {
        const bool branch_taken_0x14da54 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 9));
        if (branch_taken_0x14da54) {
            ctx->pc = 0x14DC08u;
            goto label_14dc08;
        }
    }
    ctx->pc = 0x14DA5Cu;
    // 0x14da5c: 0xc06d9e8  jal         func_1B67A0
    ctx->pc = 0x14DA5Cu;
    SET_GPR_U32(ctx, 31, 0x14DA64u);
    ctx->pc = 0x1B67A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B67A0u, 0x14DA5Cu, 0x14DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DA64u;
label_14da64:
    // 0x14da64: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14da64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14da68: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x14DA68u;
    {
        const bool branch_taken_0x14da68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14da68) {
            ctx->pc = 0x14DC08u;
            goto label_14dc08;
        }
    }
    ctx->pc = 0x14DA70u;
label_14da70:
    // 0x14da70: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14da70u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14da74: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14DA74u;
    {
        const bool branch_taken_0x14da74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14da74) {
            ctx->pc = 0x14DAB8u;
            goto label_14dab8;
        }
    }
    ctx->pc = 0x14DA7Cu;
label_14da7c:
    // 0x14da7c: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x14da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x14da80: 0x3c090086  lui         $t1, 0x86
    ctx->pc = 0x14da80u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)134 << 16));
    // 0x14da84: 0x25239e60  addiu       $v1, $t1, -0x61A0
    ctx->pc = 0x14da84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294942304));
    // 0x14da88: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x14da88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14da8c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x14da8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14da90: 0x30c70040  andi        $a3, $a2, 0x40
    ctx->pc = 0x14da90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)64);
    // 0x14da94: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x14da94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14da98: 0x14e30005  bne         $a3, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14DA98u;
    {
        const bool branch_taken_0x14da98 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x14da98) {
            ctx->pc = 0x14DAB0u;
            goto label_14dab0;
        }
    }
    ctx->pc = 0x14DAA0u;
    // 0x14daa0: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x14daa0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14daa4: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x14daa4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14daa8: 0xc06d9a8  jal         func_1B66A0
    ctx->pc = 0x14DAA8u;
    SET_GPR_U32(ctx, 31, 0x14DAB0u);
    ctx->pc = 0x1B66A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B66A0u, 0x14DAA8u, 0x14DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DAB0u;
label_14dab0:
    // 0x14dab0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14dab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14dab4: 0x0  nop
    ctx->pc = 0x14dab4u;
    // NOP
label_14dab8:
    // 0x14dab8: 0x2a070006  slti        $a3, $s0, 0x6
    ctx->pc = 0x14dab8u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14dabc: 0x14e0ffef  bnez        $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x14DABCu;
    {
        const bool branch_taken_0x14dabc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x14dabc) {
            ctx->pc = 0x14DA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14da7c;
        }
    }
    ctx->pc = 0x14DAC4u;
    // 0x14dac4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x14DAC4u;
    {
        const bool branch_taken_0x14dac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dac4) {
            ctx->pc = 0x14DC08u;
            goto label_14dc08;
        }
    }
    ctx->pc = 0x14DACCu;
label_14dacc:
    // 0x14dacc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14daccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14dad0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x14DAD0u;
    {
        const bool branch_taken_0x14dad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dad0) {
            ctx->pc = 0x14DB30u;
            goto label_14db30;
        }
    }
    ctx->pc = 0x14DAD8u;
label_14dad8:
    // 0x14dad8: 0x278989a8  addiu       $t1, $gp, -0x7658
    ctx->pc = 0x14dad8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x14dadc: 0x1305021  addu        $t2, $t1, $s0
    ctx->pc = 0x14dadcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x14dae0: 0x914b0000  lbu         $t3, 0x0($t2)
    ctx->pc = 0x14dae0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x14dae4: 0x316500ff  andi        $a1, $t3, 0xFF
    ctx->pc = 0x14dae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x14dae8: 0x30a40010  andi        $a0, $a1, 0x10
    ctx->pc = 0x14dae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x14daec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x14daecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14daf0: 0x10860009  beq         $a0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x14DAF0u;
    {
        const bool branch_taken_0x14daf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x14daf0) {
            ctx->pc = 0x14DB18u;
            goto label_14db18;
        }
    }
    ctx->pc = 0x14DAF8u;
    // 0x14daf8: 0x278289a0  addiu       $v0, $gp, -0x7660
    ctx->pc = 0x14daf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x14dafc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14db00: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x14db00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14db04: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x14db04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14db08: 0x30460010  andi        $a2, $v0, 0x10
    ctx->pc = 0x14db08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x14db0c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x14db0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14db10: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14DB10u;
    {
        const bool branch_taken_0x14db10 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x14db10) {
            ctx->pc = 0x14DB28u;
            goto label_14db28;
        }
    }
    ctx->pc = 0x14DB18u;
label_14db18:
    // 0x14db18: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x14db18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x14db1c: 0xc06da44  jal         func_1B6910
    ctx->pc = 0x14DB1Cu;
    SET_GPR_U32(ctx, 31, 0x14DB24u);
    ctx->pc = 0x1B6910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6910u, 0x14DB1Cu, 0x14DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DB24u;
label_14db24:
    // 0x14db24: 0x0  nop
    ctx->pc = 0x14db24u;
    // NOP
label_14db28:
    // 0x14db28: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x14db28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14db2c: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x14db2cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_14db30:
    // 0x14db30: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x14db30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14db34: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x14DB34u;
    {
        const bool branch_taken_0x14db34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14db34) {
            ctx->pc = 0x14DAD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dad8;
        }
    }
    ctx->pc = 0x14DB3Cu;
    // 0x14db3c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x14DB3Cu;
    {
        const bool branch_taken_0x14db3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14db3c) {
            ctx->pc = 0x14DC08u;
            goto label_14dc08;
        }
    }
    ctx->pc = 0x14DB44u;
label_14db44:
    // 0x14db44: 0x97858834  lhu         $a1, -0x77CC($gp)
    ctx->pc = 0x14db44u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x14db48: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x14db48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x14db4c: 0x30460001  andi        $a2, $v0, 0x1
    ctx->pc = 0x14db4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14db50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14db50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14db54: 0x10c2002c  beq         $a2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x14DB54u;
    {
        const bool branch_taken_0x14db54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x14db54) {
            ctx->pc = 0x14DC08u;
            goto label_14dc08;
        }
    }
    ctx->pc = 0x14DB5Cu;
    // 0x14db5c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14db5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14db60: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14db60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14db64: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x14db64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14db68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14db68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14db6c: 0x14c2001c  bne         $a2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x14DB6Cu;
    {
        const bool branch_taken_0x14db6c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x14db6c) {
            ctx->pc = 0x14DBE0u;
            goto label_14dbe0;
        }
    }
    ctx->pc = 0x14DB74u;
    // 0x14db74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14db74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14db78: 0x9024a2f6  lbu         $a0, -0x5D0A($at)
    ctx->pc = 0x14db78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14db7c: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x14db7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14db80: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x14db80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14db84: 0x14e8000f  bne         $a3, $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x14DB84u;
    {
        const bool branch_taken_0x14db84 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        if (branch_taken_0x14db84) {
            ctx->pc = 0x14DBC4u;
            goto label_14dbc4;
        }
    }
    ctx->pc = 0x14DB8Cu;
    // 0x14db8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14db8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14db90: 0x9029a2f5  lbu         $t1, -0x5D0B($at)
    ctx->pc = 0x14db90u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14db94: 0x312a00ff  andi        $t2, $t1, 0xFF
    ctx->pc = 0x14db94u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x14db98: 0x29410006  slti        $at, $t2, 0x6
    ctx->pc = 0x14db98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14db9c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x14DB9Cu;
    {
        const bool branch_taken_0x14db9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14db9c) {
            ctx->pc = 0x14DBC4u;
            goto label_14dbc4;
        }
    }
    ctx->pc = 0x14DBA4u;
    // 0x14dba4: 0x240b005e  addiu       $t3, $zero, 0x5E
    ctx->pc = 0x14dba4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x14dba8: 0x71602628  paddub      $a0, $t3, $zero
    ctx->pc = 0x14dba8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14dbac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14dbb0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14dbb0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dbb4: 0xc048e54  jal         func_123950
    ctx->pc = 0x14DBB4u;
    SET_GPR_U32(ctx, 31, 0x14DBBCu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x14DBB4u, 0x14DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBBCu;
label_14dbbc:
    // 0x14dbbc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14DBBCu;
    {
        const bool branch_taken_0x14dbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dbbc) {
            ctx->pc = 0x14DBFCu;
            goto label_14dbfc;
        }
    }
    ctx->pc = 0x14DBC4u;
label_14dbc4:
    // 0x14dbc4: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x14dbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x14dbc8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x14dbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14dbcc: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x14dbccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14dbd0: 0xc048e54  jal         func_123950
    ctx->pc = 0x14DBD0u;
    SET_GPR_U32(ctx, 31, 0x14DBD8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x14DBD0u, 0x14DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBD8u;
label_14dbd8:
    // 0x14dbd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14DBD8u;
    {
        const bool branch_taken_0x14dbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dbd8) {
            ctx->pc = 0x14DBFCu;
            goto label_14dbfc;
        }
    }
    ctx->pc = 0x14DBE0u;
label_14dbe0:
    // 0x14dbe0: 0x2404005e  addiu       $a0, $zero, 0x5E
    ctx->pc = 0x14dbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x14dbe4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14dbe8: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x14dbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x14dbec: 0x7ba500b0  lq          $a1, 0xB0($sp)
    ctx->pc = 0x14dbecu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14dbf0: 0xc048e54  jal         func_123950
    ctx->pc = 0x14DBF0u;
    SET_GPR_U32(ctx, 31, 0x14DBF8u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x14DBF0u, 0x14DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBF8u;
label_14dbf8:
    // 0x14dbf8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14dbf8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_14dbfc:
    // 0x14dbfc: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x14dbfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14dc00: 0x310900ff  andi        $t1, $t0, 0xFF
    ctx->pc = 0x14dc00u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x14dc04: 0x71209e28  paddub      $s3, $t1, $zero
    ctx->pc = 0x14dc04u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
label_14dc08:
    // 0x14dc08: 0x326a00ff  andi        $t2, $s3, 0xFF
    ctx->pc = 0x14dc08u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x14dc0c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14dc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14dc10: 0x344b1000  ori         $t3, $v0, 0x1000
    ctx->pc = 0x14dc10u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14dc14: 0x3c0300f9  lui         $v1, 0xF9
    ctx->pc = 0x14dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)249 << 16));
    // 0x14dc18: 0x34661800  ori         $a2, $v1, 0x1800
    ctx->pc = 0x14dc18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6144);
    // 0x14dc1c: 0x71402628  paddub      $a0, $t2, $zero
    ctx->pc = 0x14dc1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x14dc20: 0x71602e28  paddub      $a1, $t3, $zero
    ctx->pc = 0x14dc20u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 11), GPR_VEC(ctx, 0)));
    // 0x14dc24: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14DC24u;
    SET_GPR_U32(ctx, 31, 0x14DC2Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14DC24u, 0x14DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC2Cu;
label_14dc2c:
    // 0x14dc2c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14dc2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dc30: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x14dc30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x14dc34: 0x3c05019e  lui         $a1, 0x19E
    ctx->pc = 0x14dc34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)414 << 16));
    // 0x14dc38: 0x34a51000  ori         $a1, $a1, 0x1000
    ctx->pc = 0x14dc38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
    // 0x14dc3c: 0x3c0600fc  lui         $a2, 0xFC
    ctx->pc = 0x14dc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)252 << 16));
    // 0x14dc40: 0x34c60800  ori         $a2, $a2, 0x800
    ctx->pc = 0x14dc40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2048);
    // 0x14dc44: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14DC44u;
    SET_GPR_U32(ctx, 31, 0x14DC4Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14DC44u, 0x14DC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC4Cu;
label_14dc4c:
    // 0x14dc4c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14dc4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dc50: 0x3c0500f9  lui         $a1, 0xF9
    ctx->pc = 0x14dc50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)249 << 16));
    // 0x14dc54: 0x34a51800  ori         $a1, $a1, 0x1800
    ctx->pc = 0x14dc54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6144);
    // 0x14dc58: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x14dc58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x14dc5c: 0x2486cd50  addiu       $a2, $a0, -0x32B0
    ctx->pc = 0x14dc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954320));
    // 0x14dc60: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14dc60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14dc64: 0xc053edc  jal         func_14FB70
    ctx->pc = 0x14DC64u;
    SET_GPR_U32(ctx, 31, 0x14DC6Cu);
    ctx->pc = 0x14FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FB70u, 0x14DC64u, 0x14DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC6Cu;
label_14dc6c:
    // 0x14dc6c: 0x3c0200fc  lui         $v0, 0xFC
    ctx->pc = 0x14dc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)252 << 16));
    // 0x14dc70: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x14dc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x14dc74: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x14dc74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x14dc78: 0x24b3cd30  addiu       $s3, $a1, -0x32D0
    ctx->pc = 0x14dc78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954288));
    // 0x14dc7c: 0x72602628  paddub      $a0, $s3, $zero
    ctx->pc = 0x14dc7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x14dc80: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14dc80u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dc84: 0xc053edc  jal         func_14FB70
    ctx->pc = 0x14DC84u;
    SET_GPR_U32(ctx, 31, 0x14DC8Cu);
    ctx->pc = 0x14FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FB70u, 0x14DC84u, 0x14DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC8Cu;
label_14dc8c:
    // 0x14dc8c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14dc8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14dc90: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14dc90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14dc94: 0x2881000b  slti        $at, $a0, 0xB
    ctx->pc = 0x14dc94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x14dc98: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x14DC98u;
    {
        const bool branch_taken_0x14dc98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dc98) {
            ctx->pc = 0x14DD94u;
            goto label_14dd94;
        }
    }
    ctx->pc = 0x14DCA0u;
    // 0x14dca0: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x14dca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x14dca4: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x14dca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
    // 0x14dca8: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x14dca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x14dcac: 0x3c0200fd  lui         $v0, 0xFD
    ctx->pc = 0x14dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)253 << 16));
    // 0x14dcb0: 0x3446e800  ori         $a2, $v0, 0xE800
    ctx->pc = 0x14dcb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59392);
    // 0x14dcb4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14DCB4u;
    SET_GPR_U32(ctx, 31, 0x14DCBCu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14DCB4u, 0x14DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DCBCu;
label_14dcbc:
    // 0x14dcbc: 0x3c0400fd  lui         $a0, 0xFD
    ctx->pc = 0x14dcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)253 << 16));
    // 0x14dcc0: 0x3485e800  ori         $a1, $a0, 0xE800
    ctx->pc = 0x14dcc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)59392);
    // 0x14dcc4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x14dcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x14dcc8: 0x2464cd10  addiu       $a0, $v1, -0x32F0
    ctx->pc = 0x14dcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954256));
    // 0x14dccc: 0xc053edc  jal         func_14FB70
    ctx->pc = 0x14DCCCu;
    SET_GPR_U32(ctx, 31, 0x14DCD4u);
    ctx->pc = 0x14FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FB70u, 0x14DCCCu, 0x14DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DCD4u;
label_14dcd4:
    // 0x14dcd4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x14dcd4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dcd8: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x14dcd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14dcdc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x14dcdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14dce0: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x14dce0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14dce4: 0x10730013  beq         $v1, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x14DCE4u;
    {
        const bool branch_taken_0x14dce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x14dce4) {
            ctx->pc = 0x14DD34u;
            goto label_14dd34;
        }
    }
    ctx->pc = 0x14DCECu;
    // 0x14dcec: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x14dcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x14dcf0: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x14dcf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14dcf4: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x14dcf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x14dcf8: 0xa3a4011c  sb          $a0, 0x11C($sp)
    ctx->pc = 0x14dcf8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 284), (uint8_t)GPR_U32(ctx, 4));
    // 0x14dcfc: 0x93a2011c  lbu         $v0, 0x11C($sp)
    ctx->pc = 0x14dcfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x14dd00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x14dd00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14dd04: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14dd08: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14dd08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14dd0c: 0x3c0300fe  lui         $v1, 0xFE
    ctx->pc = 0x14dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)254 << 16));
    // 0x14dd10: 0x3466e000  ori         $a2, $v1, 0xE000
    ctx->pc = 0x14dd10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x14dd14: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14DD14u;
    SET_GPR_U32(ctx, 31, 0x14DD1Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14DD14u, 0x14DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD1Cu;
label_14dd1c:
    // 0x14dd1c: 0x3c0200fe  lui         $v0, 0xFE
    ctx->pc = 0x14dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)254 << 16));
    // 0x14dd20: 0x3445e000  ori         $a1, $v0, 0xE000
    ctx->pc = 0x14dd20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14dd24: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14dd28: 0x2444ccf0  addiu       $a0, $v0, -0x3310
    ctx->pc = 0x14dd28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954224));
    // 0x14dd2c: 0xc053edc  jal         func_14FB70
    ctx->pc = 0x14DD2Cu;
    SET_GPR_U32(ctx, 31, 0x14DD34u);
    ctx->pc = 0x14FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FB70u, 0x14DD2Cu, 0x14DD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD34u;
label_14dd34:
    // 0x14dd34: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14dd34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14dd38: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14dd38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14dd3c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x14dd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14dd40: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x14DD40u;
    {
        const bool branch_taken_0x14dd40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14dd40) {
            ctx->pc = 0x14DE00u;
            goto label_14de00;
        }
    }
    ctx->pc = 0x14DD48u;
    // 0x14dd48: 0x93a2011c  lbu         $v0, 0x11C($sp)
    ctx->pc = 0x14dd48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x14dd4c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x14dd4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14dd50: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x14dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14dd54: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14dd54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14dd58: 0x3c16019e  lui         $s6, 0x19E
    ctx->pc = 0x14dd58u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)414 << 16));
    // 0x14dd5c: 0x36c51000  ori         $a1, $s6, 0x1000
    ctx->pc = 0x14dd5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)4096);
    // 0x14dd60: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x14dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x14dd64: 0x34465000  ori         $a2, $v0, 0x5000
    ctx->pc = 0x14dd64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x14dd68: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14DD68u;
    SET_GPR_U32(ctx, 31, 0x14DD70u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14DD68u, 0x14DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD70u;
label_14dd70:
    // 0x14dd70: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x14dd70u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dd74: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x14dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x14dd78: 0x34455000  ori         $a1, $v0, 0x5000
    ctx->pc = 0x14dd78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x14dd7c: 0x3c060084  lui         $a2, 0x84
    ctx->pc = 0x14dd7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)132 << 16));
    // 0x14dd80: 0x24c4ccd0  addiu       $a0, $a2, -0x3330
    ctx->pc = 0x14dd80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954192));
    // 0x14dd84: 0xc053edc  jal         func_14FB70
    ctx->pc = 0x14DD84u;
    SET_GPR_U32(ctx, 31, 0x14DD8Cu);
    ctx->pc = 0x14FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FB70u, 0x14DD84u, 0x14DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD8Cu;
label_14dd8c:
    // 0x14dd8c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x14DD8Cu;
    {
        const bool branch_taken_0x14dd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dd8c) {
            ctx->pc = 0x14DE00u;
            goto label_14de00;
        }
    }
    ctx->pc = 0x14DD94u;
label_14dd94:
    // 0x14dd94: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14dd94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14dd98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14dd98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14dd9c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x14dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14dda0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14DDA0u;
    {
        const bool branch_taken_0x14dda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14dda0) {
            ctx->pc = 0x14DDBCu;
            goto label_14ddbc;
        }
    }
    ctx->pc = 0x14DDA8u;
    // 0x14dda8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14dda8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14ddac: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x14ddacu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ddb0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x14ddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x14ddb4: 0x16a20012  bne         $s5, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14DDB4u;
    {
        const bool branch_taken_0x14ddb4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x14ddb4) {
            ctx->pc = 0x14DE00u;
            goto label_14de00;
        }
    }
    ctx->pc = 0x14DDBCu;
label_14ddbc:
    // 0x14ddbc: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x14ddbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x14ddc0: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x14ddc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ddc4: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x14ddc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x14ddc8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14ddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14ddcc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14ddccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14ddd0: 0x3c0200fe  lui         $v0, 0xFE
    ctx->pc = 0x14ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)254 << 16));
    // 0x14ddd4: 0x3446e000  ori         $a2, $v0, 0xE000
    ctx->pc = 0x14ddd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x14ddd8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14DDD8u;
    SET_GPR_U32(ctx, 31, 0x14DDE0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14DDD8u, 0x14DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DDE0u;
label_14dde0:
    // 0x14dde0: 0x3c0300fe  lui         $v1, 0xFE
    ctx->pc = 0x14dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)254 << 16));
    // 0x14dde4: 0x3471e000  ori         $s1, $v1, 0xE000
    ctx->pc = 0x14dde4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x14dde8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14ddec: 0x2444ccf0  addiu       $a0, $v0, -0x3310
    ctx->pc = 0x14ddecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954224));
    // 0x14ddf0: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x14ddf0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x14ddf4: 0xc053edc  jal         func_14FB70
    ctx->pc = 0x14DDF4u;
    SET_GPR_U32(ctx, 31, 0x14DDFCu);
    ctx->pc = 0x14FB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FB70u, 0x14DDF4u, 0x14DDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DDFCu;
label_14ddfc:
    // 0x14ddfc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14ddfcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_14de00:
    // 0x14de00: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14de00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14de04: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14de04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14de08: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x14de08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14de0c: 0x10a4003b  beq         $a1, $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x14DE0Cu;
    {
        const bool branch_taken_0x14de0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x14de0c) {
            ctx->pc = 0x14DEFCu;
            goto label_14defc;
        }
    }
    ctx->pc = 0x14DE14u;
    // 0x14de14: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x14de14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14de18: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x14DE18u;
    {
        const bool branch_taken_0x14de18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x14de18) {
            ctx->pc = 0x14DE50u;
            goto label_14de50;
        }
    }
    ctx->pc = 0x14DE20u;
    // 0x14de20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14de20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14de24: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14DE24u;
    {
        const bool branch_taken_0x14de24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x14de24) {
            ctx->pc = 0x14DE3Cu;
            goto label_14de3c;
        }
    }
    ctx->pc = 0x14DE2Cu;
    // 0x14de2c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14DE2Cu;
    {
        const bool branch_taken_0x14de2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x14de2c) {
            ctx->pc = 0x14DE3Cu;
            goto label_14de3c;
        }
    }
    ctx->pc = 0x14DE34u;
    // 0x14de34: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x14DE34u;
    {
        const bool branch_taken_0x14de34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14de34) {
            ctx->pc = 0x14E030u;
            goto label_14e030;
        }
    }
    ctx->pc = 0x14DE3Cu;
label_14de3c:
    // 0x14de3c: 0xc053af8  jal         func_14EBE0
    ctx->pc = 0x14DE3Cu;
    SET_GPR_U32(ctx, 31, 0x14DE44u);
    ctx->pc = 0x14EBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EBE0u, 0x14DE3Cu, 0x14DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE44u;
label_14de44:
    // 0x14de44: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x14de44u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14de48: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x14DE48u;
    {
        const bool branch_taken_0x14de48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14de48) {
            ctx->pc = 0x14E030u;
            goto label_14e030;
        }
    }
    ctx->pc = 0x14DE50u;
label_14de50:
    // 0x14de50: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x14de50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x14de54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14de54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14de58: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x14de58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x14de5c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x14de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14de60: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14DE60u;
    {
        const bool branch_taken_0x14de60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14de60) {
            ctx->pc = 0x14DE70u;
            goto label_14de70;
        }
    }
    ctx->pc = 0x14DE68u;
    // 0x14de68: 0xc052174  jal         func_1485D0
    ctx->pc = 0x14DE68u;
    SET_GPR_U32(ctx, 31, 0x14DE70u);
    ctx->pc = 0x1485D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1485D0u, 0x14DE68u, 0x14DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE70u;
label_14de70:
    // 0x14de70: 0x939689d8  lbu         $s6, -0x7628($gp)
    ctx->pc = 0x14de70u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x14de74: 0x32c200ff  andi        $v0, $s6, 0xFF
    ctx->pc = 0x14de74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x14de78: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x14de78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x14de7c: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x14de7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14de80: 0x1453000b  bne         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x14DE80u;
    {
        const bool branch_taken_0x14de80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x14de80) {
            ctx->pc = 0x14DEB0u;
            goto label_14deb0;
        }
    }
    ctx->pc = 0x14DE88u;
    // 0x14de88: 0x3c14019e  lui         $s4, 0x19E
    ctx->pc = 0x14de88u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)414 << 16));
    // 0x14de8c: 0x36851000  ori         $a1, $s4, 0x1000
    ctx->pc = 0x14de8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)4096);
    // 0x14de90: 0x97a40116  lhu         $a0, 0x116($sp)
    ctx->pc = 0x14de90u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 278)));
    // 0x14de94: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14DE94u;
    SET_GPR_U32(ctx, 31, 0x14DE9Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14DE94u, 0x14DE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE9Cu;
label_14de9c:
    // 0x14de9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14de9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14dea0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x14dea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14dea4: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x14dea4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dea8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x14DEA8u;
    {
        const bool branch_taken_0x14dea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dea8) {
            ctx->pc = 0x14E030u;
            goto label_14e030;
        }
    }
    ctx->pc = 0x14DEB0u;
label_14deb0:
    // 0x14deb0: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x14deb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x14deb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14deb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14deb8: 0x30550010  andi        $s5, $v0, 0x10
    ctx->pc = 0x14deb8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x14debc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x14debcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14dec0: 0x16a2000b  bne         $s5, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14DEC0u;
    {
        const bool branch_taken_0x14dec0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x14dec0) {
            ctx->pc = 0x14DEF0u;
            goto label_14def0;
        }
    }
    ctx->pc = 0x14DEC8u;
    // 0x14dec8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14dec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14decc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14deccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14ded0: 0x97a40118  lhu         $a0, 0x118($sp)
    ctx->pc = 0x14ded0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x14ded4: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14DED4u;
    SET_GPR_U32(ctx, 31, 0x14DEDCu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14DED4u, 0x14DEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DEDCu;
label_14dedc:
    // 0x14dedc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14dedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14dee0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x14dee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14dee4: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x14dee4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dee8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x14DEE8u;
    {
        const bool branch_taken_0x14dee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dee8) {
            ctx->pc = 0x14E030u;
            goto label_14e030;
        }
    }
    ctx->pc = 0x14DEF0u;
label_14def0:
    // 0x14def0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x14def0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14def4: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x14DEF4u;
    {
        const bool branch_taken_0x14def4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14def4) {
            ctx->pc = 0x14E030u;
            goto label_14e030;
        }
    }
    ctx->pc = 0x14DEFCu;
label_14defc:
    // 0x14defc: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14defcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14df00: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14df00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14df04: 0x2411004a  addiu       $s1, $zero, 0x4A
    ctx->pc = 0x14df04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x14df08: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x14df08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x14df0c: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14DF0Cu;
    SET_GPR_U32(ctx, 31, 0x14DF14u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14DF0Cu, 0x14DF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DF14u;
label_14df14:
    // 0x14df14: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x14df14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x14df18: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x14df18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x14df1c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x14df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14df20: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x14df20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x14df24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14df24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14df28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14df28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14df2c: 0x7060f628  paddub      $fp, $v1, $zero
    ctx->pc = 0x14df2cu;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14df30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14df30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14df34: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x14df34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x14df38: 0xa3a2011d  sb          $v0, 0x11D($sp)
    ctx->pc = 0x14df38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 285), (uint8_t)GPR_U32(ctx, 2));
    // 0x14df3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14df3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14df40: 0x9031a2f6  lbu         $s1, -0x5D0A($at)
    ctx->pc = 0x14df40u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14df44: 0xa3b1011e  sb          $s1, 0x11E($sp)
    ctx->pc = 0x14df44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 286), (uint8_t)GPR_U32(ctx, 17));
    // 0x14df48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14df48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14df4c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x14df4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14df50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14df50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14df54: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x14df54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14df58: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x14DF58u;
    {
        const bool branch_taken_0x14df58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14df58) {
            ctx->pc = 0x14DFA0u;
            goto label_14dfa0;
        }
    }
    ctx->pc = 0x14DF60u;
    // 0x14df60: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14df60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14df64: 0x9036a2f6  lbu         $s6, -0x5D0A($at)
    ctx->pc = 0x14df64u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14df68: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x14df68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x14df6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14df70: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14DF70u;
    {
        const bool branch_taken_0x14df70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14df70) {
            ctx->pc = 0x14DF94u;
            goto label_14df94;
        }
    }
    ctx->pc = 0x14DF78u;
    // 0x14df78: 0x93a3011d  lbu         $v1, 0x11D($sp)
    ctx->pc = 0x14df78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 285)));
    // 0x14df7c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x14df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x14df80: 0xa3a2011d  sb          $v0, 0x11D($sp)
    ctx->pc = 0x14df80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 285), (uint8_t)GPR_U32(ctx, 2));
    // 0x14df84: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x14df84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x14df88: 0xa3a2011e  sb          $v0, 0x11E($sp)
    ctx->pc = 0x14df88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 286), (uint8_t)GPR_U32(ctx, 2));
    // 0x14df8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14DF8Cu;
    {
        const bool branch_taken_0x14df8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14df8c) {
            ctx->pc = 0x14DFA0u;
            goto label_14dfa0;
        }
    }
    ctx->pc = 0x14DF94u;
label_14df94:
    // 0x14df94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14df94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14df98: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x14df98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x14df9c: 0xa3a2011e  sb          $v0, 0x11E($sp)
    ctx->pc = 0x14df9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 286), (uint8_t)GPR_U32(ctx, 2));
label_14dfa0:
    // 0x14dfa0: 0x93a4011d  lbu         $a0, 0x11D($sp)
    ctx->pc = 0x14dfa0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 285)));
    // 0x14dfa4: 0x93b5011e  lbu         $s5, 0x11E($sp)
    ctx->pc = 0x14dfa4u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 286)));
    // 0x14dfa8: 0x72a02e28  paddub      $a1, $s5, $zero
    ctx->pc = 0x14dfa8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x14dfac: 0x27a6011f  addiu       $a2, $sp, 0x11F
    ctx->pc = 0x14dfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 287));
    // 0x14dfb0: 0xc059030  jal         func_1640C0
    ctx->pc = 0x14DFB0u;
    SET_GPR_U32(ctx, 31, 0x14DFB8u);
    ctx->pc = 0x1640C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1640C0u, 0x14DFB0u, 0x14DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DFB8u;
label_14dfb8:
    // 0x14dfb8: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x14dfb8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14dfbc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x14dfbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x14dfc0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x14dfc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14dfc4: 0x10450014  beq         $v0, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x14DFC4u;
    {
        const bool branch_taken_0x14dfc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x14dfc4) {
            ctx->pc = 0x14E018u;
            goto label_14e018;
        }
    }
    ctx->pc = 0x14DFCCu;
    // 0x14dfcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14dfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14dfd0: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x14DFD0u;
    {
        const bool branch_taken_0x14dfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14dfd0) {
            ctx->pc = 0x14E000u;
            goto label_14e000;
        }
    }
    ctx->pc = 0x14DFD8u;
    // 0x14dfd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14DFD8u;
    {
        const bool branch_taken_0x14dfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dfd8) {
            ctx->pc = 0x14DFE8u;
            goto label_14dfe8;
        }
    }
    ctx->pc = 0x14DFE0u;
    // 0x14dfe0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14DFE0u;
    {
        const bool branch_taken_0x14dfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dfe0) {
            ctx->pc = 0x14E024u;
            goto label_14e024;
        }
    }
    ctx->pc = 0x14DFE8u;
label_14dfe8:
    // 0x14dfe8: 0x3c06c1c8  lui         $a2, 0xC1C8
    ctx->pc = 0x14dfe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)49608 << 16));
    // 0x14dfec: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x14dfecu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14dff0: 0x0  nop
    ctx->pc = 0x14dff0u;
    // NOP
    // 0x14dff4: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x14dff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x14dff8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14DFF8u;
    {
        const bool branch_taken_0x14dff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dff8) {
            ctx->pc = 0x14E024u;
            goto label_14e024;
        }
    }
    ctx->pc = 0x14E000u;
label_14e000:
    // 0x14e000: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x14e000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x14e004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e008: 0x0  nop
    ctx->pc = 0x14e008u;
    // NOP
    // 0x14e00c: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x14e00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x14e010: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14E010u;
    {
        const bool branch_taken_0x14e010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e010) {
            ctx->pc = 0x14E024u;
            goto label_14e024;
        }
    }
    ctx->pc = 0x14E018u;
label_14e018:
    // 0x14e018: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x14e018u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e01c: 0x0  nop
    ctx->pc = 0x14e01cu;
    // NOP
    // 0x14e020: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x14e020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
label_14e024:
    // 0x14e024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e028: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x14e028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e02c: 0x70a09628  paddub      $s2, $a1, $zero
    ctx->pc = 0x14e02cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_14e030:
    // 0x14e030: 0x12400050  beqz        $s2, . + 4 + (0x50 << 2)
    ctx->pc = 0x14E030u;
    {
        const bool branch_taken_0x14e030 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e030) {
            ctx->pc = 0x14E174u;
            goto label_14e174;
        }
    }
    ctx->pc = 0x14E038u;
    // 0x14e038: 0x3c06019e  lui         $a2, 0x19E
    ctx->pc = 0x14e038u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)414 << 16));
    // 0x14e03c: 0x34c51000  ori         $a1, $a2, 0x1000
    ctx->pc = 0x14e03cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x14e040: 0x3c0200dd  lui         $v0, 0xDD
    ctx->pc = 0x14e040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)221 << 16));
    // 0x14e044: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x14e044u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14e048: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14e048u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e04c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14E04Cu;
    SET_GPR_U32(ctx, 31, 0x14E054u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14E04Cu, 0x14E054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E054u;
label_14e054:
    // 0x14e054: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14e054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14e058: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14e058u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14e05c: 0x3c060194  lui         $a2, 0x194
    ctx->pc = 0x14e05cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)404 << 16));
    // 0x14e060: 0x34c61000  ori         $a2, $a2, 0x1000
    ctx->pc = 0x14e060u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x14e064: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x14e064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e068: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x14e068u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14e06c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14E06Cu;
    SET_GPR_U32(ctx, 31, 0x14E074u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14E06Cu, 0x14E074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E074u;
label_14e074:
    // 0x14e074: 0x7040be28  paddub      $s7, $v0, $zero
    ctx->pc = 0x14e074u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e078: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14e078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x14e07c: 0x34481000  ori         $t0, $v0, 0x1000
    ctx->pc = 0x14e07cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14e080: 0x240500a7  addiu       $a1, $zero, 0xA7
    ctx->pc = 0x14e080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x14e084: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x14e084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x14e088: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x14e088u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x14e08c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x14e08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14e090: 0x3c06000a  lui         $a2, 0xA
    ctx->pc = 0x14e090u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)10 << 16));
    // 0x14e094: 0x34c47800  ori         $a0, $a2, 0x7800
    ctx->pc = 0x14e094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30720);
    // 0x14e098: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x14e098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x14e09c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x14e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x14e0a0: 0x3c04000b  lui         $a0, 0xB
    ctx->pc = 0x14e0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)11 << 16));
    // 0x14e0a4: 0x3485d300  ori         $a1, $a0, 0xD300
    ctx->pc = 0x14e0a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54016);
    // 0x14e0a8: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x14e0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x14e0ac: 0xa64823  subu        $t1, $a1, $a2
    ctx->pc = 0x14e0acu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x14e0b0: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x14e0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x14e0b4: 0x71002e28  paddub      $a1, $t0, $zero
    ctx->pc = 0x14e0b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x14e0b8: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x14e0b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14e0bc: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x14e0bcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e0c0: 0x71204628  paddub      $t0, $t1, $zero
    ctx->pc = 0x14e0c0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x14e0c4: 0xc052388  jal         func_148E20
    ctx->pc = 0x14E0C4u;
    SET_GPR_U32(ctx, 31, 0x14E0CCu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x14E0C4u, 0x14E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E0CCu;
label_14e0cc:
    // 0x14e0cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e0d0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x14e0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x14e0d4: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x14e0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x14e0d8: 0x3c0300dd  lui         $v1, 0xDD
    ctx->pc = 0x14e0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)221 << 16));
    // 0x14e0dc: 0x34691800  ori         $t1, $v1, 0x1800
    ctx->pc = 0x14e0dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6144);
    // 0x14e0e0: 0x240400a7  addiu       $a0, $zero, 0xA7
    ctx->pc = 0x14e0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x14e0e4: 0x33c600ff  andi        $a2, $fp, 0xFF
    ctx->pc = 0x14e0e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x14e0e8: 0x863823  subu        $a3, $a0, $a2
    ctx->pc = 0x14e0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x14e0ec: 0x30e3ffff  andi        $v1, $a3, 0xFFFF
    ctx->pc = 0x14e0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x14e0f0: 0x3c08442f  lui         $t0, 0x442F
    ctx->pc = 0x14e0f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17455 << 16));
    // 0x14e0f4: 0x44886000  mtc1        $t0, $f12
    ctx->pc = 0x14e0f4u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e0f8: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x14e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x14e0fc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14e0fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e100: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x14e100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14e104: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x14e104u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14e108: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14e108u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e10c: 0x71203628  paddub      $a2, $t1, $zero
    ctx->pc = 0x14e10cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x14e110: 0x24070377  addiu       $a3, $zero, 0x377
    ctx->pc = 0x14e110u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 887));
    // 0x14e114: 0x70604628  paddub      $t0, $v1, $zero
    ctx->pc = 0x14e114u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x14e118: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x14e118u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14e11c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x14e11cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e120: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14e120u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e124: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x14E124u;
    SET_GPR_U32(ctx, 31, 0x14E12Cu);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x14E124u, 0x14E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E12Cu;
label_14e12c:
    // 0x14e12c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x14e12cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e130: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14e130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14e134: 0xc7ac00c0  lwc1        $f12, 0xC0($sp)
    ctx->pc = 0x14e134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14e138: 0xc7ad00c4  lwc1        $f13, 0xC4($sp)
    ctx->pc = 0x14e138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14e13c: 0xc7ae00c8  lwc1        $f14, 0xC8($sp)
    ctx->pc = 0x14e13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14e140: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x14E140u;
    SET_GPR_U32(ctx, 31, 0x14E148u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x14E140u, 0x14E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E148u;
label_14e148:
    // 0x14e148: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x14e148u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e14c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x14e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14e150: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14e150u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e154: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14e154u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e158: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x14E158u;
    SET_GPR_U32(ctx, 31, 0x14E160u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x14E158u, 0x14E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E160u;
label_14e160:
    // 0x14e160: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x14e160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14e164: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x14e164u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x14e168: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14e168u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e16c: 0xc048e54  jal         func_123950
    ctx->pc = 0x14E16Cu;
    SET_GPR_U32(ctx, 31, 0x14E174u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x14E16Cu, 0x14E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E174u;
label_14e174:
    // 0x14e174: 0x93a60128  lbu         $a2, 0x128($sp)
    ctx->pc = 0x14e174u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14e178: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x14e178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x14e17c: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x14e17cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x14e180: 0x14200018  bnez        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x14E180u;
    {
        const bool branch_taken_0x14e180 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e180) {
            ctx->pc = 0x14E1E4u;
            goto label_14e1e4;
        }
    }
    ctx->pc = 0x14E188u;
    // 0x14e188: 0x938489dc  lbu         $a0, -0x7624($gp)
    ctx->pc = 0x14e188u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x14e18c: 0x308200fd  andi        $v0, $a0, 0xFD
    ctx->pc = 0x14e18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)253);
    // 0x14e190: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x14e190u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x14e194: 0x93a40128  lbu         $a0, 0x128($sp)
    ctx->pc = 0x14e194u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14e198: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x14e198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14e19c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x14e19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x14e1a0: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E1A0u;
    {
        const bool branch_taken_0x14e1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x14e1a0) {
            ctx->pc = 0x14E1BCu;
            goto label_14e1bc;
        }
    }
    ctx->pc = 0x14E1A8u;
    // 0x14e1a8: 0x93a20128  lbu         $v0, 0x128($sp)
    ctx->pc = 0x14e1a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14e1ac: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x14e1acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e1b0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x14e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x14e1b4: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E1B4u;
    {
        const bool branch_taken_0x14e1b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e1b4) {
            ctx->pc = 0x14E1D0u;
            goto label_14e1d0;
        }
    }
    ctx->pc = 0x14E1BCu;
label_14e1bc:
    // 0x14e1bc: 0x3c0600fb  lui         $a2, 0xFB
    ctx->pc = 0x14e1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)251 << 16));
    // 0x14e1c0: 0x34c25800  ori         $v0, $a2, 0x5800
    ctx->pc = 0x14e1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)22528);
    // 0x14e1c4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14e1c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e1c8: 0xc04da08  jal         func_136820
    ctx->pc = 0x14E1C8u;
    SET_GPR_U32(ctx, 31, 0x14E1D0u);
    ctx->pc = 0x136820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136820u, 0x14E1C8u, 0x14E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E1D0u;
label_14e1d0:
    // 0x14e1d0: 0xc054404  jal         func_151010
    ctx->pc = 0x14E1D0u;
    SET_GPR_U32(ctx, 31, 0x14E1D8u);
    ctx->pc = 0x151010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151010u, 0x14E1D0u, 0x14E1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E1D8u;
label_14e1d8:
    // 0x14e1d8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14e1d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e1dc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x14E1DCu;
    {
        const bool branch_taken_0x14e1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e1dc) {
            ctx->pc = 0x14E298u;
            goto label_14e298;
        }
    }
    ctx->pc = 0x14E1E4u;
label_14e1e4:
    // 0x14e1e4: 0x3c0800fb  lui         $t0, 0xFB
    ctx->pc = 0x14e1e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)251 << 16));
    // 0x14e1e8: 0x35075800  ori         $a3, $t0, 0x5800
    ctx->pc = 0x14e1e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)22528);
    // 0x14e1ec: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x14e1ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14e1f0: 0xc04da08  jal         func_136820
    ctx->pc = 0x14E1F0u;
    SET_GPR_U32(ctx, 31, 0x14E1F8u);
    ctx->pc = 0x136820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136820u, 0x14E1F0u, 0x14E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E1F8u;
label_14e1f8:
    // 0x14e1f8: 0x70404e28  paddub      $t1, $v0, $zero
    ctx->pc = 0x14e1f8u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e1fc: 0x938a89dc  lbu         $t2, -0x7624($gp)
    ctx->pc = 0x14e1fcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x14e200: 0x354b0002  ori         $t3, $t2, 0x2
    ctx->pc = 0x14e200u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)2);
    // 0x14e204: 0xa38b89dc  sb          $t3, -0x7624($gp)
    ctx->pc = 0x14e204u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 11));
    // 0x14e208: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x14e208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x14e20c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e210: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14E210u;
    {
        const bool branch_taken_0x14e210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e210) {
            ctx->pc = 0x14E230u;
            goto label_14e230;
        }
    }
    ctx->pc = 0x14E218u;
    // 0x14e218: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14e218u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e21c: 0xc053a28  jal         func_14E8A0
    ctx->pc = 0x14E21Cu;
    SET_GPR_U32(ctx, 31, 0x14E224u);
    ctx->pc = 0x14E8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E8A0u, 0x14E21Cu, 0x14E224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E224u;
label_14e224:
    // 0x14e224: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14e224u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e228: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14E228u;
    {
        const bool branch_taken_0x14e228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e228) {
            ctx->pc = 0x14E240u;
            goto label_14e240;
        }
    }
    ctx->pc = 0x14E230u;
label_14e230:
    // 0x14e230: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14e230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e234: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x14e234u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x14e238: 0xc053a28  jal         func_14E8A0
    ctx->pc = 0x14E238u;
    SET_GPR_U32(ctx, 31, 0x14E240u);
    ctx->pc = 0x14E8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E8A0u, 0x14E238u, 0x14E240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E240u;
label_14e240:
    // 0x14e240: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e244: 0x9024a2f5  lbu         $a0, -0x5D0B($at)
    ctx->pc = 0x14e244u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14e248: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x14e248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x14e24c: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x14e24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x14e250: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x14e250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e254: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x14e254u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x14e258: 0xc05868c  jal         func_161A30
    ctx->pc = 0x14E258u;
    SET_GPR_U32(ctx, 31, 0x14E260u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x14E258u, 0x14E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E260u;
label_14e260:
    // 0x14e260: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x14e260u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e264: 0x310900ff  andi        $t1, $t0, 0xFF
    ctx->pc = 0x14e264u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x14e268: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x14e268u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14e26c: 0x69082a  slt         $at, $v1, $t1
    ctx->pc = 0x14e26cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14e270: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x14E270u;
    {
        const bool branch_taken_0x14e270 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e270) {
            ctx->pc = 0x14E290u;
            goto label_14e290;
        }
    }
    ctx->pc = 0x14E278u;
    // 0x14e278: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14e278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14e27c: 0x902aa2f5  lbu         $t2, -0x5D0B($at)
    ctx->pc = 0x14e27cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14e280: 0x314b00ff  andi        $t3, $t2, 0xFF
    ctx->pc = 0x14e280u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x14e284: 0x29610006  slti        $at, $t3, 0x6
    ctx->pc = 0x14e284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14e288: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E288u;
    {
        const bool branch_taken_0x14e288 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e288) {
            ctx->pc = 0x14E298u;
            goto label_14e298;
        }
    }
    ctx->pc = 0x14E290u;
label_14e290:
    // 0x14e290: 0xc054234  jal         func_1508D0
    ctx->pc = 0x14E290u;
    SET_GPR_U32(ctx, 31, 0x14E298u);
    ctx->pc = 0x1508D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1508D0u, 0x14E290u, 0x14E298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E298u;
label_14e298:
    // 0x14e298: 0x93a60128  lbu         $a2, 0x128($sp)
    ctx->pc = 0x14e298u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14e29c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x14e29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x14e2a0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x14e2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14e2a4: 0x10640057  beq         $v1, $a0, . + 4 + (0x57 << 2)
    ctx->pc = 0x14E2A4u;
    {
        const bool branch_taken_0x14e2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x14e2a4) {
            ctx->pc = 0x14E404u;
            goto label_14e404;
        }
    }
    ctx->pc = 0x14E2ACu;
    // 0x14e2ac: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14e2b0: 0x1064004a  beq         $v1, $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x14E2B0u;
    {
        const bool branch_taken_0x14e2b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x14e2b0) {
            ctx->pc = 0x14E3DCu;
            goto label_14e3dc;
        }
    }
    ctx->pc = 0x14E2B8u;
    // 0x14e2b8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x14e2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x14e2bc: 0x10650031  beq         $v1, $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x14E2BCu;
    {
        const bool branch_taken_0x14e2bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x14e2bc) {
            ctx->pc = 0x14E384u;
            goto label_14e384;
        }
    }
    ctx->pc = 0x14E2C4u;
    // 0x14e2c4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x14e2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14e2c8: 0x1065002e  beq         $v1, $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x14E2C8u;
    {
        const bool branch_taken_0x14e2c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x14e2c8) {
            ctx->pc = 0x14E384u;
            goto label_14e384;
        }
    }
    ctx->pc = 0x14E2D0u;
    // 0x14e2d0: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x14e2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x14e2d4: 0x1066002b  beq         $v1, $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x14E2D4u;
    {
        const bool branch_taken_0x14e2d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x14e2d4) {
            ctx->pc = 0x14E384u;
            goto label_14e384;
        }
    }
    ctx->pc = 0x14E2DCu;
    // 0x14e2dc: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x14e2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x14e2e0: 0x10660028  beq         $v1, $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x14E2E0u;
    {
        const bool branch_taken_0x14e2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x14e2e0) {
            ctx->pc = 0x14E384u;
            goto label_14e384;
        }
    }
    ctx->pc = 0x14E2E8u;
    // 0x14e2e8: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x14e2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14e2ec: 0x10640025  beq         $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x14E2ECu;
    {
        const bool branch_taken_0x14e2ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x14e2ec) {
            ctx->pc = 0x14E384u;
            goto label_14e384;
        }
    }
    ctx->pc = 0x14E2F4u;
    // 0x14e2f4: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x14e2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x14e2f8: 0x10650022  beq         $v1, $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x14E2F8u;
    {
        const bool branch_taken_0x14e2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x14e2f8) {
            ctx->pc = 0x14E384u;
            goto label_14e384;
        }
    }
    ctx->pc = 0x14E300u;
    // 0x14e300: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x14e300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x14e304: 0x1065001f  beq         $v1, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x14E304u;
    {
        const bool branch_taken_0x14e304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x14e304) {
            ctx->pc = 0x14E384u;
            goto label_14e384;
        }
    }
    ctx->pc = 0x14E30Cu;
    // 0x14e30c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x14e30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14e310: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E310u;
    {
        const bool branch_taken_0x14e310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x14e310) {
            ctx->pc = 0x14E32Cu;
            goto label_14e32c;
        }
    }
    ctx->pc = 0x14E318u;
    // 0x14e318: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x14e318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x14e31c: 0x10660003  beq         $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E31Cu;
    {
        const bool branch_taken_0x14e31c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x14e31c) {
            ctx->pc = 0x14E32Cu;
            goto label_14e32c;
        }
    }
    ctx->pc = 0x14E324u;
    // 0x14e324: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x14E324u;
    {
        const bool branch_taken_0x14e324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e324) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E32Cu;
label_14e32c:
    // 0x14e32c: 0xc072a90  jal         func_1CAA40
    ctx->pc = 0x14E32Cu;
    SET_GPR_U32(ctx, 31, 0x14E334u);
    ctx->pc = 0x1CAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAA40u, 0x14E32Cu, 0x14E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E334u;
label_14e334:
    // 0x14e334: 0xc07288c  jal         func_1CA230
    ctx->pc = 0x14E334u;
    SET_GPR_U32(ctx, 31, 0x14E33Cu);
    ctx->pc = 0x1CA230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA230u, 0x14E334u, 0x14E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E33Cu;
label_14e33c:
    // 0x14e33c: 0xc085f94  jal         func_217E50
    ctx->pc = 0x14E33Cu;
    SET_GPR_U32(ctx, 31, 0x14E344u);
    ctx->pc = 0x217E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217E50u, 0x14E33Cu, 0x14E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E344u;
label_14e344:
    // 0x14e344: 0x3c13019e  lui         $s3, 0x19E
    ctx->pc = 0x14e344u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)414 << 16));
    // 0x14e348: 0x36651000  ori         $a1, $s3, 0x1000
    ctx->pc = 0x14e348u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4096);
    // 0x14e34c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x14e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x14e350: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14e350u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e354: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x14E354u;
    SET_GPR_U32(ctx, 31, 0x14E35Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x14E354u, 0x14E35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E35Cu;
label_14e35c:
    // 0x14e35c: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x14e35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x14e360: 0x3c040122  lui         $a0, 0x122
    ctx->pc = 0x14e360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)290 << 16));
    // 0x14e364: 0x34846000  ori         $a0, $a0, 0x6000
    ctx->pc = 0x14e364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24576);
    // 0x14e368: 0x3c03019e  lui         $v1, 0x19E
    ctx->pc = 0x14e368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)414 << 16));
    // 0x14e36c: 0x34651000  ori         $a1, $v1, 0x1000
    ctx->pc = 0x14e36cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x14e370: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x14e370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x14e374: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x14E374u;
    SET_GPR_U32(ctx, 31, 0x14E37Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x14E374u, 0x14E37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E37Cu;
label_14e37c:
    // 0x14e37c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x14E37Cu;
    {
        const bool branch_taken_0x14e37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e37c) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E384u;
label_14e384:
    // 0x14e384: 0xc05215c  jal         func_148570
    ctx->pc = 0x14E384u;
    SET_GPR_U32(ctx, 31, 0x14E38Cu);
    ctx->pc = 0x148570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148570u, 0x14E384u, 0x14E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E38Cu;
label_14e38c:
    // 0x14e38c: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x14e38cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e390: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x14e390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x14e394: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x14e394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x14e398: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E398u;
    {
        const bool branch_taken_0x14e398 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14e398) {
            ctx->pc = 0x14E3B4u;
            goto label_14e3b4;
        }
    }
    ctx->pc = 0x14E3A0u;
    // 0x14e3a0: 0xc052174  jal         func_1485D0
    ctx->pc = 0x14E3A0u;
    SET_GPR_U32(ctx, 31, 0x14E3A8u);
    ctx->pc = 0x1485D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1485D0u, 0x14E3A0u, 0x14E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E3A8u;
label_14e3a8:
    // 0x14e3a8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14e3a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e3ac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14E3ACu;
    {
        const bool branch_taken_0x14e3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e3ac) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E3B4u;
label_14e3b4:
    // 0x14e3b4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x14e3b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e3b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14e3b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14e3bc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x14e3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x14e3c0: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14E3C0u;
    {
        const bool branch_taken_0x14e3c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14e3c0) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E3C8u;
    // 0x14e3c8: 0xc0521e0  jal         func_148780
    ctx->pc = 0x14E3C8u;
    SET_GPR_U32(ctx, 31, 0x14E3D0u);
    ctx->pc = 0x148780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148780u, 0x14E3C8u, 0x14E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E3D0u;
label_14e3d0:
    // 0x14e3d0: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x14e3d0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x14e3d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14E3D4u;
    {
        const bool branch_taken_0x14e3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e3d4) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E3DCu;
label_14e3dc:
    // 0x14e3dc: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x14e3dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x14e3e0: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x14e3e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14e3e4: 0x32840008  andi        $a0, $s4, 0x8
    ctx->pc = 0x14e3e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
    // 0x14e3e8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x14e3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14e3ec: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x14E3ECu;
    {
        const bool branch_taken_0x14e3ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x14e3ec) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E3F4u;
    // 0x14e3f4: 0xc052174  jal         func_1485D0
    ctx->pc = 0x14E3F4u;
    SET_GPR_U32(ctx, 31, 0x14E3FCu);
    ctx->pc = 0x1485D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1485D0u, 0x14E3F4u, 0x14E3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E3FCu;
label_14e3fc:
    // 0x14e3fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14E3FCu;
    {
        const bool branch_taken_0x14e3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e3fc) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E404u;
label_14e404:
    // 0x14e404: 0xc05219c  jal         func_148670
    ctx->pc = 0x14E404u;
    SET_GPR_U32(ctx, 31, 0x14E40Cu);
    ctx->pc = 0x148670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148670u, 0x14E404u, 0x14E40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E40Cu;
label_14e40c:
    // 0x14e40c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x14e40cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_14e410:
    // 0x14e410: 0x7bbf00a0  lq          $ra, 0xA0($sp)
    ctx->pc = 0x14e410u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14e414: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x14e414u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14e418: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x14e418u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14e41c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x14e41cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14e420: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x14e420u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14e424: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x14e424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14e428: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x14e428u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14e42c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x14e42cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14e430: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x14e430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14e434: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14e434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e438: 0x27bd0130  addiu       $sp, $sp, 0x130
    ctx->pc = 0x14e438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x14e43c: 0x3e00008  jr          $ra
    ctx->pc = 0x14E43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E444u;
    // 0x14e444: 0x0  nop
    ctx->pc = 0x14e444u;
    // NOP
    // 0x14e448: 0x0  nop
    ctx->pc = 0x14e448u;
    // NOP
    // 0x14e44c: 0x0  nop
    ctx->pc = 0x14e44cu;
    // NOP
    ctx->pc = 0x14e450u;
}
