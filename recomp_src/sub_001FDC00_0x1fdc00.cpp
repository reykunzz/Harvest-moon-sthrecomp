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

// Function: sub_001FDC00
// Address: 0x1fdc00 - 0x1ff010
void sub_001FDC00_0x1fdc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDC00_0x1fdc00");
#endif

    switch (ctx->pc) {
        case 0x1fde3cu: goto label_1fde3c;
        case 0x1fde48u: goto label_1fde48;
        case 0x1fde5cu: goto label_1fde5c;
        case 0x1fde6cu: goto label_1fde6c;
        case 0x1fde80u: goto label_1fde80;
        case 0x1fdebcu: goto label_1fdebc;
        case 0x1fded4u: goto label_1fded4;
        case 0x1fdeecu: goto label_1fdeec;
        case 0x1fdf04u: goto label_1fdf04;
        case 0x1fdf18u: goto label_1fdf18;
        case 0x1fdf28u: goto label_1fdf28;
        case 0x1fdf3cu: goto label_1fdf3c;
        case 0x1fdf58u: goto label_1fdf58;
        case 0x1fdf88u: goto label_1fdf88;
        case 0x1fdfccu: goto label_1fdfcc;
        case 0x1fdfe8u: goto label_1fdfe8;
        case 0x1fe000u: goto label_1fe000;
        case 0x1fe014u: goto label_1fe014;
        case 0x1fe034u: goto label_1fe034;
        case 0x1fe04cu: goto label_1fe04c;
        case 0x1fe064u: goto label_1fe064;
        case 0x1fe078u: goto label_1fe078;
        case 0x1fe0a4u: goto label_1fe0a4;
        case 0x1fe0b4u: goto label_1fe0b4;
        case 0x1fe0c4u: goto label_1fe0c4;
        case 0x1fe0d8u: goto label_1fe0d8;
        case 0x1fe0e8u: goto label_1fe0e8;
        case 0x1fe0fcu: goto label_1fe0fc;
        case 0x1fe118u: goto label_1fe118;
        case 0x1fe148u: goto label_1fe148;
        case 0x1fe18cu: goto label_1fe18c;
        case 0x1fe1a8u: goto label_1fe1a8;
        case 0x1fe1c0u: goto label_1fe1c0;
        case 0x1fe1d4u: goto label_1fe1d4;
        case 0x1fe1f4u: goto label_1fe1f4;
        case 0x1fe20cu: goto label_1fe20c;
        case 0x1fe224u: goto label_1fe224;
        case 0x1fe248u: goto label_1fe248;
        case 0x1fe25cu: goto label_1fe25c;
        case 0x1fe270u: goto label_1fe270;
        case 0x1fe2a4u: goto label_1fe2a4;
        case 0x1fe2b4u: goto label_1fe2b4;
        case 0x1fe2c4u: goto label_1fe2c4;
        case 0x1fe2dcu: goto label_1fe2dc;
        case 0x1fe2f8u: goto label_1fe2f8;
        case 0x1fe30cu: goto label_1fe30c;
        case 0x1fe320u: goto label_1fe320;
        case 0x1fe354u: goto label_1fe354;
        case 0x1fe36cu: goto label_1fe36c;
        case 0x1fe384u: goto label_1fe384;
        case 0x1fe39cu: goto label_1fe39c;
        case 0x1fe3acu: goto label_1fe3ac;
        case 0x1fe3c0u: goto label_1fe3c0;
        case 0x1fe3d4u: goto label_1fe3d4;
        case 0x1fe3e8u: goto label_1fe3e8;
        case 0x1fe408u: goto label_1fe408;
        case 0x1fe438u: goto label_1fe438;
        case 0x1fe47cu: goto label_1fe47c;
        case 0x1fe498u: goto label_1fe498;
        case 0x1fe4acu: goto label_1fe4ac;
        case 0x1fe4c0u: goto label_1fe4c0;
        case 0x1fe4dcu: goto label_1fe4dc;
        case 0x1fe4f4u: goto label_1fe4f4;
        case 0x1fe50cu: goto label_1fe50c;
        case 0x1fe528u: goto label_1fe528;
        case 0x1fe538u: goto label_1fe538;
        case 0x1fe54cu: goto label_1fe54c;
        case 0x1fe580u: goto label_1fe580;
        case 0x1fe590u: goto label_1fe590;
        case 0x1fe5a0u: goto label_1fe5a0;
        case 0x1fe5b8u: goto label_1fe5b8;
        case 0x1fe5ccu: goto label_1fe5cc;
        case 0x1fe5f8u: goto label_1fe5f8;
        case 0x1fe608u: goto label_1fe608;
        case 0x1fe624u: goto label_1fe624;
        case 0x1fe638u: goto label_1fe638;
        case 0x1fe64cu: goto label_1fe64c;
        case 0x1fe670u: goto label_1fe670;
        case 0x1fe680u: goto label_1fe680;
        case 0x1fe698u: goto label_1fe698;
        case 0x1fe6dcu: goto label_1fe6dc;
        case 0x1fe870u: goto label_1fe870;
        case 0x1fe884u: goto label_1fe884;
        case 0x1fe898u: goto label_1fe898;
        case 0x1fe8c0u: goto label_1fe8c0;
        case 0x1fe8d0u: goto label_1fe8d0;
        case 0x1fe8e8u: goto label_1fe8e8;
        case 0x1fe920u: goto label_1fe920;
        case 0x1fe934u: goto label_1fe934;
        case 0x1fe948u: goto label_1fe948;
        case 0x1fe970u: goto label_1fe970;
        case 0x1fe980u: goto label_1fe980;
        case 0x1fe998u: goto label_1fe998;
        case 0x1fe9ccu: goto label_1fe9cc;
        case 0x1fe9dcu: goto label_1fe9dc;
        case 0x1fe9f0u: goto label_1fe9f0;
        case 0x1fea18u: goto label_1fea18;
        case 0x1fea28u: goto label_1fea28;
        case 0x1fea40u: goto label_1fea40;
        case 0x1fea6cu: goto label_1fea6c;
        case 0x1fea80u: goto label_1fea80;
        case 0x1fea94u: goto label_1fea94;
        case 0x1feabcu: goto label_1feabc;
        case 0x1feaccu: goto label_1feacc;
        case 0x1feae4u: goto label_1feae4;
        case 0x1feb1cu: goto label_1feb1c;
        case 0x1feb30u: goto label_1feb30;
        case 0x1feb44u: goto label_1feb44;
        case 0x1feb6cu: goto label_1feb6c;
        case 0x1feb7cu: goto label_1feb7c;
        case 0x1feb94u: goto label_1feb94;
        case 0x1feba4u: goto label_1feba4;
        case 0x1febb8u: goto label_1febb8;
        case 0x1febccu: goto label_1febcc;
        case 0x1febe0u: goto label_1febe0;
        case 0x1fec2cu: goto label_1fec2c;
        case 0x1fec48u: goto label_1fec48;
        case 0x1fec58u: goto label_1fec58;
        case 0x1fec6cu: goto label_1fec6c;
        case 0x1fec8cu: goto label_1fec8c;
        case 0x1feca4u: goto label_1feca4;
        case 0x1fecbcu: goto label_1fecbc;
        case 0x1fececu: goto label_1fecec;
        case 0x1fed00u: goto label_1fed00;
        case 0x1fed14u: goto label_1fed14;
        case 0x1fed38u: goto label_1fed38;
        case 0x1fed48u: goto label_1fed48;
        case 0x1fed60u: goto label_1fed60;
        case 0x1fed70u: goto label_1fed70;
        case 0x1fed84u: goto label_1fed84;
        case 0x1fed98u: goto label_1fed98;
        case 0x1fedacu: goto label_1fedac;
        case 0x1fedf8u: goto label_1fedf8;
        case 0x1fee14u: goto label_1fee14;
        case 0x1fee2cu: goto label_1fee2c;
        case 0x1fee48u: goto label_1fee48;
        case 0x1fee68u: goto label_1fee68;
        case 0x1fee80u: goto label_1fee80;
        case 0x1fee98u: goto label_1fee98;
        case 0x1feec8u: goto label_1feec8;
        case 0x1feed8u: goto label_1feed8;
        case 0x1feeecu: goto label_1feeec;
        case 0x1fef14u: goto label_1fef14;
        case 0x1fef24u: goto label_1fef24;
        case 0x1fef3cu: goto label_1fef3c;
        case 0x1fef4cu: goto label_1fef4c;
        case 0x1fef60u: goto label_1fef60;
        case 0x1fef74u: goto label_1fef74;
        case 0x1fef88u: goto label_1fef88;
        case 0x1fefb8u: goto label_1fefb8;
        case 0x1fefccu: goto label_1fefcc;
        case 0x1fefe4u: goto label_1fefe4;
        default: break;
    }

    ctx->pc = 0x1fdc00u;

    // 0x1fdc00: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1fdc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1fdc04: 0x7fbf0100  sq          $ra, 0x100($sp)
    ctx->pc = 0x1fdc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 31));
    // 0x1fdc08: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1fdc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x1fdc0c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1fdc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1fdc10: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1fdc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1fdc14: 0x93838b3c  lbu         $v1, -0x74C4($gp)
    ctx->pc = 0x1fdc14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937404)));
    // 0x1fdc18: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1fdc18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fdc1c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fdc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fdc20: 0x106404f4  beq         $v1, $a0, . + 4 + (0x4F4 << 2)
    ctx->pc = 0x1FDC20u;
    {
        const bool branch_taken_0x1fdc20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc20) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDC28u;
    // 0x1fdc28: 0x24040081  addiu       $a0, $zero, 0x81
    ctx->pc = 0x1fdc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x1fdc2c: 0x106404d1  beq         $v1, $a0, . + 4 + (0x4D1 << 2)
    ctx->pc = 0x1FDC2Cu;
    {
        const bool branch_taken_0x1fdc2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc2c) {
            ctx->pc = 0x1FEF74u;
            goto label_1fef74;
        }
    }
    ctx->pc = 0x1FDC34u;
    // 0x1fdc34: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1fdc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1fdc38: 0x106404c4  beq         $v1, $a0, . + 4 + (0x4C4 << 2)
    ctx->pc = 0x1FDC38u;
    {
        const bool branch_taken_0x1fdc38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc38) {
            ctx->pc = 0x1FEF4Cu;
            goto label_1fef4c;
        }
    }
    ctx->pc = 0x1FDC40u;
    // 0x1fdc40: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x1fdc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1fdc44: 0x106404bd  beq         $v1, $a0, . + 4 + (0x4BD << 2)
    ctx->pc = 0x1FDC44u;
    {
        const bool branch_taken_0x1fdc44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc44) {
            ctx->pc = 0x1FEF3Cu;
            goto label_1fef3c;
        }
    }
    ctx->pc = 0x1FDC4Cu;
    // 0x1fdc4c: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x1fdc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1fdc50: 0x106404a1  beq         $v1, $a0, . + 4 + (0x4A1 << 2)
    ctx->pc = 0x1FDC50u;
    {
        const bool branch_taken_0x1fdc50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc50) {
            ctx->pc = 0x1FEED8u;
            goto label_1feed8;
        }
    }
    ctx->pc = 0x1FDC58u;
    // 0x1fdc58: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x1fdc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1fdc5c: 0x1064048e  beq         $v1, $a0, . + 4 + (0x48E << 2)
    ctx->pc = 0x1FDC5Cu;
    {
        const bool branch_taken_0x1fdc5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc5c) {
            ctx->pc = 0x1FEE98u;
            goto label_1fee98;
        }
    }
    ctx->pc = 0x1FDC64u;
    // 0x1fdc64: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x1fdc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x1fdc68: 0x1064044b  beq         $v1, $a0, . + 4 + (0x44B << 2)
    ctx->pc = 0x1FDC68u;
    {
        const bool branch_taken_0x1fdc68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc68) {
            ctx->pc = 0x1FED98u;
            goto label_1fed98;
        }
    }
    ctx->pc = 0x1FDC70u;
    // 0x1fdc70: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1fdc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1fdc74: 0x1064043e  beq         $v1, $a0, . + 4 + (0x43E << 2)
    ctx->pc = 0x1FDC74u;
    {
        const bool branch_taken_0x1fdc74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc74) {
            ctx->pc = 0x1FED70u;
            goto label_1fed70;
        }
    }
    ctx->pc = 0x1FDC7Cu;
    // 0x1fdc7c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1fdc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1fdc80: 0x10640437  beq         $v1, $a0, . + 4 + (0x437 << 2)
    ctx->pc = 0x1FDC80u;
    {
        const bool branch_taken_0x1fdc80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc80) {
            ctx->pc = 0x1FED60u;
            goto label_1fed60;
        }
    }
    ctx->pc = 0x1FDC88u;
    // 0x1fdc88: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x1fdc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1fdc8c: 0x1064041c  beq         $v1, $a0, . + 4 + (0x41C << 2)
    ctx->pc = 0x1FDC8Cu;
    {
        const bool branch_taken_0x1fdc8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc8c) {
            ctx->pc = 0x1FED00u;
            goto label_1fed00;
        }
    }
    ctx->pc = 0x1FDC94u;
    // 0x1fdc94: 0x24040062  addiu       $a0, $zero, 0x62
    ctx->pc = 0x1fdc94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x1fdc98: 0x10640408  beq         $v1, $a0, . + 4 + (0x408 << 2)
    ctx->pc = 0x1FDC98u;
    {
        const bool branch_taken_0x1fdc98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdc98) {
            ctx->pc = 0x1FECBCu;
            goto label_1fecbc;
        }
    }
    ctx->pc = 0x1FDCA0u;
    // 0x1fdca0: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x1fdca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1fdca4: 0x106403c9  beq         $v1, $a0, . + 4 + (0x3C9 << 2)
    ctx->pc = 0x1FDCA4u;
    {
        const bool branch_taken_0x1fdca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdca4) {
            ctx->pc = 0x1FEBCCu;
            goto label_1febcc;
        }
    }
    ctx->pc = 0x1FDCACu;
    // 0x1fdcac: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1fdcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fdcb0: 0x106403bc  beq         $v1, $a0, . + 4 + (0x3BC << 2)
    ctx->pc = 0x1FDCB0u;
    {
        const bool branch_taken_0x1fdcb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdcb0) {
            ctx->pc = 0x1FEBA4u;
            goto label_1feba4;
        }
    }
    ctx->pc = 0x1FDCB8u;
    // 0x1fdcb8: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x1fdcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1fdcbc: 0x106403b5  beq         $v1, $a0, . + 4 + (0x3B5 << 2)
    ctx->pc = 0x1FDCBCu;
    {
        const bool branch_taken_0x1fdcbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdcbc) {
            ctx->pc = 0x1FEB94u;
            goto label_1feb94;
        }
    }
    ctx->pc = 0x1FDCC4u;
    // 0x1fdcc4: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x1fdcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fdcc8: 0x10640399  beq         $v1, $a0, . + 4 + (0x399 << 2)
    ctx->pc = 0x1FDCC8u;
    {
        const bool branch_taken_0x1fdcc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdcc8) {
            ctx->pc = 0x1FEB30u;
            goto label_1feb30;
        }
    }
    ctx->pc = 0x1FDCD0u;
    // 0x1fdcd0: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x1fdcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1fdcd4: 0x10640383  beq         $v1, $a0, . + 4 + (0x383 << 2)
    ctx->pc = 0x1FDCD4u;
    {
        const bool branch_taken_0x1fdcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdcd4) {
            ctx->pc = 0x1FEAE4u;
            goto label_1feae4;
        }
    }
    ctx->pc = 0x1FDCDCu;
    // 0x1fdcdc: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x1fdcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x1fdce0: 0x10640367  beq         $v1, $a0, . + 4 + (0x367 << 2)
    ctx->pc = 0x1FDCE0u;
    {
        const bool branch_taken_0x1fdce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdce0) {
            ctx->pc = 0x1FEA80u;
            goto label_1fea80;
        }
    }
    ctx->pc = 0x1FDCE8u;
    // 0x1fdce8: 0x2404004d  addiu       $a0, $zero, 0x4D
    ctx->pc = 0x1fdce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1fdcec: 0x10640354  beq         $v1, $a0, . + 4 + (0x354 << 2)
    ctx->pc = 0x1FDCECu;
    {
        const bool branch_taken_0x1fdcec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdcec) {
            ctx->pc = 0x1FEA40u;
            goto label_1fea40;
        }
    }
    ctx->pc = 0x1FDCF4u;
    // 0x1fdcf4: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x1fdcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fdcf8: 0x10640338  beq         $v1, $a0, . + 4 + (0x338 << 2)
    ctx->pc = 0x1FDCF8u;
    {
        const bool branch_taken_0x1fdcf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdcf8) {
            ctx->pc = 0x1FE9DCu;
            goto label_1fe9dc;
        }
    }
    ctx->pc = 0x1FDD00u;
    // 0x1fdd00: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x1fdd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1fdd04: 0x10640324  beq         $v1, $a0, . + 4 + (0x324 << 2)
    ctx->pc = 0x1FDD04u;
    {
        const bool branch_taken_0x1fdd04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd04) {
            ctx->pc = 0x1FE998u;
            goto label_1fe998;
        }
    }
    ctx->pc = 0x1FDD0Cu;
    // 0x1fdd0c: 0x2404004a  addiu       $a0, $zero, 0x4A
    ctx->pc = 0x1fdd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x1fdd10: 0x10640308  beq         $v1, $a0, . + 4 + (0x308 << 2)
    ctx->pc = 0x1FDD10u;
    {
        const bool branch_taken_0x1fdd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd10) {
            ctx->pc = 0x1FE934u;
            goto label_1fe934;
        }
    }
    ctx->pc = 0x1FDD18u;
    // 0x1fdd18: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x1fdd18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x1fdd1c: 0x106402f2  beq         $v1, $a0, . + 4 + (0x2F2 << 2)
    ctx->pc = 0x1FDD1Cu;
    {
        const bool branch_taken_0x1fdd1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd1c) {
            ctx->pc = 0x1FE8E8u;
            goto label_1fe8e8;
        }
    }
    ctx->pc = 0x1FDD24u;
    // 0x1fdd24: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1fdd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fdd28: 0x106402d6  beq         $v1, $a0, . + 4 + (0x2D6 << 2)
    ctx->pc = 0x1FDD28u;
    {
        const bool branch_taken_0x1fdd28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd28) {
            ctx->pc = 0x1FE884u;
            goto label_1fe884;
        }
    }
    ctx->pc = 0x1FDD30u;
    // 0x1fdd30: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x1fdd30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1fdd34: 0x10640258  beq         $v1, $a0, . + 4 + (0x258 << 2)
    ctx->pc = 0x1FDD34u;
    {
        const bool branch_taken_0x1fdd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd34) {
            ctx->pc = 0x1FE698u;
            goto label_1fe698;
        }
    }
    ctx->pc = 0x1FDD3Cu;
    // 0x1fdd3c: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x1fdd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1fdd40: 0x1064023d  beq         $v1, $a0, . + 4 + (0x23D << 2)
    ctx->pc = 0x1FDD40u;
    {
        const bool branch_taken_0x1fdd40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd40) {
            ctx->pc = 0x1FE638u;
            goto label_1fe638;
        }
    }
    ctx->pc = 0x1FDD48u;
    // 0x1fdd48: 0x24040045  addiu       $a0, $zero, 0x45
    ctx->pc = 0x1fdd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1fdd4c: 0x1064022e  beq         $v1, $a0, . + 4 + (0x22E << 2)
    ctx->pc = 0x1FDD4Cu;
    {
        const bool branch_taken_0x1fdd4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd4c) {
            ctx->pc = 0x1FE608u;
            goto label_1fe608;
        }
    }
    ctx->pc = 0x1FDD54u;
    // 0x1fdd54: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x1fdd54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1fdd58: 0x10640217  beq         $v1, $a0, . + 4 + (0x217 << 2)
    ctx->pc = 0x1FDD58u;
    {
        const bool branch_taken_0x1fdd58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd58) {
            ctx->pc = 0x1FE5B8u;
            goto label_1fe5b8;
        }
    }
    ctx->pc = 0x1FDD60u;
    // 0x1fdd60: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x1fdd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x1fdd64: 0x106401f4  beq         $v1, $a0, . + 4 + (0x1F4 << 2)
    ctx->pc = 0x1FDD64u;
    {
        const bool branch_taken_0x1fdd64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd64) {
            ctx->pc = 0x1FE538u;
            goto label_1fe538;
        }
    }
    ctx->pc = 0x1FDD6Cu;
    // 0x1fdd6c: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x1fdd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1fdd70: 0x106401e6  beq         $v1, $a0, . + 4 + (0x1E6 << 2)
    ctx->pc = 0x1FDD70u;
    {
        const bool branch_taken_0x1fdd70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd70) {
            ctx->pc = 0x1FE50Cu;
            goto label_1fe50c;
        }
    }
    ctx->pc = 0x1FDD78u;
    // 0x1fdd78: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x1fdd78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1fdd7c: 0x10640195  beq         $v1, $a0, . + 4 + (0x195 << 2)
    ctx->pc = 0x1FDD7Cu;
    {
        const bool branch_taken_0x1fdd7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdd7c) {
            ctx->pc = 0x1FE3D4u;
            goto label_1fe3d4;
        }
    }
    ctx->pc = 0x1FDD84u;
    // 0x1fdd84: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1fdd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fdd88: 0x10650188  beq         $v1, $a1, . + 4 + (0x188 << 2)
    ctx->pc = 0x1FDD88u;
    {
        const bool branch_taken_0x1fdd88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fdd88) {
            ctx->pc = 0x1FE3ACu;
            goto label_1fe3ac;
        }
    }
    ctx->pc = 0x1FDD90u;
    // 0x1fdd90: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x1fdd90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1fdd94: 0x10650181  beq         $v1, $a1, . + 4 + (0x181 << 2)
    ctx->pc = 0x1FDD94u;
    {
        const bool branch_taken_0x1fdd94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fdd94) {
            ctx->pc = 0x1FE39Cu;
            goto label_1fe39c;
        }
    }
    ctx->pc = 0x1FDD9Cu;
    // 0x1fdd9c: 0x24060035  addiu       $a2, $zero, 0x35
    ctx->pc = 0x1fdd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1fdda0: 0x1066015a  beq         $v1, $a2, . + 4 + (0x15A << 2)
    ctx->pc = 0x1FDDA0u;
    {
        const bool branch_taken_0x1fdda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1fdda0) {
            ctx->pc = 0x1FE30Cu;
            goto label_1fe30c;
        }
    }
    ctx->pc = 0x1FDDA8u;
    // 0x1fdda8: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x1fdda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x1fddac: 0x1064014b  beq         $v1, $a0, . + 4 + (0x14B << 2)
    ctx->pc = 0x1FDDACu;
    {
        const bool branch_taken_0x1fddac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fddac) {
            ctx->pc = 0x1FE2DCu;
            goto label_1fe2dc;
        }
    }
    ctx->pc = 0x1FDDB4u;
    // 0x1fddb4: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x1fddb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1fddb8: 0x10640128  beq         $v1, $a0, . + 4 + (0x128 << 2)
    ctx->pc = 0x1FDDB8u;
    {
        const bool branch_taken_0x1fddb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fddb8) {
            ctx->pc = 0x1FE25Cu;
            goto label_1fe25c;
        }
    }
    ctx->pc = 0x1FDDC0u;
    // 0x1fddc0: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x1fddc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1fddc4: 0x10640117  beq         $v1, $a0, . + 4 + (0x117 << 2)
    ctx->pc = 0x1FDDC4u;
    {
        const bool branch_taken_0x1fddc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fddc4) {
            ctx->pc = 0x1FE224u;
            goto label_1fe224;
        }
    }
    ctx->pc = 0x1FDDCCu;
    // 0x1fddcc: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x1fddccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1fddd0: 0x106400c5  beq         $v1, $a0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1FDDD0u;
    {
        const bool branch_taken_0x1fddd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fddd0) {
            ctx->pc = 0x1FE0E8u;
            goto label_1fe0e8;
        }
    }
    ctx->pc = 0x1FDDD8u;
    // 0x1fddd8: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x1fddd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fdddc: 0x107000b9  beq         $v1, $s0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x1FDDDCu;
    {
        const bool branch_taken_0x1fdddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x1fdddc) {
            ctx->pc = 0x1FE0C4u;
            goto label_1fe0c4;
        }
    }
    ctx->pc = 0x1FDDE4u;
    // 0x1fdde4: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x1fdde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1fdde8: 0x106500b2  beq         $v1, $a1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1FDDE8u;
    {
        const bool branch_taken_0x1fdde8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1fdde8) {
            ctx->pc = 0x1FE0B4u;
            goto label_1fe0b4;
        }
    }
    ctx->pc = 0x1FDDF0u;
    // 0x1fddf0: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x1fddf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1fddf4: 0x1064009b  beq         $v1, $a0, . + 4 + (0x9B << 2)
    ctx->pc = 0x1FDDF4u;
    {
        const bool branch_taken_0x1fddf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fddf4) {
            ctx->pc = 0x1FE064u;
            goto label_1fe064;
        }
    }
    ctx->pc = 0x1FDDFCu;
    // 0x1fddfc: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x1fddfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1fde00: 0x10640049  beq         $v1, $a0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1FDE00u;
    {
        const bool branch_taken_0x1fde00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fde00) {
            ctx->pc = 0x1FDF28u;
            goto label_1fdf28;
        }
    }
    ctx->pc = 0x1FDE08u;
    // 0x1fde08: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1fde08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fde0c: 0x1064003d  beq         $v1, $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1FDE0Cu;
    {
        const bool branch_taken_0x1fde0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fde0c) {
            ctx->pc = 0x1FDF04u;
            goto label_1fdf04;
        }
    }
    ctx->pc = 0x1FDE14u;
    // 0x1fde14: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1fde14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1fde18: 0x10640014  beq         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FDE18u;
    {
        const bool branch_taken_0x1fde18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fde18) {
            ctx->pc = 0x1FDE6Cu;
            goto label_1fde6c;
        }
    }
    ctx->pc = 0x1FDE20u;
    // 0x1fde20: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1fde20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fde24: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FDE24u;
    {
        const bool branch_taken_0x1fde24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fde24) {
            ctx->pc = 0x1FDE48u;
            goto label_1fde48;
        }
    }
    ctx->pc = 0x1FDE2Cu;
    // 0x1fde2c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDE2Cu;
    {
        const bool branch_taken_0x1fde2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fde2c) {
            ctx->pc = 0x1FDE3Cu;
            goto label_1fde3c;
        }
    }
    ctx->pc = 0x1FDE34u;
    // 0x1fde34: 0x1000046f  b           . + 4 + (0x46F << 2)
    ctx->pc = 0x1FDE34u;
    {
        const bool branch_taken_0x1fde34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fde34) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDE3Cu;
label_1fde3c:
    // 0x1fde3c: 0xa3808b38  sb          $zero, -0x74C8($gp)
    ctx->pc = 0x1fde3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fde40: 0x1000046c  b           . + 4 + (0x46C << 2)
    ctx->pc = 0x1FDE40u;
    {
        const bool branch_taken_0x1fde40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fde40) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDE48u;
label_1fde48:
    // 0x1fde48: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1fde48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fde4c: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fde4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fde50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fde50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fde54: 0xc04bf90  jal         func_12FE40
    ctx->pc = 0x1FDE54u;
    SET_GPR_U32(ctx, 31, 0x1FDE5Cu);
    ctx->pc = 0x12FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FE40u, 0x1FDE54u, 0x1FDE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE5Cu;
label_1fde5c:
    // 0x1fde5c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1fde5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1fde60: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fde60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fde64: 0x10000463  b           . + 4 + (0x463 << 2)
    ctx->pc = 0x1FDE64u;
    {
        const bool branch_taken_0x1fde64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fde64) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDE6Cu;
label_1fde6c:
    // 0x1fde6c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1fde6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fde70: 0xa3868b38  sb          $a2, -0x74C8($gp)
    ctx->pc = 0x1fde70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 6));
    // 0x1fde74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fde74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fde78: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FDE78u;
    SET_GPR_U32(ctx, 31, 0x1FDE80u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FDE78u, 0x1FDE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE80u;
label_1fde80:
    // 0x1fde80: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fde80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fde84: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fde84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fde88: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fde88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fde8c: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FDE8Cu;
    {
        const bool branch_taken_0x1fde8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fde8c) {
            ctx->pc = 0x1FDED4u;
            goto label_1fded4;
        }
    }
    ctx->pc = 0x1FDE94u;
    // 0x1fde94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fde94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fde98: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1FDE98u;
    {
        const bool branch_taken_0x1fde98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fde98) {
            ctx->pc = 0x1FDED4u;
            goto label_1fded4;
        }
    }
    ctx->pc = 0x1FDEA0u;
    // 0x1fdea0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fdea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fdea4: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDEA4u;
    {
        const bool branch_taken_0x1fdea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdea4) {
            ctx->pc = 0x1FDEBCu;
            goto label_1fdebc;
        }
    }
    ctx->pc = 0x1FDEACu;
    // 0x1fdeac: 0x10800451  beqz        $a0, . + 4 + (0x451 << 2)
    ctx->pc = 0x1FDEACu;
    {
        const bool branch_taken_0x1fdeac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdeac) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDEB4u;
    // 0x1fdeb4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FDEB4u;
    {
        const bool branch_taken_0x1fdeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdeb4) {
            ctx->pc = 0x1FDEECu;
            goto label_1fdeec;
        }
    }
    ctx->pc = 0x1FDEBCu;
label_1fdebc:
    // 0x1fdebc: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x1fdebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1fdec0: 0xa3908b38  sb          $s0, -0x74C8($gp)
    ctx->pc = 0x1fdec0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 16));
    // 0x1fdec4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1fdec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fdec8: 0xa3848b3c  sb          $a0, -0x74C4($gp)
    ctx->pc = 0x1fdec8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fdecc: 0x10000449  b           . + 4 + (0x449 << 2)
    ctx->pc = 0x1FDECCu;
    {
        const bool branch_taken_0x1fdecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdecc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDED4u;
label_1fded4:
    // 0x1fded4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1fded4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1fded8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fded8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdedc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1fdedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fdee0: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdee0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdee4: 0x10000443  b           . + 4 + (0x443 << 2)
    ctx->pc = 0x1FDEE4u;
    {
        const bool branch_taken_0x1fdee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdee4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDEECu;
label_1fdeec:
    // 0x1fdeec: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1fdeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1fdef0: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fdef0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdef4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1fdef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fdef8: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdef8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdefc: 0x1000043d  b           . + 4 + (0x43D << 2)
    ctx->pc = 0x1FDEFCu;
    {
        const bool branch_taken_0x1fdefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdefc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDF04u;
label_1fdf04:
    // 0x1fdf04: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1fdf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fdf08: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fdf08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fdf0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fdf0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fdf10: 0xc04bf90  jal         func_12FE40
    ctx->pc = 0x1FDF10u;
    SET_GPR_U32(ctx, 31, 0x1FDF18u);
    ctx->pc = 0x12FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FE40u, 0x1FDF10u, 0x1FDF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDF18u;
label_1fdf18:
    // 0x1fdf18: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x1fdf18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1fdf1c: 0xa3858b3c  sb          $a1, -0x74C4($gp)
    ctx->pc = 0x1fdf1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 5));
    // 0x1fdf20: 0x10000434  b           . + 4 + (0x434 << 2)
    ctx->pc = 0x1FDF20u;
    {
        const bool branch_taken_0x1fdf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdf20) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDF28u;
label_1fdf28:
    // 0x1fdf28: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1fdf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fdf2c: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fdf2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fdf30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fdf30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fdf34: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FDF34u;
    SET_GPR_U32(ctx, 31, 0x1FDF3Cu);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FDF34u, 0x1FDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDF3Cu;
label_1fdf3c:
    // 0x1fdf3c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fdf3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fdf40: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x1fdf40u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fdf44: 0x1100042b  beqz        $t0, . + 4 + (0x42B << 2)
    ctx->pc = 0x1FDF44u;
    {
        const bool branch_taken_0x1fdf44 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdf44) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDF4Cu;
    // 0x1fdf4c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fdf4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fdf50: 0xc04c3a4  jal         func_130E90
    ctx->pc = 0x1FDF50u;
    SET_GPR_U32(ctx, 31, 0x1FDF58u);
    ctx->pc = 0x130E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E90u, 0x1FDF50u, 0x1FDF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDF58u;
label_1fdf58:
    // 0x1fdf58: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1fdf58u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fdf5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fdf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fdf60: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FDF60u;
    {
        const bool branch_taken_0x1fdf60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdf60) {
            ctx->pc = 0x1FDF88u;
            goto label_1fdf88;
        }
    }
    ctx->pc = 0x1FDF68u;
    // 0x1fdf68: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FDF68u;
    {
        const bool branch_taken_0x1fdf68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdf68) {
            ctx->pc = 0x1FDF88u;
            goto label_1fdf88;
        }
    }
    ctx->pc = 0x1FDF70u;
    // 0x1fdf70: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x1fdf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1fdf74: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fdf74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdf78: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fdf78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fdf7c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdf7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdf80: 0x1000041c  b           . + 4 + (0x41C << 2)
    ctx->pc = 0x1FDF80u;
    {
        const bool branch_taken_0x1fdf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdf80) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDF88u;
label_1fdf88:
    // 0x1fdf88: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x1fdf88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fdf8c: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x1fdf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1fdf90: 0x12040028  beq         $s0, $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FDF90u;
    {
        const bool branch_taken_0x1fdf90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fdf90) {
            ctx->pc = 0x1FE034u;
            goto label_1fe034;
        }
    }
    ctx->pc = 0x1FDF98u;
    // 0x1fdf98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fdf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fdf9c: 0x1203001d  beq         $s0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FDF9Cu;
    {
        const bool branch_taken_0x1fdf9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdf9c) {
            ctx->pc = 0x1FE014u;
            goto label_1fe014;
        }
    }
    ctx->pc = 0x1FDFA4u;
    // 0x1fdfa4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fdfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fdfa8: 0x12030015  beq         $s0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FDFA8u;
    {
        const bool branch_taken_0x1fdfa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdfa8) {
            ctx->pc = 0x1FE000u;
            goto label_1fe000;
        }
    }
    ctx->pc = 0x1FDFB0u;
    // 0x1fdfb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fdfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fdfb4: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDFB4u;
    {
        const bool branch_taken_0x1fdfb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdfb4) {
            ctx->pc = 0x1FDFCCu;
            goto label_1fdfcc;
        }
    }
    ctx->pc = 0x1FDFBCu;
    // 0x1fdfbc: 0x1200040d  beqz        $s0, . + 4 + (0x40D << 2)
    ctx->pc = 0x1FDFBCu;
    {
        const bool branch_taken_0x1fdfbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdfbc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDFC4u;
    // 0x1fdfc4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1FDFC4u;
    {
        const bool branch_taken_0x1fdfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdfc4) {
            ctx->pc = 0x1FE04Cu;
            goto label_1fe04c;
        }
    }
    ctx->pc = 0x1FDFCCu;
label_1fdfcc:
    // 0x1fdfcc: 0x93838b34  lbu         $v1, -0x74CC($gp)
    ctx->pc = 0x1fdfccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937396)));
    // 0x1fdfd0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDFD0u;
    {
        const bool branch_taken_0x1fdfd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdfd0) {
            ctx->pc = 0x1FDFE8u;
            goto label_1fdfe8;
        }
    }
    ctx->pc = 0x1FDFD8u;
    // 0x1fdfd8: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x1fdfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1fdfdc: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fdfdcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdfe0: 0x10000404  b           . + 4 + (0x404 << 2)
    ctx->pc = 0x1FDFE0u;
    {
        const bool branch_taken_0x1fdfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdfe0) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FDFE8u;
label_1fdfe8:
    // 0x1fdfe8: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x1fdfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1fdfec: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fdfecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fdff0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1fdff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fdff4: 0xa3858b3c  sb          $a1, -0x74C4($gp)
    ctx->pc = 0x1fdff4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 5));
    // 0x1fdff8: 0x100003fe  b           . + 4 + (0x3FE << 2)
    ctx->pc = 0x1FDFF8u;
    {
        const bool branch_taken_0x1fdff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdff8) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE000u;
label_1fe000:
    // 0x1fe000: 0xa3808b34  sb          $zero, -0x74CC($gp)
    ctx->pc = 0x1fe000u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fe004: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x1fe004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1fe008: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe008u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe00c: 0x100003f9  b           . + 4 + (0x3F9 << 2)
    ctx->pc = 0x1FE00Cu;
    {
        const bool branch_taken_0x1fe00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe00c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE014u;
label_1fe014:
    // 0x1fe014: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fe014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe018: 0xa3868b34  sb          $a2, -0x74CC($gp)
    ctx->pc = 0x1fe018u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 6));
    // 0x1fe01c: 0x24070023  addiu       $a3, $zero, 0x23
    ctx->pc = 0x1fe01cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1fe020: 0xa3878b38  sb          $a3, -0x74C8($gp)
    ctx->pc = 0x1fe020u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 7));
    // 0x1fe024: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x1fe024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe028: 0xa3888b3c  sb          $t0, -0x74C4($gp)
    ctx->pc = 0x1fe028u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 8));
    // 0x1fe02c: 0x100003f1  b           . + 4 + (0x3F1 << 2)
    ctx->pc = 0x1FE02Cu;
    {
        const bool branch_taken_0x1fe02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe02c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE034u;
label_1fe034:
    // 0x1fe034: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x1fe034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1fe038: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe038u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe03c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe040: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe040u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe044: 0x100003eb  b           . + 4 + (0x3EB << 2)
    ctx->pc = 0x1FE044u;
    {
        const bool branch_taken_0x1fe044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe044) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE04Cu;
label_1fe04c:
    // 0x1fe04c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1fe04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1fe050: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe050u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe054: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe058: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe058u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe05c: 0x100003e5  b           . + 4 + (0x3E5 << 2)
    ctx->pc = 0x1FE05Cu;
    {
        const bool branch_taken_0x1fe05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe05c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE064u;
label_1fe064:
    // 0x1fe064: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x1fe064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fe068: 0xa3908b38  sb          $s0, -0x74C8($gp)
    ctx->pc = 0x1fe068u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 16));
    // 0x1fe06c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe06cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe070: 0xc04c3b4  jal         func_130ED0
    ctx->pc = 0x1FE070u;
    SET_GPR_U32(ctx, 31, 0x1FE078u);
    ctx->pc = 0x130ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130ED0u, 0x1FE070u, 0x1FE078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE078u;
label_1fe078:
    // 0x1fe078: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1fe078u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe07c: 0x8f838b40  lw          $v1, -0x74C0($gp)
    ctx->pc = 0x1fe07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fe080: 0x243082a  slt         $at, $s2, $v1
    ctx->pc = 0x1fe080u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1fe084: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE084u;
    {
        const bool branch_taken_0x1fe084 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe084) {
            ctx->pc = 0x1FE0A4u;
            goto label_1fe0a4;
        }
    }
    ctx->pc = 0x1FE08Cu;
    // 0x1fe08c: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x1fe08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1fe090: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe090u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe094: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe098: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe098u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe09c: 0x100003d5  b           . + 4 + (0x3D5 << 2)
    ctx->pc = 0x1FE09Cu;
    {
        const bool branch_taken_0x1fe09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe09c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE0A4u;
label_1fe0a4:
    // 0x1fe0a4: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x1fe0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1fe0a8: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe0ac: 0x100003d1  b           . + 4 + (0x3D1 << 2)
    ctx->pc = 0x1FE0ACu;
    {
        const bool branch_taken_0x1fe0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe0ac) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE0B4u;
label_1fe0b4:
    // 0x1fe0b4: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x1fe0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1fe0b8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe0bc: 0x100003cd  b           . + 4 + (0x3CD << 2)
    ctx->pc = 0x1FE0BCu;
    {
        const bool branch_taken_0x1fe0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe0bc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE0C4u;
label_1fe0c4:
    // 0x1fe0c4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1fe0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe0c8: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fe0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fe0cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe0ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe0d0: 0xc04bf90  jal         func_12FE40
    ctx->pc = 0x1FE0D0u;
    SET_GPR_U32(ctx, 31, 0x1FE0D8u);
    ctx->pc = 0x12FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FE40u, 0x1FE0D0u, 0x1FE0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE0D8u;
label_1fe0d8:
    // 0x1fe0d8: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1fe0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1fe0dc: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe0dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe0e0: 0x100003c4  b           . + 4 + (0x3C4 << 2)
    ctx->pc = 0x1FE0E0u;
    {
        const bool branch_taken_0x1fe0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe0e0) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE0E8u;
label_1fe0e8:
    // 0x1fe0e8: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x1fe0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe0ec: 0xa3868b38  sb          $a2, -0x74C8($gp)
    ctx->pc = 0x1fe0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 6));
    // 0x1fe0f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe0f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe0f4: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE0F4u;
    SET_GPR_U32(ctx, 31, 0x1FE0FCu);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE0F4u, 0x1FE0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE0FCu;
label_1fe0fc:
    // 0x1fe0fc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fe0fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fe100: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1fe100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe104: 0x106003bb  beqz        $v1, . + 4 + (0x3BB << 2)
    ctx->pc = 0x1FE104u;
    {
        const bool branch_taken_0x1fe104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe104) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE10Cu;
    // 0x1fe10c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe10cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe110: 0xc04c3a4  jal         func_130E90
    ctx->pc = 0x1FE110u;
    SET_GPR_U32(ctx, 31, 0x1FE118u);
    ctx->pc = 0x130E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E90u, 0x1FE110u, 0x1FE118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE118u;
label_1fe118:
    // 0x1fe118: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1fe118u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe11c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fe11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fe120: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE120u;
    {
        const bool branch_taken_0x1fe120 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe120) {
            ctx->pc = 0x1FE148u;
            goto label_1fe148;
        }
    }
    ctx->pc = 0x1FE128u;
    // 0x1fe128: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE128u;
    {
        const bool branch_taken_0x1fe128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe128) {
            ctx->pc = 0x1FE148u;
            goto label_1fe148;
        }
    }
    ctx->pc = 0x1FE130u;
    // 0x1fe130: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x1fe130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1fe134: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe134u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe138: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x1fe138u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe13c: 0xa3908b3c  sb          $s0, -0x74C4($gp)
    ctx->pc = 0x1fe13cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 16));
    // 0x1fe140: 0x100003ac  b           . + 4 + (0x3AC << 2)
    ctx->pc = 0x1FE140u;
    {
        const bool branch_taken_0x1fe140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe140) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE148u;
label_1fe148:
    // 0x1fe148: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fe148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe14c: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1fe14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1fe150: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FE150u;
    {
        const bool branch_taken_0x1fe150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe150) {
            ctx->pc = 0x1FE1F4u;
            goto label_1fe1f4;
        }
    }
    ctx->pc = 0x1FE158u;
    // 0x1fe158: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fe158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fe15c: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FE15Cu;
    {
        const bool branch_taken_0x1fe15c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe15c) {
            ctx->pc = 0x1FE1D4u;
            goto label_1fe1d4;
        }
    }
    ctx->pc = 0x1FE164u;
    // 0x1fe164: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fe164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fe168: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FE168u;
    {
        const bool branch_taken_0x1fe168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe168) {
            ctx->pc = 0x1FE1C0u;
            goto label_1fe1c0;
        }
    }
    ctx->pc = 0x1FE170u;
    // 0x1fe170: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe174: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE174u;
    {
        const bool branch_taken_0x1fe174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe174) {
            ctx->pc = 0x1FE18Cu;
            goto label_1fe18c;
        }
    }
    ctx->pc = 0x1FE17Cu;
    // 0x1fe17c: 0x1080039d  beqz        $a0, . + 4 + (0x39D << 2)
    ctx->pc = 0x1FE17Cu;
    {
        const bool branch_taken_0x1fe17c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe17c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE184u;
    // 0x1fe184: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1FE184u;
    {
        const bool branch_taken_0x1fe184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe184) {
            ctx->pc = 0x1FE20Cu;
            goto label_1fe20c;
        }
    }
    ctx->pc = 0x1FE18Cu;
label_1fe18c:
    // 0x1fe18c: 0x93838b34  lbu         $v1, -0x74CC($gp)
    ctx->pc = 0x1fe18cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937396)));
    // 0x1fe190: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE190u;
    {
        const bool branch_taken_0x1fe190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe190) {
            ctx->pc = 0x1FE1A8u;
            goto label_1fe1a8;
        }
    }
    ctx->pc = 0x1FE198u;
    // 0x1fe198: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1fe198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1fe19c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe19cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe1a0: 0x10000394  b           . + 4 + (0x394 << 2)
    ctx->pc = 0x1FE1A0u;
    {
        const bool branch_taken_0x1fe1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe1a0) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE1A8u;
label_1fe1a8:
    // 0x1fe1a8: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1fe1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1fe1ac: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe1acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe1b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe1b4: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe1b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe1b8: 0x1000038e  b           . + 4 + (0x38E << 2)
    ctx->pc = 0x1FE1B8u;
    {
        const bool branch_taken_0x1fe1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe1b8) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE1C0u;
label_1fe1c0:
    // 0x1fe1c0: 0xa3808b34  sb          $zero, -0x74CC($gp)
    ctx->pc = 0x1fe1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fe1c4: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1fe1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1fe1c8: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe1cc: 0x10000389  b           . + 4 + (0x389 << 2)
    ctx->pc = 0x1FE1CCu;
    {
        const bool branch_taken_0x1fe1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe1cc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE1D4u;
label_1fe1d4:
    // 0x1fe1d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe1d8: 0xa3838b34  sb          $v1, -0x74CC($gp)
    ctx->pc = 0x1fe1d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe1dc: 0x24100033  addiu       $s0, $zero, 0x33
    ctx->pc = 0x1fe1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1fe1e0: 0xa3908b38  sb          $s0, -0x74C8($gp)
    ctx->pc = 0x1fe1e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 16));
    // 0x1fe1e4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fe1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe1e8: 0xa3848b3c  sb          $a0, -0x74C4($gp)
    ctx->pc = 0x1fe1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fe1ec: 0x10000381  b           . + 4 + (0x381 << 2)
    ctx->pc = 0x1FE1ECu;
    {
        const bool branch_taken_0x1fe1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe1ec) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE1F4u;
label_1fe1f4:
    // 0x1fe1f4: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x1fe1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x1fe1f8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe1fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe200: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe200u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe204: 0x1000037b  b           . + 4 + (0x37B << 2)
    ctx->pc = 0x1FE204u;
    {
        const bool branch_taken_0x1fe204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe204) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE20Cu;
label_1fe20c:
    // 0x1fe20c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1fe20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1fe210: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe210u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe214: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe218: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe218u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe21c: 0x10000375  b           . + 4 + (0x375 << 2)
    ctx->pc = 0x1FE21Cu;
    {
        const bool branch_taken_0x1fe21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe21c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE224u;
label_1fe224:
    // 0x1fe224: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1fe224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe228: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe228u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe22c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe22cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe230: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fe230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1fe234: 0x24656820  addiu       $a1, $v1, 0x6820
    ctx->pc = 0x1fe234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 26656));
    // 0x1fe238: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fe238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1fe23c: 0x24666830  addiu       $a2, $v1, 0x6830
    ctx->pc = 0x1fe23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 26672));
    // 0x1fe240: 0xc04c040  jal         func_130100
    ctx->pc = 0x1FE240u;
    SET_GPR_U32(ctx, 31, 0x1FE248u);
    ctx->pc = 0x130100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130100u, 0x1FE240u, 0x1FE248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE248u;
label_1fe248:
    // 0x1fe248: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fe248u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe24c: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1fe24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1fe250: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe250u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe254: 0x10000367  b           . + 4 + (0x367 << 2)
    ctx->pc = 0x1FE254u;
    {
        const bool branch_taken_0x1fe254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe254) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE25Cu;
label_1fe25c:
    // 0x1fe25c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1fe25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe260: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe260u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe264: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe264u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe268: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE268u;
    SET_GPR_U32(ctx, 31, 0x1FE270u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE268u, 0x1FE270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE270u;
label_1fe270:
    // 0x1fe270: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fe270u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe274: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1fe274u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fe278: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fe278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe27c: 0x240300f7  addiu       $v1, $zero, 0xF7
    ctx->pc = 0x1fe27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x1fe280: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE280u;
    {
        const bool branch_taken_0x1fe280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe280) {
            ctx->pc = 0x1FE2B4u;
            goto label_1fe2b4;
        }
    }
    ctx->pc = 0x1FE288u;
    // 0x1fe288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe28c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE28Cu;
    {
        const bool branch_taken_0x1fe28c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe28c) {
            ctx->pc = 0x1FE2A4u;
            goto label_1fe2a4;
        }
    }
    ctx->pc = 0x1FE294u;
    // 0x1fe294: 0x10800357  beqz        $a0, . + 4 + (0x357 << 2)
    ctx->pc = 0x1FE294u;
    {
        const bool branch_taken_0x1fe294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe294) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE29Cu;
    // 0x1fe29c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE29Cu;
    {
        const bool branch_taken_0x1fe29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe29c) {
            ctx->pc = 0x1FE2C4u;
            goto label_1fe2c4;
        }
    }
    ctx->pc = 0x1FE2A4u;
label_1fe2a4:
    // 0x1fe2a4: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x1fe2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1fe2a8: 0xa3858b3c  sb          $a1, -0x74C4($gp)
    ctx->pc = 0x1fe2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 5));
    // 0x1fe2ac: 0x10000351  b           . + 4 + (0x351 << 2)
    ctx->pc = 0x1FE2ACu;
    {
        const bool branch_taken_0x1fe2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe2ac) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE2B4u;
label_1fe2b4:
    // 0x1fe2b4: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x1fe2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x1fe2b8: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe2bc: 0x1000034d  b           . + 4 + (0x34D << 2)
    ctx->pc = 0x1FE2BCu;
    {
        const bool branch_taken_0x1fe2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe2bc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE2C4u;
label_1fe2c4:
    // 0x1fe2c4: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x1fe2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1fe2c8: 0xa3868b38  sb          $a2, -0x74C8($gp)
    ctx->pc = 0x1fe2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 6));
    // 0x1fe2cc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1fe2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe2d0: 0xa3878b3c  sb          $a3, -0x74C4($gp)
    ctx->pc = 0x1fe2d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 7));
    // 0x1fe2d4: 0x10000347  b           . + 4 + (0x347 << 2)
    ctx->pc = 0x1FE2D4u;
    {
        const bool branch_taken_0x1fe2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe2d4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE2DCu;
label_1fe2dc:
    // 0x1fe2dc: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1fe2dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe2e0: 0xa3888b38  sb          $t0, -0x74C8($gp)
    ctx->pc = 0x1fe2e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 8));
    // 0x1fe2e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe2e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe2e8: 0x3c090026  lui         $t1, 0x26
    ctx->pc = 0x1fe2e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)38 << 16));
    // 0x1fe2ec: 0x25256820  addiu       $a1, $t1, 0x6820
    ctx->pc = 0x1fe2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 26656));
    // 0x1fe2f0: 0xc04bfb4  jal         func_12FED0
    ctx->pc = 0x1FE2F0u;
    SET_GPR_U32(ctx, 31, 0x1FE2F8u);
    ctx->pc = 0x12FED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FED0u, 0x1FE2F0u, 0x1FE2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE2F8u;
label_1fe2f8:
    // 0x1fe2f8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fe2f8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe2fc: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1fe2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1fe300: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe300u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe304: 0x1000033b  b           . + 4 + (0x33B << 2)
    ctx->pc = 0x1FE304u;
    {
        const bool branch_taken_0x1fe304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe304) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE30Cu;
label_1fe30c:
    // 0x1fe30c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1fe30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe310: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fe310u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fe314: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe314u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe318: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE318u;
    SET_GPR_U32(ctx, 31, 0x1FE320u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE318u, 0x1FE320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE320u;
label_1fe320:
    // 0x1fe320: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1fe320u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe324: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x1fe324u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe328: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fe328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe32c: 0x240300f7  addiu       $v1, $zero, 0xF7
    ctx->pc = 0x1fe32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x1fe330: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1FE330u;
    {
        const bool branch_taken_0x1fe330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe330) {
            ctx->pc = 0x1FE36Cu;
            goto label_1fe36c;
        }
    }
    ctx->pc = 0x1FE338u;
    // 0x1fe338: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe33c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE33Cu;
    {
        const bool branch_taken_0x1fe33c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe33c) {
            ctx->pc = 0x1FE354u;
            goto label_1fe354;
        }
    }
    ctx->pc = 0x1FE344u;
    // 0x1fe344: 0x1080032b  beqz        $a0, . + 4 + (0x32B << 2)
    ctx->pc = 0x1FE344u;
    {
        const bool branch_taken_0x1fe344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe344) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE34Cu;
    // 0x1fe34c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FE34Cu;
    {
        const bool branch_taken_0x1fe34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe34c) {
            ctx->pc = 0x1FE384u;
            goto label_1fe384;
        }
    }
    ctx->pc = 0x1FE354u;
label_1fe354:
    // 0x1fe354: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1fe354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1fe358: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe358u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe35c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe360: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe360u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe364: 0x10000323  b           . + 4 + (0x323 << 2)
    ctx->pc = 0x1FE364u;
    {
        const bool branch_taken_0x1fe364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe364) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE36Cu;
label_1fe36c:
    // 0x1fe36c: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1fe36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1fe370: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe370u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe374: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe378: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe378u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe37c: 0x1000031d  b           . + 4 + (0x31D << 2)
    ctx->pc = 0x1FE37Cu;
    {
        const bool branch_taken_0x1fe37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe37c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE384u;
label_1fe384:
    // 0x1fe384: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1fe384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1fe388: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe388u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe38c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe390: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe390u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe394: 0x10000317  b           . + 4 + (0x317 << 2)
    ctx->pc = 0x1FE394u;
    {
        const bool branch_taken_0x1fe394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe394) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE39Cu;
label_1fe39c:
    // 0x1fe39c: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1fe39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1fe3a0: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe3a4: 0x10000313  b           . + 4 + (0x313 << 2)
    ctx->pc = 0x1FE3A4u;
    {
        const bool branch_taken_0x1fe3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe3a4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE3ACu;
label_1fe3ac:
    // 0x1fe3ac: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x1fe3acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe3b0: 0xa3908b38  sb          $s0, -0x74C8($gp)
    ctx->pc = 0x1fe3b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 16));
    // 0x1fe3b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe3b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe3b8: 0xc04bf90  jal         func_12FE40
    ctx->pc = 0x1FE3B8u;
    SET_GPR_U32(ctx, 31, 0x1FE3C0u);
    ctx->pc = 0x12FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FE40u, 0x1FE3B8u, 0x1FE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE3C0u;
label_1fe3c0:
    // 0x1fe3c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fe3c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe3c4: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x1fe3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1fe3c8: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe3c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe3cc: 0x10000309  b           . + 4 + (0x309 << 2)
    ctx->pc = 0x1FE3CCu;
    {
        const bool branch_taken_0x1fe3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe3cc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE3D4u;
label_1fe3d4:
    // 0x1fe3d4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fe3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe3d8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe3d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe3dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe3dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe3e0: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE3E0u;
    SET_GPR_U32(ctx, 31, 0x1FE3E8u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE3E0u, 0x1FE3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE3E8u;
label_1fe3e8:
    // 0x1fe3e8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fe3e8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe3ec: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1fe3ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fe3f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1fe3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe3f4: 0x106002ff  beqz        $v1, . + 4 + (0x2FF << 2)
    ctx->pc = 0x1FE3F4u;
    {
        const bool branch_taken_0x1fe3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe3f4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE3FCu;
    // 0x1fe3fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe3fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe400: 0xc04c3a4  jal         func_130E90
    ctx->pc = 0x1FE400u;
    SET_GPR_U32(ctx, 31, 0x1FE408u);
    ctx->pc = 0x130E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E90u, 0x1FE400u, 0x1FE408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE408u;
label_1fe408:
    // 0x1fe408: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1fe408u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe40c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fe40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fe410: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE410u;
    {
        const bool branch_taken_0x1fe410 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe410) {
            ctx->pc = 0x1FE438u;
            goto label_1fe438;
        }
    }
    ctx->pc = 0x1FE418u;
    // 0x1fe418: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE418u;
    {
        const bool branch_taken_0x1fe418 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe418) {
            ctx->pc = 0x1FE438u;
            goto label_1fe438;
        }
    }
    ctx->pc = 0x1FE420u;
    // 0x1fe420: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x1fe420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x1fe424: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe424u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe428: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe42c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe42cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe430: 0x100002f0  b           . + 4 + (0x2F0 << 2)
    ctx->pc = 0x1FE430u;
    {
        const bool branch_taken_0x1fe430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe430) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE438u;
label_1fe438:
    // 0x1fe438: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fe438u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe43c: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1fe43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1fe440: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1FE440u;
    {
        const bool branch_taken_0x1fe440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe440) {
            ctx->pc = 0x1FE4DCu;
            goto label_1fe4dc;
        }
    }
    ctx->pc = 0x1FE448u;
    // 0x1fe448: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fe448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fe44c: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FE44Cu;
    {
        const bool branch_taken_0x1fe44c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe44c) {
            ctx->pc = 0x1FE4C0u;
            goto label_1fe4c0;
        }
    }
    ctx->pc = 0x1FE454u;
    // 0x1fe454: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fe454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fe458: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FE458u;
    {
        const bool branch_taken_0x1fe458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe458) {
            ctx->pc = 0x1FE4ACu;
            goto label_1fe4ac;
        }
    }
    ctx->pc = 0x1FE460u;
    // 0x1fe460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe464: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE464u;
    {
        const bool branch_taken_0x1fe464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe464) {
            ctx->pc = 0x1FE47Cu;
            goto label_1fe47c;
        }
    }
    ctx->pc = 0x1FE46Cu;
    // 0x1fe46c: 0x108002e1  beqz        $a0, . + 4 + (0x2E1 << 2)
    ctx->pc = 0x1FE46Cu;
    {
        const bool branch_taken_0x1fe46c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe46c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE474u;
    // 0x1fe474: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1FE474u;
    {
        const bool branch_taken_0x1fe474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe474) {
            ctx->pc = 0x1FE4F4u;
            goto label_1fe4f4;
        }
    }
    ctx->pc = 0x1FE47Cu;
label_1fe47c:
    // 0x1fe47c: 0x93838b34  lbu         $v1, -0x74CC($gp)
    ctx->pc = 0x1fe47cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937396)));
    // 0x1fe480: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE480u;
    {
        const bool branch_taken_0x1fe480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe480) {
            ctx->pc = 0x1FE498u;
            goto label_1fe498;
        }
    }
    ctx->pc = 0x1FE488u;
    // 0x1fe488: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x1fe488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1fe48c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe48cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe490: 0x100002d8  b           . + 4 + (0x2D8 << 2)
    ctx->pc = 0x1FE490u;
    {
        const bool branch_taken_0x1fe490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe490) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE498u;
label_1fe498:
    // 0x1fe498: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x1fe498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1fe49c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe49cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe4a0: 0xa3808b3c  sb          $zero, -0x74C4($gp)
    ctx->pc = 0x1fe4a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fe4a4: 0x100002d3  b           . + 4 + (0x2D3 << 2)
    ctx->pc = 0x1FE4A4u;
    {
        const bool branch_taken_0x1fe4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe4a4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE4ACu;
label_1fe4ac:
    // 0x1fe4ac: 0xa3808b34  sb          $zero, -0x74CC($gp)
    ctx->pc = 0x1fe4acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fe4b0: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x1fe4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1fe4b4: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe4b8: 0x100002ce  b           . + 4 + (0x2CE << 2)
    ctx->pc = 0x1FE4B8u;
    {
        const bool branch_taken_0x1fe4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe4b8) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE4C0u;
label_1fe4c0:
    // 0x1fe4c0: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x1fe4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1fe4c4: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe4c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fe4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe4cc: 0xa3858b34  sb          $a1, -0x74CC($gp)
    ctx->pc = 0x1fe4ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 5));
    // 0x1fe4d0: 0xa3808b3c  sb          $zero, -0x74C4($gp)
    ctx->pc = 0x1fe4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fe4d4: 0x100002c7  b           . + 4 + (0x2C7 << 2)
    ctx->pc = 0x1FE4D4u;
    {
        const bool branch_taken_0x1fe4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe4d4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE4DCu;
label_1fe4dc:
    // 0x1fe4dc: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x1fe4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x1fe4e0: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe4e4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1fe4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe4e8: 0xa3868b3c  sb          $a2, -0x74C4($gp)
    ctx->pc = 0x1fe4e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 6));
    // 0x1fe4ec: 0x100002c1  b           . + 4 + (0x2C1 << 2)
    ctx->pc = 0x1FE4ECu;
    {
        const bool branch_taken_0x1fe4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe4ec) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE4F4u;
label_1fe4f4:
    // 0x1fe4f4: 0x24070048  addiu       $a3, $zero, 0x48
    ctx->pc = 0x1fe4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fe4f8: 0xa3878b38  sb          $a3, -0x74C8($gp)
    ctx->pc = 0x1fe4f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 7));
    // 0x1fe4fc: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x1fe4fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe500: 0xa3888b3c  sb          $t0, -0x74C4($gp)
    ctx->pc = 0x1fe500u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 8));
    // 0x1fe504: 0x100002bb  b           . + 4 + (0x2BB << 2)
    ctx->pc = 0x1FE504u;
    {
        const bool branch_taken_0x1fe504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe504) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE50Cu;
label_1fe50c:
    // 0x1fe50c: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x1fe50cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe510: 0xa3898b38  sb          $t1, -0x74C8($gp)
    ctx->pc = 0x1fe510u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 9));
    // 0x1fe514: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe514u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe518: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1fe518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1fe51c: 0x24456820  addiu       $a1, $v0, 0x6820
    ctx->pc = 0x1fe51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 26656));
    // 0x1fe520: 0xc04bfb4  jal         func_12FED0
    ctx->pc = 0x1FE520u;
    SET_GPR_U32(ctx, 31, 0x1FE528u);
    ctx->pc = 0x12FED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FED0u, 0x1FE520u, 0x1FE528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE528u;
label_1fe528:
    // 0x1fe528: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x1fe528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x1fe52c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe52cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe530: 0x100002b0  b           . + 4 + (0x2B0 << 2)
    ctx->pc = 0x1FE530u;
    {
        const bool branch_taken_0x1fe530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe530) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE538u;
label_1fe538:
    // 0x1fe538: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x1fe538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe53c: 0xa3908b38  sb          $s0, -0x74C8($gp)
    ctx->pc = 0x1fe53cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 16));
    // 0x1fe540: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe540u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe544: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE544u;
    SET_GPR_U32(ctx, 31, 0x1FE54Cu);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE544u, 0x1FE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE54Cu;
label_1fe54c:
    // 0x1fe54c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fe54cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe550: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1fe550u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fe554: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fe554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe558: 0x240300f7  addiu       $v1, $zero, 0xF7
    ctx->pc = 0x1fe558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    // 0x1fe55c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE55Cu;
    {
        const bool branch_taken_0x1fe55c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe55c) {
            ctx->pc = 0x1FE590u;
            goto label_1fe590;
        }
    }
    ctx->pc = 0x1FE564u;
    // 0x1fe564: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe568: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE568u;
    {
        const bool branch_taken_0x1fe568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe568) {
            ctx->pc = 0x1FE580u;
            goto label_1fe580;
        }
    }
    ctx->pc = 0x1FE570u;
    // 0x1fe570: 0x108002a0  beqz        $a0, . + 4 + (0x2A0 << 2)
    ctx->pc = 0x1FE570u;
    {
        const bool branch_taken_0x1fe570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe570) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE578u;
    // 0x1fe578: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE578u;
    {
        const bool branch_taken_0x1fe578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe578) {
            ctx->pc = 0x1FE5A0u;
            goto label_1fe5a0;
        }
    }
    ctx->pc = 0x1FE580u;
label_1fe580:
    // 0x1fe580: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x1fe580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1fe584: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe584u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe588: 0x1000029a  b           . + 4 + (0x29A << 2)
    ctx->pc = 0x1FE588u;
    {
        const bool branch_taken_0x1fe588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe588) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE590u;
label_1fe590:
    // 0x1fe590: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x1fe590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1fe594: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe594u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe598: 0x10000296  b           . + 4 + (0x296 << 2)
    ctx->pc = 0x1FE598u;
    {
        const bool branch_taken_0x1fe598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe598) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE5A0u;
label_1fe5a0:
    // 0x1fe5a0: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x1fe5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fe5a4: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe5a8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe5ac: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe5acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe5b0: 0x10000290  b           . + 4 + (0x290 << 2)
    ctx->pc = 0x1FE5B0u;
    {
        const bool branch_taken_0x1fe5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe5b0) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE5B8u;
label_1fe5b8:
    // 0x1fe5b8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1fe5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe5bc: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fe5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fe5c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe5c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe5c4: 0xc04c3b4  jal         func_130ED0
    ctx->pc = 0x1FE5C4u;
    SET_GPR_U32(ctx, 31, 0x1FE5CCu);
    ctx->pc = 0x130ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130ED0u, 0x1FE5C4u, 0x1FE5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE5CCu;
label_1fe5cc:
    // 0x1fe5cc: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1fe5ccu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe5d0: 0x8f908b40  lw          $s0, -0x74C0($gp)
    ctx->pc = 0x1fe5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937408)));
    // 0x1fe5d4: 0x250082a  slt         $at, $s2, $s0
    ctx->pc = 0x1fe5d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1fe5d8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE5D8u;
    {
        const bool branch_taken_0x1fe5d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe5d8) {
            ctx->pc = 0x1FE5F8u;
            goto label_1fe5f8;
        }
    }
    ctx->pc = 0x1FE5E0u;
    // 0x1fe5e0: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x1fe5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1fe5e4: 0xa3848b38  sb          $a0, -0x74C8($gp)
    ctx->pc = 0x1fe5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fe5e8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe5ec: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe5f0: 0x10000280  b           . + 4 + (0x280 << 2)
    ctx->pc = 0x1FE5F0u;
    {
        const bool branch_taken_0x1fe5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe5f0) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE5F8u;
label_1fe5f8:
    // 0x1fe5f8: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x1fe5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1fe5fc: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe600: 0x1000027c  b           . + 4 + (0x27C << 2)
    ctx->pc = 0x1FE600u;
    {
        const bool branch_taken_0x1fe600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe600) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE608u;
label_1fe608:
    // 0x1fe608: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fe608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe60c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe60cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe610: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe610u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe614: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fe614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1fe618: 0x24656820  addiu       $a1, $v1, 0x6820
    ctx->pc = 0x1fe618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 26656));
    // 0x1fe61c: 0xc04bfe8  jal         func_12FFA0
    ctx->pc = 0x1FE61Cu;
    SET_GPR_U32(ctx, 31, 0x1FE624u);
    ctx->pc = 0x12FFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FFA0u, 0x1FE61Cu, 0x1FE624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE624u;
label_1fe624:
    // 0x1fe624: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fe624u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe628: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x1fe628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1fe62c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe62cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe630: 0x10000270  b           . + 4 + (0x270 << 2)
    ctx->pc = 0x1FE630u;
    {
        const bool branch_taken_0x1fe630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe630) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE638u;
label_1fe638:
    // 0x1fe638: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1fe638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe63c: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fe63cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fe640: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe640u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe644: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE644u;
    SET_GPR_U32(ctx, 31, 0x1FE64Cu);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE644u, 0x1FE64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE64Cu;
label_1fe64c:
    // 0x1fe64c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fe64cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fe650: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fe650u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe654: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe658: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE658u;
    {
        const bool branch_taken_0x1fe658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe658) {
            ctx->pc = 0x1FE670u;
            goto label_1fe670;
        }
    }
    ctx->pc = 0x1FE660u;
    // 0x1fe660: 0x10800264  beqz        $a0, . + 4 + (0x264 << 2)
    ctx->pc = 0x1FE660u;
    {
        const bool branch_taken_0x1fe660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe660) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE668u;
    // 0x1fe668: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE668u;
    {
        const bool branch_taken_0x1fe668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe668) {
            ctx->pc = 0x1FE680u;
            goto label_1fe680;
        }
    }
    ctx->pc = 0x1FE670u;
label_1fe670:
    // 0x1fe670: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x1fe670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1fe674: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe674u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe678: 0x1000025e  b           . + 4 + (0x25E << 2)
    ctx->pc = 0x1FE678u;
    {
        const bool branch_taken_0x1fe678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe678) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE680u;
label_1fe680:
    // 0x1fe680: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x1fe680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fe684: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe684u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe688: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe68c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe68cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe690: 0x10000258  b           . + 4 + (0x258 << 2)
    ctx->pc = 0x1FE690u;
    {
        const bool branch_taken_0x1fe690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe690) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE698u;
label_1fe698:
    // 0x1fe698: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1fe698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe69c: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fe69cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fe6a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fe6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fe6a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe6a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe6a8: 0x0  nop
    ctx->pc = 0x1fe6a8u;
    // NOP
    // 0x1fe6ac: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x1fe6acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1fe6b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fe6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fe6b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe6b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe6b8: 0x0  nop
    ctx->pc = 0x1fe6b8u;
    // NOP
    // 0x1fe6bc: 0xe7a00114  swc1        $f0, 0x114($sp)
    ctx->pc = 0x1fe6bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x1fe6c0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fe6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fe6c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe6c8: 0x0  nop
    ctx->pc = 0x1fe6c8u;
    // NOP
    // 0x1fe6cc: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x1fe6ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x1fe6d0: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1fe6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1fe6d4: 0xc04a240  jal         func_128900
    ctx->pc = 0x1FE6D4u;
    SET_GPR_U32(ctx, 31, 0x1FE6DCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1FE6D4u, 0x1FE6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE6DCu;
label_1fe6dc:
    // 0x1fe6dc: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1fe6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1fe6e0: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1fe6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1fe6e4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1fe6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1fe6e8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1fe6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1fe6ec: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x1fe6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
    // 0x1fe6f0: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1fe6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1fe6f4: 0xffa00030  sd          $zero, 0x30($sp)
    ctx->pc = 0x1fe6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 0));
    // 0x1fe6f8: 0xffa00038  sd          $zero, 0x38($sp)
    ctx->pc = 0x1fe6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 0));
    // 0x1fe6fc: 0xc7a00118  lwc1        $f0, 0x118($sp)
    ctx->pc = 0x1fe6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe700: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1fe700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1fe704: 0x3c033f23  lui         $v1, 0x3F23
    ctx->pc = 0x1fe704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe708: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x1fe708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x1fe70c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fe70cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe710: 0x0  nop
    ctx->pc = 0x1fe710u;
    // NOP
    // 0x1fe714: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1fe714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1fe718: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe71c: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe71cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe720: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe720u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe724: 0x0  nop
    ctx->pc = 0x1fe724u;
    // NOP
    // 0x1fe728: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1fe728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1fe72c: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe72cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe730: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe730u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe734: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe734u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe738: 0x0  nop
    ctx->pc = 0x1fe738u;
    // NOP
    // 0x1fe73c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1fe73cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1fe740: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe744: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe748: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe748u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe74c: 0x0  nop
    ctx->pc = 0x1fe74cu;
    // NOP
    // 0x1fe750: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1fe750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1fe754: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe754u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe758: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe75c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe75cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe760: 0x0  nop
    ctx->pc = 0x1fe760u;
    // NOP
    // 0x1fe764: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1fe764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1fe768: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe76c: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe76cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe770: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe770u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe774: 0x0  nop
    ctx->pc = 0x1fe774u;
    // NOP
    // 0x1fe778: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1fe778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1fe77c: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe780: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe784: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe784u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe788: 0x0  nop
    ctx->pc = 0x1fe788u;
    // NOP
    // 0x1fe78c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1fe78cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1fe790: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe794: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe798: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe798u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe79c: 0x0  nop
    ctx->pc = 0x1fe79cu;
    // NOP
    // 0x1fe7a0: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1fe7a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1fe7a4: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe7a8: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe7a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe7ac: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe7acu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe7b0: 0x0  nop
    ctx->pc = 0x1fe7b0u;
    // NOP
    // 0x1fe7b4: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1fe7b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1fe7b8: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe7bc: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe7bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe7c0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe7c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe7c4: 0x0  nop
    ctx->pc = 0x1fe7c4u;
    // NOP
    // 0x1fe7c8: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1fe7c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1fe7cc: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe7d0: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe7d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe7d4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe7d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe7d8: 0x0  nop
    ctx->pc = 0x1fe7d8u;
    // NOP
    // 0x1fe7dc: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x1fe7dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1fe7e0: 0x3c043f23  lui         $a0, 0x3F23
    ctx->pc = 0x1fe7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16163 << 16));
    // 0x1fe7e4: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1fe7e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1fe7e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fe7e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe7ec: 0x0  nop
    ctx->pc = 0x1fe7ecu;
    // NOP
    // 0x1fe7f0: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1fe7f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1fe7f4: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1fe7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1fe7f8: 0x24846840  addiu       $a0, $a0, 0x6840
    ctx->pc = 0x1fe7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26688));
    // 0x1fe7fc: 0xffa400a8  sd          $a0, 0xA8($sp)
    ctx->pc = 0x1fe7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 4));
    // 0x1fe800: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1fe800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1fe804: 0x24846858  addiu       $a0, $a0, 0x6858
    ctx->pc = 0x1fe804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26712));
    // 0x1fe808: 0xffa400b0  sd          $a0, 0xB0($sp)
    ctx->pc = 0x1fe808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 4));
    // 0x1fe80c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1fe80cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1fe810: 0x24846868  addiu       $a0, $a0, 0x6868
    ctx->pc = 0x1fe810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26728));
    // 0x1fe814: 0xffa400b8  sd          $a0, 0xB8($sp)
    ctx->pc = 0x1fe814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 4));
    // 0x1fe818: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x1fe818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x1fe81c: 0x24846878  addiu       $a0, $a0, 0x6878
    ctx->pc = 0x1fe81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26744));
    // 0x1fe820: 0xffa400c0  sd          $a0, 0xC0($sp)
    ctx->pc = 0x1fe820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 4));
    // 0x1fe824: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe824u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe828: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1fe828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1fe82c: 0x24a56820  addiu       $a1, $a1, 0x6820
    ctx->pc = 0x1fe82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26656));
    // 0x1fe830: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1fe830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fe834: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1fe834u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe838: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1fe838u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe83c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x1fe83cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe840: 0x70005628  paddub      $t2, $zero, $zero
    ctx->pc = 0x1fe840u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe844: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x1fe844u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe848: 0xc7ac0110  lwc1        $f12, 0x110($sp)
    ctx->pc = 0x1fe848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1fe84c: 0xc7ad0114  lwc1        $f13, 0x114($sp)
    ctx->pc = 0x1fe84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1fe850: 0xc7ae0118  lwc1        $f14, 0x118($sp)
    ctx->pc = 0x1fe850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1fe854: 0xc7af0110  lwc1        $f15, 0x110($sp)
    ctx->pc = 0x1fe854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1fe858: 0xc7b00114  lwc1        $f16, 0x114($sp)
    ctx->pc = 0x1fe858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1fe85c: 0xc7b10118  lwc1        $f17, 0x118($sp)
    ctx->pc = 0x1fe85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1fe860: 0xc7b20110  lwc1        $f18, 0x110($sp)
    ctx->pc = 0x1fe860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1fe864: 0xc7b30114  lwc1        $f19, 0x114($sp)
    ctx->pc = 0x1fe864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x1fe868: 0xc04c160  jal         func_130580
    ctx->pc = 0x1FE868u;
    SET_GPR_U32(ctx, 31, 0x1FE870u);
    ctx->pc = 0x130580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130580u, 0x1FE868u, 0x1FE870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE870u;
label_1fe870:
    // 0x1fe870: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fe870u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe874: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1fe874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fe878: 0xa3848b3c  sb          $a0, -0x74C4($gp)
    ctx->pc = 0x1fe878u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fe87c: 0x100001dd  b           . + 4 + (0x1DD << 2)
    ctx->pc = 0x1FE87Cu;
    {
        const bool branch_taken_0x1fe87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe87c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE884u;
label_1fe884:
    // 0x1fe884: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1fe884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe888: 0xa3848b38  sb          $a0, -0x74C8($gp)
    ctx->pc = 0x1fe888u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fe88c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe88cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe890: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE890u;
    SET_GPR_U32(ctx, 31, 0x1FE898u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE890u, 0x1FE898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE898u;
label_1fe898:
    // 0x1fe898: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fe898u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe89c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1fe89cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1fe8a0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1fe8a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe8a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fe8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe8a8: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE8A8u;
    {
        const bool branch_taken_0x1fe8a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fe8a8) {
            ctx->pc = 0x1FE8C0u;
            goto label_1fe8c0;
        }
    }
    ctx->pc = 0x1FE8B0u;
    // 0x1fe8b0: 0x10a001d0  beqz        $a1, . + 4 + (0x1D0 << 2)
    ctx->pc = 0x1FE8B0u;
    {
        const bool branch_taken_0x1fe8b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe8b0) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE8B8u;
    // 0x1fe8b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE8B8u;
    {
        const bool branch_taken_0x1fe8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe8b8) {
            ctx->pc = 0x1FE8D0u;
            goto label_1fe8d0;
        }
    }
    ctx->pc = 0x1FE8C0u;
label_1fe8c0:
    // 0x1fe8c0: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x1fe8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x1fe8c4: 0xa3848b3c  sb          $a0, -0x74C4($gp)
    ctx->pc = 0x1fe8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fe8c8: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x1FE8C8u;
    {
        const bool branch_taken_0x1fe8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe8c8) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE8D0u;
label_1fe8d0:
    // 0x1fe8d0: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1fe8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fe8d4: 0xa3848b38  sb          $a0, -0x74C8($gp)
    ctx->pc = 0x1fe8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fe8d8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fe8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe8dc: 0xa3848b3c  sb          $a0, -0x74C4($gp)
    ctx->pc = 0x1fe8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fe8e0: 0x100001c4  b           . + 4 + (0x1C4 << 2)
    ctx->pc = 0x1FE8E0u;
    {
        const bool branch_taken_0x1fe8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe8e0) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE8E8u;
label_1fe8e8:
    // 0x1fe8e8: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1fe8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe8ec: 0xa3848b38  sb          $a0, -0x74C8($gp)
    ctx->pc = 0x1fe8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fe8f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe8f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe8f4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1fe8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1fe8f8: 0x24426820  addiu       $v0, $v0, 0x6820
    ctx->pc = 0x1fe8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26656));
    // 0x1fe8fc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fe8fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe900: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fe900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1fe904: 0x24666858  addiu       $a2, $v1, 0x6858
    ctx->pc = 0x1fe904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 26712));
    // 0x1fe908: 0x8f828b78  lw          $v0, -0x7488($gp)
    ctx->pc = 0x1fe908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937464)));
    // 0x1fe90c: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1fe90cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe910: 0x8f908b4c  lw          $s0, -0x74B4($gp)
    ctx->pc = 0x1fe910u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937420)));
    // 0x1fe914: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x1fe914u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1fe918: 0xc04c070  jal         func_1301C0
    ctx->pc = 0x1FE918u;
    SET_GPR_U32(ctx, 31, 0x1FE920u);
    ctx->pc = 0x1301C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1301C0u, 0x1FE918u, 0x1FE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE920u;
label_1fe920:
    // 0x1fe920: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1fe920u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe924: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x1fe924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x1fe928: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe928u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe92c: 0x100001b1  b           . + 4 + (0x1B1 << 2)
    ctx->pc = 0x1FE92Cu;
    {
        const bool branch_taken_0x1fe92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe92c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE934u;
label_1fe934:
    // 0x1fe934: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fe934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe938: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe938u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe93c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe93cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe940: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE940u;
    SET_GPR_U32(ctx, 31, 0x1FE948u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE940u, 0x1FE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE948u;
label_1fe948:
    // 0x1fe948: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fe948u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe94c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1fe94cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fe950: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fe950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe954: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe958: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE958u;
    {
        const bool branch_taken_0x1fe958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe958) {
            ctx->pc = 0x1FE970u;
            goto label_1fe970;
        }
    }
    ctx->pc = 0x1FE960u;
    // 0x1fe960: 0x108001a4  beqz        $a0, . + 4 + (0x1A4 << 2)
    ctx->pc = 0x1FE960u;
    {
        const bool branch_taken_0x1fe960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe960) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE968u;
    // 0x1fe968: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE968u;
    {
        const bool branch_taken_0x1fe968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe968) {
            ctx->pc = 0x1FE980u;
            goto label_1fe980;
        }
    }
    ctx->pc = 0x1FE970u;
label_1fe970:
    // 0x1fe970: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x1fe970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1fe974: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe974u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe978: 0x1000019e  b           . + 4 + (0x19E << 2)
    ctx->pc = 0x1FE978u;
    {
        const bool branch_taken_0x1fe978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe978) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE980u;
label_1fe980:
    // 0x1fe980: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x1fe980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fe984: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe984u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe988: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fe988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe98c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe98cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe990: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x1FE990u;
    {
        const bool branch_taken_0x1fe990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe990) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE998u;
label_1fe998:
    // 0x1fe998: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1fe998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe99c: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fe99cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fe9a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe9a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe9a4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1fe9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1fe9a8: 0x24456820  addiu       $a1, $v0, 0x6820
    ctx->pc = 0x1fe9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 26656));
    // 0x1fe9ac: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1fe9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1fe9b0: 0x24426868  addiu       $v0, $v0, 0x6868
    ctx->pc = 0x1fe9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26728));
    // 0x1fe9b4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1fe9b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe9b8: 0x8f908b74  lw          $s0, -0x748C($gp)
    ctx->pc = 0x1fe9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937460)));
    // 0x1fe9bc: 0x72003e28  paddub      $a3, $s0, $zero
    ctx->pc = 0x1fe9bcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1fe9c0: 0x8f888b48  lw          $t0, -0x74B8($gp)
    ctx->pc = 0x1fe9c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937416)));
    // 0x1fe9c4: 0xc04c070  jal         func_1301C0
    ctx->pc = 0x1FE9C4u;
    SET_GPR_U32(ctx, 31, 0x1FE9CCu);
    ctx->pc = 0x1301C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1301C0u, 0x1FE9C4u, 0x1FE9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE9CCu;
label_1fe9cc:
    // 0x1fe9cc: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x1fe9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1fe9d0: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fe9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe9d4: 0x10000187  b           . + 4 + (0x187 << 2)
    ctx->pc = 0x1FE9D4u;
    {
        const bool branch_taken_0x1fe9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe9d4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FE9DCu;
label_1fe9dc:
    // 0x1fe9dc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fe9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe9e0: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fe9e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fe9e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fe9e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fe9e8: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FE9E8u;
    SET_GPR_U32(ctx, 31, 0x1FE9F0u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FE9E8u, 0x1FE9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE9F0u;
label_1fe9f0:
    // 0x1fe9f0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fe9f0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fe9f4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1fe9f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fe9f8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fe9f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fe9fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fe9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fea00: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEA00u;
    {
        const bool branch_taken_0x1fea00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fea00) {
            ctx->pc = 0x1FEA18u;
            goto label_1fea18;
        }
    }
    ctx->pc = 0x1FEA08u;
    // 0x1fea08: 0x1080017a  beqz        $a0, . + 4 + (0x17A << 2)
    ctx->pc = 0x1FEA08u;
    {
        const bool branch_taken_0x1fea08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea08) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEA10u;
    // 0x1fea10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEA10u;
    {
        const bool branch_taken_0x1fea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea10) {
            ctx->pc = 0x1FEA28u;
            goto label_1fea28;
        }
    }
    ctx->pc = 0x1FEA18u;
label_1fea18:
    // 0x1fea18: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x1fea18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x1fea1c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fea1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fea20: 0x10000174  b           . + 4 + (0x174 << 2)
    ctx->pc = 0x1FEA20u;
    {
        const bool branch_taken_0x1fea20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea20) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEA28u;
label_1fea28:
    // 0x1fea28: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x1fea28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fea2c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fea2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fea30: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fea30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fea34: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fea34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fea38: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x1FEA38u;
    {
        const bool branch_taken_0x1fea38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea38) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEA40u;
label_1fea40:
    // 0x1fea40: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fea40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fea44: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fea44u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fea48: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fea48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fea4c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1fea50: 0x24656820  addiu       $a1, $v1, 0x6820
    ctx->pc = 0x1fea50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 26656));
    // 0x1fea54: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fea54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1fea58: 0x24666878  addiu       $a2, $v1, 0x6878
    ctx->pc = 0x1fea58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 26744));
    // 0x1fea5c: 0x8f878b70  lw          $a3, -0x7490($gp)
    ctx->pc = 0x1fea5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937456)));
    // 0x1fea60: 0x8f888b44  lw          $t0, -0x74BC($gp)
    ctx->pc = 0x1fea60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937412)));
    // 0x1fea64: 0xc04c070  jal         func_1301C0
    ctx->pc = 0x1FEA64u;
    SET_GPR_U32(ctx, 31, 0x1FEA6Cu);
    ctx->pc = 0x1301C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1301C0u, 0x1FEA64u, 0x1FEA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA6Cu;
label_1fea6c:
    // 0x1fea6c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fea6cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fea70: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x1fea70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x1fea74: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fea74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fea78: 0x1000015e  b           . + 4 + (0x15E << 2)
    ctx->pc = 0x1FEA78u;
    {
        const bool branch_taken_0x1fea78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea78) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEA80u;
label_1fea80:
    // 0x1fea80: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fea80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fea84: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fea84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fea88: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fea88u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fea8c: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FEA8Cu;
    SET_GPR_U32(ctx, 31, 0x1FEA94u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FEA8Cu, 0x1FEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA94u;
label_1fea94:
    // 0x1fea94: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fea94u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fea98: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1fea98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fea9c: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x1fea9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1feaa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1feaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1feaa4: 0x12430005  beq         $s2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEAA4u;
    {
        const bool branch_taken_0x1feaa4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x1feaa4) {
            ctx->pc = 0x1FEABCu;
            goto label_1feabc;
        }
    }
    ctx->pc = 0x1FEAACu;
    // 0x1feaac: 0x12400151  beqz        $s2, . + 4 + (0x151 << 2)
    ctx->pc = 0x1FEAACu;
    {
        const bool branch_taken_0x1feaac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feaac) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEAB4u;
    // 0x1feab4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEAB4u;
    {
        const bool branch_taken_0x1feab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feab4) {
            ctx->pc = 0x1FEACCu;
            goto label_1feacc;
        }
    }
    ctx->pc = 0x1FEABCu;
label_1feabc:
    // 0x1feabc: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x1feabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1feac0: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1feac0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feac4: 0x1000014b  b           . + 4 + (0x14B << 2)
    ctx->pc = 0x1FEAC4u;
    {
        const bool branch_taken_0x1feac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feac4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEACCu;
label_1feacc:
    // 0x1feacc: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x1feaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1fead0: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fead0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fead4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fead4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fead8: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fead8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feadc: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x1FEADCu;
    {
        const bool branch_taken_0x1feadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feadc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEAE4u;
label_1feae4:
    // 0x1feae4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1feae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1feae8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1feae8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feaec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1feaecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1feaf0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1feaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1feaf4: 0x24426820  addiu       $v0, $v0, 0x6820
    ctx->pc = 0x1feaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26656));
    // 0x1feaf8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1feaf8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1feafc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1feafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1feb00: 0x24666830  addiu       $a2, $v1, 0x6830
    ctx->pc = 0x1feb00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 26672));
    // 0x1feb04: 0x8f828b6c  lw          $v0, -0x7494($gp)
    ctx->pc = 0x1feb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937452)));
    // 0x1feb08: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1feb08u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1feb0c: 0x8f908b68  lw          $s0, -0x7498($gp)
    ctx->pc = 0x1feb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937448)));
    // 0x1feb10: 0x72004628  paddub      $t0, $s0, $zero
    ctx->pc = 0x1feb10u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1feb14: 0xc04c070  jal         func_1301C0
    ctx->pc = 0x1FEB14u;
    SET_GPR_U32(ctx, 31, 0x1FEB1Cu);
    ctx->pc = 0x1301C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1301C0u, 0x1FEB14u, 0x1FEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEB1Cu;
label_1feb1c:
    // 0x1feb1c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1feb1cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1feb20: 0x24110050  addiu       $s1, $zero, 0x50
    ctx->pc = 0x1feb20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1feb24: 0xa3918b3c  sb          $s1, -0x74C4($gp)
    ctx->pc = 0x1feb24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 17));
    // 0x1feb28: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x1FEB28u;
    {
        const bool branch_taken_0x1feb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb28) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEB30u;
label_1feb30:
    // 0x1feb30: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1feb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1feb34: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1feb34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feb38: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1feb38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1feb3c: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FEB3Cu;
    SET_GPR_U32(ctx, 31, 0x1FEB44u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FEB3Cu, 0x1FEB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEB44u;
label_1feb44:
    // 0x1feb44: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1feb44u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1feb48: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1feb48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1feb4c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1feb4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1feb50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1feb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1feb54: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEB54u;
    {
        const bool branch_taken_0x1feb54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1feb54) {
            ctx->pc = 0x1FEB6Cu;
            goto label_1feb6c;
        }
    }
    ctx->pc = 0x1FEB5Cu;
    // 0x1feb5c: 0x10800125  beqz        $a0, . + 4 + (0x125 << 2)
    ctx->pc = 0x1FEB5Cu;
    {
        const bool branch_taken_0x1feb5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb5c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEB64u;
    // 0x1feb64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEB64u;
    {
        const bool branch_taken_0x1feb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb64) {
            ctx->pc = 0x1FEB7Cu;
            goto label_1feb7c;
        }
    }
    ctx->pc = 0x1FEB6Cu;
label_1feb6c:
    // 0x1feb6c: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x1feb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1feb70: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1feb70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feb74: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x1FEB74u;
    {
        const bool branch_taken_0x1feb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb74) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEB7Cu;
label_1feb7c:
    // 0x1feb7c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x1feb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1feb80: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1feb80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feb84: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1feb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1feb88: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1feb88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feb8c: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x1FEB8Cu;
    {
        const bool branch_taken_0x1feb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb8c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEB94u;
label_1feb94:
    // 0x1feb94: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x1feb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1feb98: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1feb98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feb9c: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x1FEB9Cu;
    {
        const bool branch_taken_0x1feb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb9c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEBA4u;
label_1feba4:
    // 0x1feba4: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1feba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1feba8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1feba8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1febac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1febacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1febb0: 0xc04bf90  jal         func_12FE40
    ctx->pc = 0x1FEBB0u;
    SET_GPR_U32(ctx, 31, 0x1FEBB8u);
    ctx->pc = 0x12FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FE40u, 0x1FEBB0u, 0x1FEBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEBB8u;
label_1febb8:
    // 0x1febb8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1febb8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1febbc: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x1febbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1febc0: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1febc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1febc4: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x1FEBC4u;
    {
        const bool branch_taken_0x1febc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1febc4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEBCCu;
label_1febcc:
    // 0x1febcc: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1febccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1febd0: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1febd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1febd4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1febd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1febd8: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FEBD8u;
    SET_GPR_U32(ctx, 31, 0x1FEBE0u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FEBD8u, 0x1FEBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEBE0u;
label_1febe0:
    // 0x1febe0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1febe0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1febe4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1febe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1febe8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1febe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1febec: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1febecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1febf0: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1FEBF0u;
    {
        const bool branch_taken_0x1febf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1febf0) {
            ctx->pc = 0x1FEC8Cu;
            goto label_1fec8c;
        }
    }
    ctx->pc = 0x1FEBF8u;
    // 0x1febf8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1febf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1febfc: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FEBFCu;
    {
        const bool branch_taken_0x1febfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1febfc) {
            ctx->pc = 0x1FEC6Cu;
            goto label_1fec6c;
        }
    }
    ctx->pc = 0x1FEC04u;
    // 0x1fec04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fec04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fec08: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FEC08u;
    {
        const bool branch_taken_0x1fec08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fec08) {
            ctx->pc = 0x1FEC58u;
            goto label_1fec58;
        }
    }
    ctx->pc = 0x1FEC10u;
    // 0x1fec10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fec10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fec14: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEC14u;
    {
        const bool branch_taken_0x1fec14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fec14) {
            ctx->pc = 0x1FEC2Cu;
            goto label_1fec2c;
        }
    }
    ctx->pc = 0x1FEC1Cu;
    // 0x1fec1c: 0x108000f5  beqz        $a0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x1FEC1Cu;
    {
        const bool branch_taken_0x1fec1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec1c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEC24u;
    // 0x1fec24: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1FEC24u;
    {
        const bool branch_taken_0x1fec24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec24) {
            ctx->pc = 0x1FECA4u;
            goto label_1feca4;
        }
    }
    ctx->pc = 0x1FEC2Cu;
label_1fec2c:
    // 0x1fec2c: 0x93838b34  lbu         $v1, -0x74CC($gp)
    ctx->pc = 0x1fec2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937396)));
    // 0x1fec30: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEC30u;
    {
        const bool branch_taken_0x1fec30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fec30) {
            ctx->pc = 0x1FEC48u;
            goto label_1fec48;
        }
    }
    ctx->pc = 0x1FEC38u;
    // 0x1fec38: 0x24030062  addiu       $v1, $zero, 0x62
    ctx->pc = 0x1fec38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x1fec3c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fec3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fec40: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x1FEC40u;
    {
        const bool branch_taken_0x1fec40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec40) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEC48u;
label_1fec48:
    // 0x1fec48: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1fec48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fec4c: 0xa3858b3c  sb          $a1, -0x74C4($gp)
    ctx->pc = 0x1fec4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 5));
    // 0x1fec50: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x1FEC50u;
    {
        const bool branch_taken_0x1fec50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec50) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEC58u;
label_1fec58:
    // 0x1fec58: 0xa3808b34  sb          $zero, -0x74CC($gp)
    ctx->pc = 0x1fec58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fec5c: 0x24030062  addiu       $v1, $zero, 0x62
    ctx->pc = 0x1fec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x1fec60: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fec60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fec64: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x1FEC64u;
    {
        const bool branch_taken_0x1fec64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec64) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEC6Cu;
label_1fec6c:
    // 0x1fec6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fec6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fec70: 0xa3868b34  sb          $a2, -0x74CC($gp)
    ctx->pc = 0x1fec70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 6));
    // 0x1fec74: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x1fec74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1fec78: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fec78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fec7c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fec7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fec80: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fec80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fec84: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x1FEC84u;
    {
        const bool branch_taken_0x1fec84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec84) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEC8Cu;
label_1fec8c:
    // 0x1fec8c: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x1fec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1fec90: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fec90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fec94: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fec94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fec98: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fec98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fec9c: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1FEC9Cu;
    {
        const bool branch_taken_0x1fec9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec9c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FECA4u;
label_1feca4:
    // 0x1feca4: 0x24100058  addiu       $s0, $zero, 0x58
    ctx->pc = 0x1feca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1feca8: 0xa3908b38  sb          $s0, -0x74C8($gp)
    ctx->pc = 0x1feca8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 16));
    // 0x1fecac: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fecacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fecb0: 0xa3848b3c  sb          $a0, -0x74C4($gp)
    ctx->pc = 0x1fecb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fecb4: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x1FECB4u;
    {
        const bool branch_taken_0x1fecb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fecb4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FECBCu;
label_1fecbc:
    // 0x1fecbc: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1fecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fecc0: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fecc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fecc4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fecc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fecc8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1feccc: 0x24656820  addiu       $a1, $v1, 0x6820
    ctx->pc = 0x1fecccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 26656));
    // 0x1fecd0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1fecd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1fecd4: 0x24666830  addiu       $a2, $v1, 0x6830
    ctx->pc = 0x1fecd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 26672));
    // 0x1fecd8: 0x8f878b58  lw          $a3, -0x74A8($gp)
    ctx->pc = 0x1fecd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937432)));
    // 0x1fecdc: 0x8f888b54  lw          $t0, -0x74AC($gp)
    ctx->pc = 0x1fecdcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937428)));
    // 0x1fece0: 0x8f898b50  lw          $t1, -0x74B0($gp)
    ctx->pc = 0x1fece0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937424)));
    // 0x1fece4: 0xc04c0b8  jal         func_1302E0
    ctx->pc = 0x1FECE4u;
    SET_GPR_U32(ctx, 31, 0x1FECECu);
    ctx->pc = 0x1302E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302E0u, 0x1FECE4u, 0x1FECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FECECu;
label_1fecec:
    // 0x1fecec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1fececu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fecf0: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1fecf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1fecf4: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fecf4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fecf8: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x1FECF8u;
    {
        const bool branch_taken_0x1fecf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fecf8) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FED00u;
label_1fed00:
    // 0x1fed00: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1fed00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fed04: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fed04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fed08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fed08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fed0c: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FED0Cu;
    SET_GPR_U32(ctx, 31, 0x1FED14u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FED0Cu, 0x1FED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FED14u;
label_1fed14:
    // 0x1fed14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fed14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fed18: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x1fed18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fed1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fed1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fed20: 0x12040005  beq         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FED20u;
    {
        const bool branch_taken_0x1fed20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fed20) {
            ctx->pc = 0x1FED38u;
            goto label_1fed38;
        }
    }
    ctx->pc = 0x1FED28u;
    // 0x1fed28: 0x120000b2  beqz        $s0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1FED28u;
    {
        const bool branch_taken_0x1fed28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed28) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FED30u;
    // 0x1fed30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FED30u;
    {
        const bool branch_taken_0x1fed30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed30) {
            ctx->pc = 0x1FED48u;
            goto label_1fed48;
        }
    }
    ctx->pc = 0x1FED38u;
label_1fed38:
    // 0x1fed38: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1fed38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1fed3c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fed3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fed40: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x1FED40u;
    {
        const bool branch_taken_0x1fed40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed40) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FED48u;
label_1fed48:
    // 0x1fed48: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x1fed48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1fed4c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fed4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fed50: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fed50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fed54: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fed54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fed58: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x1FED58u;
    {
        const bool branch_taken_0x1fed58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed58) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FED60u;
label_1fed60:
    // 0x1fed60: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x1fed60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1fed64: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fed64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fed68: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x1FED68u;
    {
        const bool branch_taken_0x1fed68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed68) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FED70u;
label_1fed70:
    // 0x1fed70: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fed70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fed74: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fed74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fed78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fed78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fed7c: 0xc04bf90  jal         func_12FE40
    ctx->pc = 0x1FED7Cu;
    SET_GPR_U32(ctx, 31, 0x1FED84u);
    ctx->pc = 0x12FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FE40u, 0x1FED7Cu, 0x1FED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FED84u;
label_1fed84:
    // 0x1fed84: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fed84u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fed88: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x1fed88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x1fed8c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fed8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fed90: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x1FED90u;
    {
        const bool branch_taken_0x1fed90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fed90) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FED98u;
label_1fed98:
    // 0x1fed98: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fed98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fed9c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fed9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feda0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1feda0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1feda4: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FEDA4u;
    SET_GPR_U32(ctx, 31, 0x1FEDACu);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FEDA4u, 0x1FEDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEDACu;
label_1fedac:
    // 0x1fedac: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fedacu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fedb0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1fedb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fedb4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fedb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fedb8: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1fedb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1fedbc: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1FEDBCu;
    {
        const bool branch_taken_0x1fedbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fedbc) {
            ctx->pc = 0x1FEE68u;
            goto label_1fee68;
        }
    }
    ctx->pc = 0x1FEDC4u;
    // 0x1fedc4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fedc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fedc8: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FEDC8u;
    {
        const bool branch_taken_0x1fedc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fedc8) {
            ctx->pc = 0x1FEE48u;
            goto label_1fee48;
        }
    }
    ctx->pc = 0x1FEDD0u;
    // 0x1fedd0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fedd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fedd4: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FEDD4u;
    {
        const bool branch_taken_0x1fedd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fedd4) {
            ctx->pc = 0x1FEE2Cu;
            goto label_1fee2c;
        }
    }
    ctx->pc = 0x1FEDDCu;
    // 0x1feddc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1feddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fede0: 0x10900005  beq         $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEDE0u;
    {
        const bool branch_taken_0x1fede0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x1fede0) {
            ctx->pc = 0x1FEDF8u;
            goto label_1fedf8;
        }
    }
    ctx->pc = 0x1FEDE8u;
    // 0x1fede8: 0x10800082  beqz        $a0, . + 4 + (0x82 << 2)
    ctx->pc = 0x1FEDE8u;
    {
        const bool branch_taken_0x1fede8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fede8) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEDF0u;
    // 0x1fedf0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1FEDF0u;
    {
        const bool branch_taken_0x1fedf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fedf0) {
            ctx->pc = 0x1FEE80u;
            goto label_1fee80;
        }
    }
    ctx->pc = 0x1FEDF8u;
label_1fedf8:
    // 0x1fedf8: 0x93838b34  lbu         $v1, -0x74CC($gp)
    ctx->pc = 0x1fedf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937396)));
    // 0x1fedfc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEDFCu;
    {
        const bool branch_taken_0x1fedfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fedfc) {
            ctx->pc = 0x1FEE14u;
            goto label_1fee14;
        }
    }
    ctx->pc = 0x1FEE04u;
    // 0x1fee04: 0x24110072  addiu       $s1, $zero, 0x72
    ctx->pc = 0x1fee04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1fee08: 0xa3918b3c  sb          $s1, -0x74C4($gp)
    ctx->pc = 0x1fee08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 17));
    // 0x1fee0c: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x1FEE0Cu;
    {
        const bool branch_taken_0x1fee0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee0c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEE14u;
label_1fee14:
    // 0x1fee14: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1fee14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1fee18: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fee18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee1c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fee20: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fee20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee24: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1FEE24u;
    {
        const bool branch_taken_0x1fee24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee24) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEE2Cu;
label_1fee2c:
    // 0x1fee2c: 0xa3808b34  sb          $zero, -0x74CC($gp)
    ctx->pc = 0x1fee2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fee30: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1fee30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1fee34: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fee34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee38: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fee38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fee3c: 0xa3848b3c  sb          $a0, -0x74C4($gp)
    ctx->pc = 0x1fee3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fee40: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1FEE40u;
    {
        const bool branch_taken_0x1fee40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee40) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEE48u;
label_1fee48:
    // 0x1fee48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fee48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fee4c: 0xa3838b34  sb          $v1, -0x74CC($gp)
    ctx->pc = 0x1fee4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee50: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1fee50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1fee54: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fee54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee58: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fee58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fee5c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fee5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee60: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1FEE60u;
    {
        const bool branch_taken_0x1fee60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee60) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEE68u;
label_1fee68:
    // 0x1fee68: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1fee68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1fee6c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fee6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee70: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fee70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fee74: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fee74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee78: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1FEE78u;
    {
        const bool branch_taken_0x1fee78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee78) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEE80u;
label_1fee80:
    // 0x1fee80: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1fee80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1fee84: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fee84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee88: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fee88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fee8c: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fee8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fee90: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1FEE90u;
    {
        const bool branch_taken_0x1fee90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fee90) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEE98u;
label_1fee98:
    // 0x1fee98: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fee98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fee9c: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fee9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1feea0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1feea0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1feea4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1feea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1feea8: 0x24656820  addiu       $a1, $v1, 0x6820
    ctx->pc = 0x1feea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 26656));
    // 0x1feeac: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1feeacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1feeb0: 0x24666830  addiu       $a2, $v1, 0x6830
    ctx->pc = 0x1feeb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 26672));
    // 0x1feeb4: 0x8f878b64  lw          $a3, -0x749C($gp)
    ctx->pc = 0x1feeb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937444)));
    // 0x1feeb8: 0x8f888b60  lw          $t0, -0x74A0($gp)
    ctx->pc = 0x1feeb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937440)));
    // 0x1feebc: 0x8f898b5c  lw          $t1, -0x74A4($gp)
    ctx->pc = 0x1feebcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937436)));
    // 0x1feec0: 0xc04c10c  jal         func_130430
    ctx->pc = 0x1FEEC0u;
    SET_GPR_U32(ctx, 31, 0x1FEEC8u);
    ctx->pc = 0x130430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130430u, 0x1FEEC0u, 0x1FEEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEEC8u;
label_1feec8:
    // 0x1feec8: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x1feec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1feecc: 0xa3858b3c  sb          $a1, -0x74C4($gp)
    ctx->pc = 0x1feeccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 5));
    // 0x1feed0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1FEED0u;
    {
        const bool branch_taken_0x1feed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feed0) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEED8u;
label_1feed8:
    // 0x1feed8: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1feed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1feedc: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1feedcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1feee0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1feee0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1feee4: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FEEE4u;
    SET_GPR_U32(ctx, 31, 0x1FEEECu);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FEEE4u, 0x1FEEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEEECu;
label_1feeec:
    // 0x1feeec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1feeecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1feef0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1feef0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1feef4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1feef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1feef8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1feef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1feefc: 0x10700005  beq         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEEFCu;
    {
        const bool branch_taken_0x1feefc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x1feefc) {
            ctx->pc = 0x1FEF14u;
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FEF04u;
    // 0x1fef04: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1FEF04u;
    {
        const bool branch_taken_0x1fef04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef04) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEF0Cu;
    // 0x1fef0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEF0Cu;
    {
        const bool branch_taken_0x1fef0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef0c) {
            ctx->pc = 0x1FEF24u;
            goto label_1fef24;
        }
    }
    ctx->pc = 0x1FEF14u;
label_1fef14:
    // 0x1fef14: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x1fef14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1fef18: 0xa3848b3c  sb          $a0, -0x74C4($gp)
    ctx->pc = 0x1fef18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 4));
    // 0x1fef1c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1FEF1Cu;
    {
        const bool branch_taken_0x1fef1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef1c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEF24u;
label_1fef24:
    // 0x1fef24: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1fef24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1fef28: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fef28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fef2c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fef2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fef30: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fef30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fef34: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1FEF34u;
    {
        const bool branch_taken_0x1fef34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef34) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEF3Cu;
label_1fef3c:
    // 0x1fef3c: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x1fef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1fef40: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fef40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fef44: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1FEF44u;
    {
        const bool branch_taken_0x1fef44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef44) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEF4Cu;
label_1fef4c:
    // 0x1fef4c: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1fef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1fef50: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fef50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fef54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fef54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fef58: 0xc04c01c  jal         func_130070
    ctx->pc = 0x1FEF58u;
    SET_GPR_U32(ctx, 31, 0x1FEF60u);
    ctx->pc = 0x130070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130070u, 0x1FEF58u, 0x1FEF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEF60u;
label_1fef60:
    // 0x1fef60: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1fef60u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1fef64: 0x24030081  addiu       $v1, $zero, 0x81
    ctx->pc = 0x1fef64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x1fef68: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fef68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fef6c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1FEF6Cu;
    {
        const bool branch_taken_0x1fef6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fef6c) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEF74u;
label_1fef74:
    // 0x1fef74: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x1fef74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1fef78: 0xa3828b38  sb          $v0, -0x74C8($gp)
    ctx->pc = 0x1fef78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fef7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fef7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fef80: 0xc04c394  jal         func_130E50
    ctx->pc = 0x1FEF80u;
    SET_GPR_U32(ctx, 31, 0x1FEF88u);
    ctx->pc = 0x130E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E50u, 0x1FEF80u, 0x1FEF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEF88u;
label_1fef88:
    // 0x1fef88: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fef88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fef8c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fef8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fef90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fef90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fef94: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1FEF94u;
    {
        const bool branch_taken_0x1fef94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fef94) {
            ctx->pc = 0x1FEFCCu;
            goto label_1fefcc;
        }
    }
    ctx->pc = 0x1FEF9Cu;
    // 0x1fef9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fefa0: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEFA0u;
    {
        const bool branch_taken_0x1fefa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fefa0) {
            ctx->pc = 0x1FEFB8u;
            goto label_1fefb8;
        }
    }
    ctx->pc = 0x1FEFA8u;
    // 0x1fefa8: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FEFA8u;
    {
        const bool branch_taken_0x1fefa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fefa8) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEFB0u;
    // 0x1fefb0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FEFB0u;
    {
        const bool branch_taken_0x1fefb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fefb0) {
            ctx->pc = 0x1FEFE4u;
            goto label_1fefe4;
        }
    }
    ctx->pc = 0x1FEFB8u;
label_1fefb8:
    // 0x1fefb8: 0xa3808b34  sb          $zero, -0x74CC($gp)
    ctx->pc = 0x1fefb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937396), (uint8_t)GPR_U32(ctx, 0));
    // 0x1fefbc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fefbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fefc0: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1fefc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fefc4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FEFC4u;
    {
        const bool branch_taken_0x1fefc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fefc4) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEFCCu;
label_1fefcc:
    // 0x1fefcc: 0x24030079  addiu       $v1, $zero, 0x79
    ctx->pc = 0x1fefccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1fefd0: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fefd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fefd4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1fefd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fefd8: 0xa3858b3c  sb          $a1, -0x74C4($gp)
    ctx->pc = 0x1fefd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 5));
    // 0x1fefdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEFDCu;
    {
        const bool branch_taken_0x1fefdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fefdc) {
            ctx->pc = 0x1FEFF4u;
            goto label_1feff4;
        }
    }
    ctx->pc = 0x1FEFE4u;
label_1fefe4:
    // 0x1fefe4: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1fefe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1fefe8: 0xa3838b38  sb          $v1, -0x74C8($gp)
    ctx->pc = 0x1fefe8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937400), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fefec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1fefecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1feff0: 0xa3838b3c  sb          $v1, -0x74C4($gp)
    ctx->pc = 0x1feff0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937404), (uint8_t)GPR_U32(ctx, 3));
label_1feff4:
    // 0x1feff4: 0x7bbf0100  lq          $ra, 0x100($sp)
    ctx->pc = 0x1feff4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1feff8: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1feff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1feffc: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1feffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ff000: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1ff000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ff004: 0x27bd0120  addiu       $sp, $sp, 0x120
    ctx->pc = 0x1ff004u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1ff008: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF010u;
}
