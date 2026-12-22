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

// Function: sub_001EC260
// Address: 0x1ec260 - 0x1ec440
void sub_001EC260_0x1ec260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC260_0x1ec260");
#endif

    switch (ctx->pc) {
        case 0x1ec2d0u: goto label_1ec2d0;
        case 0x1ec2e4u: goto label_1ec2e4;
        case 0x1ec2fcu: goto label_1ec2fc;
        case 0x1ec314u: goto label_1ec314;
        case 0x1ec330u: goto label_1ec330;
        case 0x1ec3ccu: goto label_1ec3cc;
        default: break;
    }

    ctx->pc = 0x1ec260u;

    // 0x1ec260: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ec260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ec264: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ec264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ec268: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ec268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ec26c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ec26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ec270: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ec270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ec274: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ec274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ec278: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ec278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ec27c: 0xa3a40068  sb          $a0, 0x68($sp)
    ctx->pc = 0x1ec27cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec280: 0xa3a50070  sb          $a1, 0x70($sp)
    ctx->pc = 0x1ec280u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ec284: 0xa3a60078  sb          $a2, 0x78($sp)
    ctx->pc = 0x1ec284u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ec288: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1ec288u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ec28c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ec28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec290: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1ec290u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec294: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x1ec294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ec298: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ec298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec29c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ec29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec2a0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EC2A0u;
    {
        const bool branch_taken_0x1ec2a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec2a0) {
            ctx->pc = 0x1EC314u;
            goto label_1ec314;
        }
    }
    ctx->pc = 0x1EC2A8u;
    // 0x1ec2a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ec2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ec2ac: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EC2ACu;
    {
        const bool branch_taken_0x1ec2ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec2ac) {
            ctx->pc = 0x1EC2FCu;
            goto label_1ec2fc;
        }
    }
    ctx->pc = 0x1EC2B4u;
    // 0x1ec2b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec2b8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EC2B8u;
    {
        const bool branch_taken_0x1ec2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ec2b8) {
            ctx->pc = 0x1EC2E4u;
            goto label_1ec2e4;
        }
    }
    ctx->pc = 0x1EC2C0u;
    // 0x1ec2c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC2C0u;
    {
        const bool branch_taken_0x1ec2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec2c0) {
            ctx->pc = 0x1EC2D0u;
            goto label_1ec2d0;
        }
    }
    ctx->pc = 0x1EC2C8u;
    // 0x1ec2c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1EC2C8u;
    {
        const bool branch_taken_0x1ec2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec2c8) {
            ctx->pc = 0x1EC324u;
            goto label_1ec324;
        }
    }
    ctx->pc = 0x1EC2D0u;
label_1ec2d0:
    // 0x1ec2d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ec2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ec2d4: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x1ec2d4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec2d8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1ec2d8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ec2dc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1EC2DCu;
    {
        const bool branch_taken_0x1ec2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec2dc) {
            ctx->pc = 0x1EC324u;
            goto label_1ec324;
        }
    }
    ctx->pc = 0x1EC2E4u;
label_1ec2e4:
    // 0x1ec2e4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ec2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ec2e8: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x1ec2e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec2ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ec2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ec2f0: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1ec2f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ec2f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1EC2F4u;
    {
        const bool branch_taken_0x1ec2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec2f4) {
            ctx->pc = 0x1EC324u;
            goto label_1ec324;
        }
    }
    ctx->pc = 0x1EC2FCu;
label_1ec2fc:
    // 0x1ec2fc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1ec2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ec300: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x1ec300u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec304: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1ec304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1ec308: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1ec308u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ec30c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC30Cu;
    {
        const bool branch_taken_0x1ec30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec30c) {
            ctx->pc = 0x1EC324u;
            goto label_1ec324;
        }
    }
    ctx->pc = 0x1EC314u;
label_1ec314:
    // 0x1ec314: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ec314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ec318: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x1ec318u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec31c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1ec31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1ec320: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1ec320u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1ec324:
    // 0x1ec324: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ec324u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ec328: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1EC328u;
    {
        const bool branch_taken_0x1ec328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec328) {
            ctx->pc = 0x1EC3A0u;
            goto label_1ec3a0;
        }
    }
    ctx->pc = 0x1EC330u;
label_1ec330:
    // 0x1ec330: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x1ec330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1ec334: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1ec334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec338: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ec338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ec33c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ec33cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ec340: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ec340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec344: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1ec344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1ec348: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1ec348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ec34c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1ec34cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ec350: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ec350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec354: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1ec354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1ec358: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec35c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EC35Cu;
    {
        const bool branch_taken_0x1ec35c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ec35c) {
            ctx->pc = 0x1EC398u;
            goto label_1ec398;
        }
    }
    ctx->pc = 0x1EC364u;
    // 0x1ec364: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x1ec364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1ec368: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ec368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec36c: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x1ec36cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ec370: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec374: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC374u;
    {
        const bool branch_taken_0x1ec374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ec374) {
            ctx->pc = 0x1EC398u;
            goto label_1ec398;
        }
    }
    ctx->pc = 0x1EC37Cu;
    // 0x1ec37c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1ec37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1ec380: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ec380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec384: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EC384u;
    {
        const bool branch_taken_0x1ec384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ec384) {
            ctx->pc = 0x1EC390u;
            goto label_1ec390;
        }
    }
    ctx->pc = 0x1EC38Cu;
    // 0x1ec38c: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x1ec38cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1ec390:
    // 0x1ec390: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x1ec390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ec394: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1ec394u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec398:
    // 0x1ec398: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1ec398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ec39c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ec39cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec3a0:
    // 0x1ec3a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ec3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ec3a4: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x1ec3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1ec3a8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1ec3a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ec3ac: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1EC3ACu;
    {
        const bool branch_taken_0x1ec3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec3ac) {
            ctx->pc = 0x1EC330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec330;
        }
    }
    ctx->pc = 0x1EC3B4u;
    // 0x1ec3b4: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x1ec3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1ec3b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC3B8u;
    {
        const bool branch_taken_0x1ec3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec3b8) {
            ctx->pc = 0x1EC3CCu;
            goto label_1ec3cc;
        }
    }
    ctx->pc = 0x1EC3C0u;
    // 0x1ec3c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ec3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec3c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1EC3C4u;
    {
        const bool branch_taken_0x1ec3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec3c4) {
            ctx->pc = 0x1EC418u;
            goto label_1ec418;
        }
    }
    ctx->pc = 0x1EC3CCu;
label_1ec3cc:
    // 0x1ec3cc: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x1ec3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1ec3d0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ec3d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ec3d4: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1EC3D4u;
    {
        const bool branch_taken_0x1ec3d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec3d4) {
            ctx->pc = 0x1EC408u;
            goto label_1ec408;
        }
    }
    ctx->pc = 0x1EC3DCu;
    // 0x1ec3dc: 0x97828b28  lhu         $v0, -0x74D8($gp)
    ctx->pc = 0x1ec3dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937384)));
    // 0x1ec3e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ec3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ec3e4: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x1ec3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1ec3e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ec3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ec3ec: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ec3ecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ec3f0: 0x0  nop
    ctx->pc = 0x1ec3f0u;
    // NOP
    // 0x1ec3f4: 0x0  nop
    ctx->pc = 0x1ec3f4u;
    // NOP
    // 0x1ec3f8: 0x1010  mfhi        $v0
    ctx->pc = 0x1ec3f8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ec3fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec400: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1ec400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1ec404: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1ec404u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec408:
    // 0x1ec408: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1ec408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1ec40c: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x1ec40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x1ec410: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ec410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ec414: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec418:
    // 0x1ec418: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ec418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ec41c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ec41cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ec420: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ec420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec424: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ec424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec428: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ec428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec42c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ec42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec430: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1ec430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ec434: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC43Cu;
    // 0x1ec43c: 0x0  nop
    ctx->pc = 0x1ec43cu;
    // NOP
    ctx->pc = 0x1ec440u;
}
