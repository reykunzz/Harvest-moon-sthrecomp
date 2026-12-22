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

// Function: sub_001C72B0
// Address: 0x1c72b0 - 0x1c74b0
void sub_001C72B0_0x1c72b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C72B0_0x1c72b0");
#endif

    switch (ctx->pc) {
        case 0x1c731cu: goto label_1c731c;
        case 0x1c736cu: goto label_1c736c;
        case 0x1c73bcu: goto label_1c73bc;
        case 0x1c740cu: goto label_1c740c;
        case 0x1c745cu: goto label_1c745c;
        default: break;
    }

    ctx->pc = 0x1c72b0u;

    // 0x1c72b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c72b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c72b4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1c72b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1c72b8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1c72b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1c72bc: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1c72bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1c72c0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1c72c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c72c4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1c72c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c72c8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c72c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c72cc: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c72ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c72d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c72d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c72d4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c72d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c72d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c72d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c72dc: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C72DCu;
    {
        const bool branch_taken_0x1c72dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c72dc) {
            ctx->pc = 0x1C731Cu;
            goto label_1c731c;
        }
    }
    ctx->pc = 0x1C72E4u;
    // 0x1c72e4: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x1c72e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1c72e8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1c72e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c72ec: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c72ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c72f0: 0x240400ee  addiu       $a0, $zero, 0xEE
    ctx->pc = 0x1c72f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x1c72f4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1c72f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c72f8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c72f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c72fc: 0x240406b4  addiu       $a0, $zero, 0x6B4
    ctx->pc = 0x1c72fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1716));
    // 0x1c7300: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c7300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7304: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c7304u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c7308: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c7308u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c730c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1c730cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1c7310: 0xa3838ad0  sb          $v1, -0x7530($gp)
    ctx->pc = 0x1c7310u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7314: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1C7314u;
    {
        const bool branch_taken_0x1c7314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7314) {
            ctx->pc = 0x1C74A4u;
            goto label_1c74a4;
        }
    }
    ctx->pc = 0x1C731Cu;
label_1c731c:
    // 0x1c731c: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c731cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c7320: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7324: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c7324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c7328: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c7328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c732c: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C732Cu;
    {
        const bool branch_taken_0x1c732c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c732c) {
            ctx->pc = 0x1C736Cu;
            goto label_1c736c;
        }
    }
    ctx->pc = 0x1C7334u;
    // 0x1c7334: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x1c7334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1c7338: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1c7338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c733c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c733cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c7340: 0x240400f2  addiu       $a0, $zero, 0xF2
    ctx->pc = 0x1c7340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    // 0x1c7344: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1c7344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7348: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c7348u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c734c: 0x240406cc  addiu       $a0, $zero, 0x6CC
    ctx->pc = 0x1c734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1740));
    // 0x1c7350: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c7350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7354: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c7354u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c7358: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c7358u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c735c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1c735cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1c7360: 0xa3838ad0  sb          $v1, -0x7530($gp)
    ctx->pc = 0x1c7360u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7364: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1C7364u;
    {
        const bool branch_taken_0x1c7364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7364) {
            ctx->pc = 0x1C74A4u;
            goto label_1c74a4;
        }
    }
    ctx->pc = 0x1C736Cu;
label_1c736c:
    // 0x1c736c: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c736cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c7370: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7374: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1c7374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c7378: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c7378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c737c: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C737Cu;
    {
        const bool branch_taken_0x1c737c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c737c) {
            ctx->pc = 0x1C73BCu;
            goto label_1c73bc;
        }
    }
    ctx->pc = 0x1C7384u;
    // 0x1c7384: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x1c7384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1c7388: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1c7388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c738c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c738cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c7390: 0x240400f6  addiu       $a0, $zero, 0xF6
    ctx->pc = 0x1c7390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
    // 0x1c7394: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1c7394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7398: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c7398u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c739c: 0x240406e4  addiu       $a0, $zero, 0x6E4
    ctx->pc = 0x1c739cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1764));
    // 0x1c73a0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c73a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c73a4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c73a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c73a8: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c73a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c73ac: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1c73acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1c73b0: 0xa3838ad0  sb          $v1, -0x7530($gp)
    ctx->pc = 0x1c73b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c73b4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1C73B4u;
    {
        const bool branch_taken_0x1c73b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c73b4) {
            ctx->pc = 0x1C74A4u;
            goto label_1c74a4;
        }
    }
    ctx->pc = 0x1C73BCu;
label_1c73bc:
    // 0x1c73bc: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c73bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c73c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c73c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c73c4: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x1c73c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1c73c8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c73c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c73cc: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C73CCu;
    {
        const bool branch_taken_0x1c73cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c73cc) {
            ctx->pc = 0x1C740Cu;
            goto label_1c740c;
        }
    }
    ctx->pc = 0x1C73D4u;
    // 0x1c73d4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x1c73d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1c73d8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1c73d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c73dc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c73dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c73e0: 0x240400fa  addiu       $a0, $zero, 0xFA
    ctx->pc = 0x1c73e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x1c73e4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1c73e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c73e8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c73e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c73ec: 0x240406fc  addiu       $a0, $zero, 0x6FC
    ctx->pc = 0x1c73ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1788));
    // 0x1c73f0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c73f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c73f4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c73f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c73f8: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c73f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c73fc: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1c73fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1c7400: 0xa3838ad0  sb          $v1, -0x7530($gp)
    ctx->pc = 0x1c7400u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7404: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1C7404u;
    {
        const bool branch_taken_0x1c7404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7404) {
            ctx->pc = 0x1C74A4u;
            goto label_1c74a4;
        }
    }
    ctx->pc = 0x1C740Cu;
label_1c740c:
    // 0x1c740c: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c740cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c7410: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7414: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x1c7414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1c7418: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c7418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c741c: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C741Cu;
    {
        const bool branch_taken_0x1c741c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c741c) {
            ctx->pc = 0x1C745Cu;
            goto label_1c745c;
        }
    }
    ctx->pc = 0x1C7424u;
    // 0x1c7424: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1c7424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1c7428: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1c7428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c742c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c742cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c7430: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x1c7430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1c7434: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1c7434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7438: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c7438u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c743c: 0x24040714  addiu       $a0, $zero, 0x714
    ctx->pc = 0x1c743cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1812));
    // 0x1c7440: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c7440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7444: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c7444u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c7448: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c7448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c744c: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1c744cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1c7450: 0xa3838ad0  sb          $v1, -0x7530($gp)
    ctx->pc = 0x1c7450u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7454: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C7454u;
    {
        const bool branch_taken_0x1c7454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7454) {
            ctx->pc = 0x1C74A4u;
            goto label_1c74a4;
        }
    }
    ctx->pc = 0x1C745Cu;
label_1c745c:
    // 0x1c745c: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c745cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c7460: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7464: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1c7464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c7468: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c7468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c746c: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C746Cu;
    {
        const bool branch_taken_0x1c746c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c746c) {
            ctx->pc = 0x1C74A4u;
            goto label_1c74a4;
        }
    }
    ctx->pc = 0x1C7474u;
    // 0x1c7474: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x1c7474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1c7478: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1c7478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c747c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c747cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c7480: 0x24040102  addiu       $a0, $zero, 0x102
    ctx->pc = 0x1c7480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    // 0x1c7484: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1c7484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7488: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c7488u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c748c: 0x2404072c  addiu       $a0, $zero, 0x72C
    ctx->pc = 0x1c748cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1836));
    // 0x1c7490: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c7490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7494: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1c7494u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c7498: 0x93838ad0  lbu         $v1, -0x7530($gp)
    ctx->pc = 0x1c7498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937296)));
    // 0x1c749c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c749cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c74a0: 0xa3838ad0  sb          $v1, -0x7530($gp)
    ctx->pc = 0x1c74a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937296), (uint8_t)GPR_U32(ctx, 3));
label_1c74a4:
    // 0x1c74a4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c74a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c74a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C74A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C74A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C74B0u;
}
