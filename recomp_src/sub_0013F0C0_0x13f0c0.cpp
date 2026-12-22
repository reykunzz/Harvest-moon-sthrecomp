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

// Function: sub_0013F0C0
// Address: 0x13f0c0 - 0x13f590
void sub_0013F0C0_0x13f0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F0C0_0x13f0c0");
#endif

    switch (ctx->pc) {
        case 0x13f2e8u: goto label_13f2e8;
        case 0x13f40cu: goto label_13f40c;
        case 0x13f52cu: goto label_13f52c;
        case 0x13f55cu: goto label_13f55c;
        default: break;
    }

    ctx->pc = 0x13f0c0u;

    // 0x13f0c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x13f0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x13f0c4: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x13f0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x13f0c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13f0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13f0cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13f0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13f0d0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13f0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13f0d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13f0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13f0d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13f0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13f0dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13f0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13f0e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13f0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13f0e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13f0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13f0e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13f0ec: 0xa3a400a0  sb          $a0, 0xA0($sp)
    ctx->pc = 0x13f0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 4));
    // 0x13f0f0: 0xa3a500a8  sb          $a1, 0xA8($sp)
    ctx->pc = 0x13f0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 5));
    // 0x13f0f4: 0xa3a600b0  sb          $a2, 0xB0($sp)
    ctx->pc = 0x13f0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 6));
    // 0x13f0f8: 0xa3a700b8  sb          $a3, 0xB8($sp)
    ctx->pc = 0x13f0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 184), (uint8_t)GPR_U32(ctx, 7));
    // 0x13f0fc: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x13f0fcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13f100: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x13f100u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13f104: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x13f104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13f108: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f108u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f10c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f110: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f110u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f114: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f118: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f11c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f120: 0xa06500d0  sb          $a1, 0xD0($v1)
    ctx->pc = 0x13f120u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 208), (uint8_t)GPR_U32(ctx, 5));
    // 0x13f124: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f124u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f128: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f12c: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13F12Cu;
    {
        const bool branch_taken_0x13f12c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x13f12c) {
            ctx->pc = 0x13F148u;
            goto label_13f148;
        }
    }
    ctx->pc = 0x13F134u;
    // 0x13f134: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f134u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f138: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f13c: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x13f13cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13f140: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x13F140u;
    {
        const bool branch_taken_0x13f140 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f140) {
            ctx->pc = 0x13F170u;
            goto label_13f170;
        }
    }
    ctx->pc = 0x13F148u;
label_13f148:
    // 0x13f148: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f148u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f14c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f150: 0x28630074  slti        $v1, $v1, 0x74
    ctx->pc = 0x13f150u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x13f154: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13F154u;
    {
        const bool branch_taken_0x13f154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f154) {
            ctx->pc = 0x13F178u;
            goto label_13f178;
        }
    }
    ctx->pc = 0x13F15Cu;
    // 0x13f15c: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f15cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f160: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f164: 0x28610078  slti        $at, $v1, 0x78
    ctx->pc = 0x13f164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x13f168: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F168u;
    {
        const bool branch_taken_0x13f168 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f168) {
            ctx->pc = 0x13F178u;
            goto label_13f178;
        }
    }
    ctx->pc = 0x13F170u;
label_13f170:
    // 0x13f170: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f174: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x13f174u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13f178:
    // 0x13f178: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f178u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f17c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f180: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13F180u;
    {
        const bool branch_taken_0x13f180 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x13f180) {
            ctx->pc = 0x13F19Cu;
            goto label_13f19c;
        }
    }
    ctx->pc = 0x13F188u;
    // 0x13f188: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f188u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f18c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f190: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x13f190u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13f194: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x13F194u;
    {
        const bool branch_taken_0x13f194 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f194) {
            ctx->pc = 0x13F1C4u;
            goto label_13f1c4;
        }
    }
    ctx->pc = 0x13F19Cu;
label_13f19c:
    // 0x13f19c: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f19cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f1a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f1a4: 0x28630074  slti        $v1, $v1, 0x74
    ctx->pc = 0x13f1a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x13f1a8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13F1A8u;
    {
        const bool branch_taken_0x13f1a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f1a8) {
            ctx->pc = 0x13F1CCu;
            goto label_13f1cc;
        }
    }
    ctx->pc = 0x13F1B0u;
    // 0x13f1b0: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f1b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f1b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f1b8: 0x28610078  slti        $at, $v1, 0x78
    ctx->pc = 0x13f1b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x13f1bc: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F1BCu;
    {
        const bool branch_taken_0x13f1bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f1bc) {
            ctx->pc = 0x13F1CCu;
            goto label_13f1cc;
        }
    }
    ctx->pc = 0x13F1C4u;
label_13f1c4:
    // 0x13f1c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f1c8: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x13f1c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13f1cc:
    // 0x13f1cc: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x13f1ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x13f1d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f1d4: 0x148300e1  bne         $a0, $v1, . + 4 + (0xE1 << 2)
    ctx->pc = 0x13F1D4u;
    {
        const bool branch_taken_0x13f1d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f1d4) {
            ctx->pc = 0x13F55Cu;
            goto label_13f55c;
        }
    }
    ctx->pc = 0x13F1DCu;
    // 0x13f1dc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x13f1dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x13f1e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f1e4: 0x148300dd  bne         $a0, $v1, . + 4 + (0xDD << 2)
    ctx->pc = 0x13F1E4u;
    {
        const bool branch_taken_0x13f1e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f1e4) {
            ctx->pc = 0x13F55Cu;
            goto label_13f55c;
        }
    }
    ctx->pc = 0x13F1ECu;
    // 0x13f1ec: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f1ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f1f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f1f4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f1f8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f1fc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f200: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f204: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13f204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f208: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13f208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13f20c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f210: 0x148300d2  bne         $a0, $v1, . + 4 + (0xD2 << 2)
    ctx->pc = 0x13F210u;
    {
        const bool branch_taken_0x13f210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f210) {
            ctx->pc = 0x13F55Cu;
            goto label_13f55c;
        }
    }
    ctx->pc = 0x13F218u;
    // 0x13f218: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f218u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f21c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f220: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f220u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f224: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f228: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f22c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f230: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13f230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f234: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13f234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13f238: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f23c: 0x148300c7  bne         $a0, $v1, . + 4 + (0xC7 << 2)
    ctx->pc = 0x13F23Cu;
    {
        const bool branch_taken_0x13f23c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f23c) {
            ctx->pc = 0x13F55Cu;
            goto label_13f55c;
        }
    }
    ctx->pc = 0x13F244u;
    // 0x13f244: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f248: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f24c: 0x4600026  bltz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x13F24Cu;
    {
        const bool branch_taken_0x13f24c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x13f24c) {
            ctx->pc = 0x13F2E8u;
            goto label_13f2e8;
        }
    }
    ctx->pc = 0x13F254u;
    // 0x13f254: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f258: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f25c: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x13f25cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13f260: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x13F260u;
    {
        const bool branch_taken_0x13f260 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f260) {
            ctx->pc = 0x13F2E8u;
            goto label_13f2e8;
        }
    }
    ctx->pc = 0x13F268u;
    // 0x13f268: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f268u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f26c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13f26cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f270: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f274: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f278: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f27c: 0x24639450  addiu       $v1, $v1, -0x6BB0
    ctx->pc = 0x13f27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939728));
    // 0x13f280: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f284: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x13f284u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f288: 0x38e3c  dsll32      $s1, $v1, 24
    ctx->pc = 0x13f288u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f28c: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x13f28cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x13f290: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f290u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f294: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13f294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f298: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f29c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f2a0: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f2a4: 0x24639450  addiu       $v1, $v1, -0x6BB0
    ctx->pc = 0x13f2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939728));
    // 0x13f2a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f2ac: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x13f2acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13f2b0: 0x3be3c  dsll32      $s7, $v1, 24
    ctx->pc = 0x13f2b0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f2b4: 0x17be3f  dsra32      $s7, $s7, 24
    ctx->pc = 0x13f2b4u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 24));
    // 0x13f2b8: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f2b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f2bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13f2bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f2c0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f2c4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f2c8: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f2cc: 0x24639450  addiu       $v1, $v1, -0x6BB0
    ctx->pc = 0x13f2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939728));
    // 0x13f2d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f2d4: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x13f2d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13f2d8: 0x3a63c  dsll32      $s4, $v1, 24
    ctx->pc = 0x13f2d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f2dc: 0x14a63f  dsra32      $s4, $s4, 24
    ctx->pc = 0x13f2dcu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 24));
    // 0x13f2e0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x13F2E0u;
    {
        const bool branch_taken_0x13f2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f2e0) {
            ctx->pc = 0x13F368u;
            goto label_13f368;
        }
    }
    ctx->pc = 0x13F2E8u;
label_13f2e8:
    // 0x13f2e8: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x13f2e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f2ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f2f0: 0x2463ff8c  addiu       $v1, $v1, -0x74
    ctx->pc = 0x13f2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967180));
    // 0x13f2f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f2f8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x13f2f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f2fc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13f2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13f300: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f304: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f308: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f30c: 0x24639490  addiu       $v1, $v1, -0x6B70
    ctx->pc = 0x13f30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939792));
    // 0x13f310: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f314: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x13f314u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f318: 0x38e3c  dsll32      $s1, $v1, 24
    ctx->pc = 0x13f318u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f31c: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x13f31cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x13f320: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13f320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13f324: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f328: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f32c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f330: 0x24639490  addiu       $v1, $v1, -0x6B70
    ctx->pc = 0x13f330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939792));
    // 0x13f334: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f338: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x13f338u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13f33c: 0x3be3c  dsll32      $s7, $v1, 24
    ctx->pc = 0x13f33cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f340: 0x17be3f  dsra32      $s7, $s7, 24
    ctx->pc = 0x13f340u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 24));
    // 0x13f344: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13f344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13f348: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f34c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f350: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f354: 0x24639490  addiu       $v1, $v1, -0x6B70
    ctx->pc = 0x13f354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939792));
    // 0x13f358: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f35c: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x13f35cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13f360: 0x3a63c  dsll32      $s4, $v1, 24
    ctx->pc = 0x13f360u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f364: 0x14a63f  dsra32      $s4, $s4, 24
    ctx->pc = 0x13f364u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 24));
label_13f368:
    // 0x13f368: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f368u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f36c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f370: 0x4600026  bltz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x13F370u;
    {
        const bool branch_taken_0x13f370 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x13f370) {
            ctx->pc = 0x13F40Cu;
            goto label_13f40c;
        }
    }
    ctx->pc = 0x13F378u;
    // 0x13f378: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f37c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f380: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x13f380u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13f384: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x13F384u;
    {
        const bool branch_taken_0x13f384 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f384) {
            ctx->pc = 0x13F40Cu;
            goto label_13f40c;
        }
    }
    ctx->pc = 0x13F38Cu;
    // 0x13f38c: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f38cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f390: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13f390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f394: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f398: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f39c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f39cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f3a0: 0x24639450  addiu       $v1, $v1, -0x6BB0
    ctx->pc = 0x13f3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939728));
    // 0x13f3a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f3a8: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x13f3a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f3ac: 0x3ae3c  dsll32      $s5, $v1, 24
    ctx->pc = 0x13f3acu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f3b0: 0x15ae3f  dsra32      $s5, $s5, 24
    ctx->pc = 0x13f3b0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 24));
    // 0x13f3b4: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f3b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f3b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13f3b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f3bc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f3c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f3c4: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f3c8: 0x24639450  addiu       $v1, $v1, -0x6BB0
    ctx->pc = 0x13f3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939728));
    // 0x13f3cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f3d0: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x13f3d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13f3d4: 0x3b63c  dsll32      $s6, $v1, 24
    ctx->pc = 0x13f3d4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f3d8: 0x16b63f  dsra32      $s6, $s6, 24
    ctx->pc = 0x13f3d8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 24));
    // 0x13f3dc: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f3dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f3e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13f3e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f3e4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f3e8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f3ec: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f3f0: 0x24639450  addiu       $v1, $v1, -0x6BB0
    ctx->pc = 0x13f3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939728));
    // 0x13f3f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f3f8: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x13f3f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13f3fc: 0x3f63c  dsll32      $fp, $v1, 24
    ctx->pc = 0x13f3fcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f400: 0x1ef63f  dsra32      $fp, $fp, 24
    ctx->pc = 0x13f400u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 24));
    // 0x13f404: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x13F404u;
    {
        const bool branch_taken_0x13f404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f404) {
            ctx->pc = 0x13F48Cu;
            goto label_13f48c;
        }
    }
    ctx->pc = 0x13F40Cu;
label_13f40c:
    // 0x13f40c: 0x93a300a8  lbu         $v1, 0xA8($sp)
    ctx->pc = 0x13f40cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f410: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f414: 0x2463ff8c  addiu       $v1, $v1, -0x74
    ctx->pc = 0x13f414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967180));
    // 0x13f418: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f41c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x13f41cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f420: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13f420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13f424: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f428: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f42c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f430: 0x24639490  addiu       $v1, $v1, -0x6B70
    ctx->pc = 0x13f430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939792));
    // 0x13f434: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f438: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x13f438u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f43c: 0x3ae3c  dsll32      $s5, $v1, 24
    ctx->pc = 0x13f43cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f440: 0x15ae3f  dsra32      $s5, $s5, 24
    ctx->pc = 0x13f440u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 24));
    // 0x13f444: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13f444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13f448: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f44c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f450: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f454: 0x24639490  addiu       $v1, $v1, -0x6B70
    ctx->pc = 0x13f454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939792));
    // 0x13f458: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f45c: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x13f45cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13f460: 0x3b63c  dsll32      $s6, $v1, 24
    ctx->pc = 0x13f460u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f464: 0x16b63f  dsra32      $s6, $s6, 24
    ctx->pc = 0x13f464u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 24));
    // 0x13f468: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13f468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13f46c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13f46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13f470: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13f470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f474: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13f474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13f478: 0x24639490  addiu       $v1, $v1, -0x6B70
    ctx->pc = 0x13f478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939792));
    // 0x13f47c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f480: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x13f480u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x13f484: 0x3f63c  dsll32      $fp, $v1, 24
    ctx->pc = 0x13f484u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 24));
    // 0x13f488: 0x1ef63f  dsra32      $fp, $fp, 24
    ctx->pc = 0x13f488u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 24));
label_13f48c:
    // 0x13f48c: 0x11263c  dsll32      $a0, $s1, 24
    ctx->pc = 0x13f48cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 24));
    // 0x13f490: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x13f490u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x13f494: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13f494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13f498: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x13F498u;
    {
        const bool branch_taken_0x13f498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f498) {
            ctx->pc = 0x13F55Cu;
            goto label_13f55c;
        }
    }
    ctx->pc = 0x13F4A0u;
    // 0x13f4a0: 0x15263c  dsll32      $a0, $s5, 24
    ctx->pc = 0x13f4a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 24));
    // 0x13f4a4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x13f4a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x13f4a8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13f4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13f4ac: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x13F4ACu;
    {
        const bool branch_taken_0x13f4ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f4ac) {
            ctx->pc = 0x13F55Cu;
            goto label_13f55c;
        }
    }
    ctx->pc = 0x13F4B4u;
    // 0x13f4b4: 0x93a400a8  lbu         $a0, 0xA8($sp)
    ctx->pc = 0x13f4b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f4b8: 0x93a200a0  lbu         $v0, 0xA0($sp)
    ctx->pc = 0x13f4b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f4bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f4c0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13f4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13f4c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13f4c8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13f4cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f4d0: 0xa04400d0  sb          $a0, 0xD0($v0)
    ctx->pc = 0x13f4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 208), (uint8_t)GPR_U32(ctx, 4));
    // 0x13f4d4: 0x93a200a0  lbu         $v0, 0xA0($sp)
    ctx->pc = 0x13f4d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f4d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f4dc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13f4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13f4e0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13f4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13f4e4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13f4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13f4e8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13f4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f4ec: 0x112e3c  dsll32      $a1, $s1, 24
    ctx->pc = 0x13f4ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 24));
    // 0x13f4f0: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x13f4f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x13f4f4: 0x93a200a8  lbu         $v0, 0xA8($sp)
    ctx->pc = 0x13f4f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13f4f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f4fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13f4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13f500: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13f500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13f504: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13f504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13f508: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13f508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f50c: 0x163e3c  dsll32      $a3, $s6, 24
    ctx->pc = 0x13f50cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 22) << (32 + 24));
    // 0x13f510: 0x73e3f  dsra32      $a3, $a3, 24
    ctx->pc = 0x13f510u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 24));
    // 0x13f514: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13f514u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13f518: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x13f518u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13f51c: 0x93a800b0  lbu         $t0, 0xB0($sp)
    ctx->pc = 0x13f51cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13f520: 0x72804e28  paddub      $t1, $s4, $zero
    ctx->pc = 0x13f520u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x13f524: 0xc0490f0  jal         func_1243C0
    ctx->pc = 0x13F524u;
    SET_GPR_U32(ctx, 31, 0x13F52Cu);
    ctx->pc = 0x1243C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1243C0u, 0x13F524u, 0x13F52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F52Cu;
label_13f52c:
    // 0x13f52c: 0x93a200a0  lbu         $v0, 0xA0($sp)
    ctx->pc = 0x13f52cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f530: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f534: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13f534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13f538: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13f538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13f53c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13f540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13f540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f544: 0x112e3c  dsll32      $a1, $s1, 24
    ctx->pc = 0x13f544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 24));
    // 0x13f548: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x13f548u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x13f54c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13f54cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13f550: 0x93a600b8  lbu         $a2, 0xB8($sp)
    ctx->pc = 0x13f550u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x13f554: 0xc049108  jal         func_124420
    ctx->pc = 0x13F554u;
    SET_GPR_U32(ctx, 31, 0x13F55Cu);
    ctx->pc = 0x124420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124420u, 0x13F554u, 0x13F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F55Cu;
label_13f55c:
    // 0x13f55c: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x13f55cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13f560: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13f560u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13f564: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13f564u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13f568: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13f568u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13f56c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13f56cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13f570: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13f570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13f574: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13f574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f578: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13f578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f57c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13f57cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f580: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f584: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x13f584u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x13f588: 0x3e00008  jr          $ra
    ctx->pc = 0x13F588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F590u;
}
