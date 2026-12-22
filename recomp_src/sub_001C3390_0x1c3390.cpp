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

// Function: sub_001C3390
// Address: 0x1c3390 - 0x1c3720
void sub_001C3390_0x1c3390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3390_0x1c3390");
#endif

    switch (ctx->pc) {
        case 0x1c343cu: goto label_1c343c;
        case 0x1c3498u: goto label_1c3498;
        case 0x1c3510u: goto label_1c3510;
        case 0x1c355cu: goto label_1c355c;
        case 0x1c35a8u: goto label_1c35a8;
        case 0x1c35f4u: goto label_1c35f4;
        case 0x1c3640u: goto label_1c3640;
        case 0x1c368cu: goto label_1c368c;
        case 0x1c36ecu: goto label_1c36ec;
        default: break;
    }

    ctx->pc = 0x1c3390u;

    // 0x1c3390: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c3390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c3394: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c3394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c3398: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c3398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c339c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c339cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c33a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c33a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c33a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c33a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c33a8: 0xa3a40060  sb          $a0, 0x60($sp)
    ctx->pc = 0x1c33a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c33ac: 0xa3a50068  sb          $a1, 0x68($sp)
    ctx->pc = 0x1c33acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c33b0: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1c33b0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c33b4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1c33b4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c33b8: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x1c33b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1c33bc: 0x87838130  lh          $v1, -0x7ED0($gp)
    ctx->pc = 0x1c33bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294934832)));
    // 0x1c33c0: 0x93828132  lbu         $v0, -0x7ECE($gp)
    ctx->pc = 0x1c33c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934834)));
    // 0x1c33c4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x1c33c4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1c33c8: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x1c33c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c33cc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c33ccu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c33d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c33d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c33d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c33d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c33d8: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1c33d8u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c33dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c33dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c33e0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1c33e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c33e4: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x1c33e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c33e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c33e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c33ec: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1c33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c33f0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C33F0u;
    {
        const bool branch_taken_0x1c33f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c33f0) {
            ctx->pc = 0x1C343Cu;
            goto label_1c343c;
        }
    }
    ctx->pc = 0x1C33F8u;
    // 0x1c33f8: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x1c33f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c33fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c33fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3400: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C3400u;
    {
        const bool branch_taken_0x1c3400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3400) {
            ctx->pc = 0x1C343Cu;
            goto label_1c343c;
        }
    }
    ctx->pc = 0x1C3408u;
    // 0x1c3408: 0x938289a8  lbu         $v0, -0x7658($gp)
    ctx->pc = 0x1c3408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937000)));
    // 0x1c340c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c340cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3410: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1c3410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1c3414: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c3414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c3418: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3418u;
    {
        const bool branch_taken_0x1c3418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c3418) {
            ctx->pc = 0x1C343Cu;
            goto label_1c343c;
        }
    }
    ctx->pc = 0x1C3420u;
    // 0x1c3420: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1c3420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3424: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c3424u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3428: 0x938289a8  lbu         $v0, -0x7658($gp)
    ctx->pc = 0x1c3428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937000)));
    // 0x1c342c: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1c342cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1c3430: 0xa38289a8  sb          $v0, -0x7658($gp)
    ctx->pc = 0x1c3430u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937000), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3434: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1C3434u;
    {
        const bool branch_taken_0x1c3434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3434) {
            ctx->pc = 0x1C34ACu;
            goto label_1c34ac;
        }
    }
    ctx->pc = 0x1C343Cu;
label_1c343c:
    // 0x1c343c: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x1c343cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c3440: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3444: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1c3444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c3448: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C3448u;
    {
        const bool branch_taken_0x1c3448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c3448) {
            ctx->pc = 0x1C3498u;
            goto label_1c3498;
        }
    }
    ctx->pc = 0x1C3450u;
    // 0x1c3450: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x1c3450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c3454: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c345c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C345Cu;
    {
        const bool branch_taken_0x1c345c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c345c) {
            ctx->pc = 0x1C3498u;
            goto label_1c3498;
        }
    }
    ctx->pc = 0x1C3464u;
    // 0x1c3464: 0x938289a8  lbu         $v0, -0x7658($gp)
    ctx->pc = 0x1c3464u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937000)));
    // 0x1c3468: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c346c: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x1c346cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1c3470: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1c3470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c3474: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3474u;
    {
        const bool branch_taken_0x1c3474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c3474) {
            ctx->pc = 0x1C3498u;
            goto label_1c3498;
        }
    }
    ctx->pc = 0x1C347Cu;
    // 0x1c347c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c347cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c3480: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c3480u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3484: 0x938289a8  lbu         $v0, -0x7658($gp)
    ctx->pc = 0x1c3484u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937000)));
    // 0x1c3488: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1c3488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1c348c: 0xa38289a8  sb          $v0, -0x7658($gp)
    ctx->pc = 0x1c348cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937000), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3490: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3490u;
    {
        const bool branch_taken_0x1c3490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3490) {
            ctx->pc = 0x1C34ACu;
            goto label_1c34ac;
        }
    }
    ctx->pc = 0x1C3498u;
label_1c3498:
    // 0x1c3498: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x1c3498u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c349c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c349cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c34a0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c34a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c34a4: 0x9042005c  lbu         $v0, 0x5C($v0)
    ctx->pc = 0x1c34a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x1c34a8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c34a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c34ac:
    // 0x1c34ac: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x1c34acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c34b0: 0x501004  sllv        $v0, $s0, $v0
    ctx->pc = 0x1c34b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), GPR_U32(ctx, 2) & 0x1F));
    // 0x1c34b4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c34b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c34b8: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x1c34b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c34bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c34bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c34c0: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1c34c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1c34c4: 0x10620071  beq         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1C34C4u;
    {
        const bool branch_taken_0x1c34c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c34c4) {
            ctx->pc = 0x1C368Cu;
            goto label_1c368c;
        }
    }
    ctx->pc = 0x1C34CCu;
    // 0x1c34cc: 0x24020072  addiu       $v0, $zero, 0x72
    ctx->pc = 0x1c34ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1c34d0: 0x1062005b  beq         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1C34D0u;
    {
        const bool branch_taken_0x1c34d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c34d0) {
            ctx->pc = 0x1C3640u;
            goto label_1c3640;
        }
    }
    ctx->pc = 0x1C34D8u;
    // 0x1c34d8: 0x24020071  addiu       $v0, $zero, 0x71
    ctx->pc = 0x1c34d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x1c34dc: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1C34DCu;
    {
        const bool branch_taken_0x1c34dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c34dc) {
            ctx->pc = 0x1C35F4u;
            goto label_1c35f4;
        }
    }
    ctx->pc = 0x1C34E4u;
    // 0x1c34e4: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x1c34e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1c34e8: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1C34E8u;
    {
        const bool branch_taken_0x1c34e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c34e8) {
            ctx->pc = 0x1C35A8u;
            goto label_1c35a8;
        }
    }
    ctx->pc = 0x1C34F0u;
    // 0x1c34f0: 0x2402006f  addiu       $v0, $zero, 0x6F
    ctx->pc = 0x1c34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x1c34f4: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C34F4u;
    {
        const bool branch_taken_0x1c34f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c34f4) {
            ctx->pc = 0x1C355Cu;
            goto label_1c355c;
        }
    }
    ctx->pc = 0x1C34FCu;
    // 0x1c34fc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1c34fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c3500: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3500u;
    {
        const bool branch_taken_0x1c3500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c3500) {
            ctx->pc = 0x1C3510u;
            goto label_1c3510;
        }
    }
    ctx->pc = 0x1C3508u;
    // 0x1c3508: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1C3508u;
    {
        const bool branch_taken_0x1c3508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3508) {
            ctx->pc = 0x1C36D0u;
            goto label_1c36d0;
        }
    }
    ctx->pc = 0x1C3510u;
label_1c3510:
    // 0x1c3510: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c3510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3514: 0x938289a8  lbu         $v0, -0x7658($gp)
    ctx->pc = 0x1c3514u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937000)));
    // 0x1c3518: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c351c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c351cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3520: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c3520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c3524: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3524u;
    {
        const bool branch_taken_0x1c3524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3524) {
            ctx->pc = 0x1C3534u;
            goto label_1c3534;
        }
    }
    ctx->pc = 0x1C352Cu;
    // 0x1c352c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c352cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3530: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1c3530u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c3534:
    // 0x1c3534: 0x938289a8  lbu         $v0, -0x7658($gp)
    ctx->pc = 0x1c3534u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937000)));
    // 0x1c3538: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x1c3538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x1c353c: 0xa38289a8  sb          $v0, -0x7658($gp)
    ctx->pc = 0x1c353cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937000), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3540: 0x93828928  lbu         $v0, -0x76D8($gp)
    ctx->pc = 0x1c3540u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x1c3544: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3548: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c3548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c354c: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x1c354cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c3550: 0x27928928  addiu       $s2, $gp, -0x76D8
    ctx->pc = 0x1c3550u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936872));
    // 0x1c3554: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1C3554u;
    {
        const bool branch_taken_0x1c3554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3554) {
            ctx->pc = 0x1C36D0u;
            goto label_1c36d0;
        }
    }
    ctx->pc = 0x1C355Cu;
label_1c355c:
    // 0x1c355c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c355cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3560: 0x938289a9  lbu         $v0, -0x7657($gp)
    ctx->pc = 0x1c3560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937001)));
    // 0x1c3564: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3568: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c3568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c356c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c356cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c3570: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3570u;
    {
        const bool branch_taken_0x1c3570 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3570) {
            ctx->pc = 0x1C3580u;
            goto label_1c3580;
        }
    }
    ctx->pc = 0x1C3578u;
    // 0x1c3578: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c3578u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c357c: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1c357cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c3580:
    // 0x1c3580: 0x938289a9  lbu         $v0, -0x7657($gp)
    ctx->pc = 0x1c3580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937001)));
    // 0x1c3584: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x1c3584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x1c3588: 0xa38289a9  sb          $v0, -0x7657($gp)
    ctx->pc = 0x1c3588u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937001), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c358c: 0x93828930  lbu         $v0, -0x76D0($gp)
    ctx->pc = 0x1c358cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936880)));
    // 0x1c3590: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3594: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c3594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c3598: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x1c3598u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c359c: 0x27928930  addiu       $s2, $gp, -0x76D0
    ctx->pc = 0x1c359cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1c35a0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1C35A0u;
    {
        const bool branch_taken_0x1c35a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c35a0) {
            ctx->pc = 0x1C36D0u;
            goto label_1c36d0;
        }
    }
    ctx->pc = 0x1C35A8u;
label_1c35a8:
    // 0x1c35a8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c35a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c35ac: 0x938289aa  lbu         $v0, -0x7656($gp)
    ctx->pc = 0x1c35acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937002)));
    // 0x1c35b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c35b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c35b4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c35b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c35b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c35b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c35bc: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C35BCu;
    {
        const bool branch_taken_0x1c35bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c35bc) {
            ctx->pc = 0x1C35CCu;
            goto label_1c35cc;
        }
    }
    ctx->pc = 0x1C35C4u;
    // 0x1c35c4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c35c4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c35c8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1c35c8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c35cc:
    // 0x1c35cc: 0x938289aa  lbu         $v0, -0x7656($gp)
    ctx->pc = 0x1c35ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937002)));
    // 0x1c35d0: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x1c35d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x1c35d4: 0xa38289aa  sb          $v0, -0x7656($gp)
    ctx->pc = 0x1c35d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937002), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c35d8: 0x93828931  lbu         $v0, -0x76CF($gp)
    ctx->pc = 0x1c35d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936881)));
    // 0x1c35dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c35dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c35e0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c35e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c35e4: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x1c35e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c35e8: 0x27928931  addiu       $s2, $gp, -0x76CF
    ctx->pc = 0x1c35e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936881));
    // 0x1c35ec: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1C35ECu;
    {
        const bool branch_taken_0x1c35ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c35ec) {
            ctx->pc = 0x1C36D0u;
            goto label_1c36d0;
        }
    }
    ctx->pc = 0x1C35F4u;
label_1c35f4:
    // 0x1c35f4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c35f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c35f8: 0x938289ab  lbu         $v0, -0x7655($gp)
    ctx->pc = 0x1c35f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937003)));
    // 0x1c35fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c35fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3600: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c3600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3604: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c3604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c3608: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3608u;
    {
        const bool branch_taken_0x1c3608 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3608) {
            ctx->pc = 0x1C3618u;
            goto label_1c3618;
        }
    }
    ctx->pc = 0x1C3610u;
    // 0x1c3610: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c3610u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3614: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1c3614u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c3618:
    // 0x1c3618: 0x938289ab  lbu         $v0, -0x7655($gp)
    ctx->pc = 0x1c3618u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937003)));
    // 0x1c361c: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x1c361cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x1c3620: 0xa38289ab  sb          $v0, -0x7655($gp)
    ctx->pc = 0x1c3620u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937003), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3624: 0x93828932  lbu         $v0, -0x76CE($gp)
    ctx->pc = 0x1c3624u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936882)));
    // 0x1c3628: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c362c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c362cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c3630: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x1c3630u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c3634: 0x27928932  addiu       $s2, $gp, -0x76CE
    ctx->pc = 0x1c3634u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936882));
    // 0x1c3638: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C3638u;
    {
        const bool branch_taken_0x1c3638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3638) {
            ctx->pc = 0x1C36D0u;
            goto label_1c36d0;
        }
    }
    ctx->pc = 0x1C3640u;
label_1c3640:
    // 0x1c3640: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c3640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3644: 0x938289ac  lbu         $v0, -0x7654($gp)
    ctx->pc = 0x1c3644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937004)));
    // 0x1c3648: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c364c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c364cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3650: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c3650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c3654: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3654u;
    {
        const bool branch_taken_0x1c3654 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3654) {
            ctx->pc = 0x1C3664u;
            goto label_1c3664;
        }
    }
    ctx->pc = 0x1C365Cu;
    // 0x1c365c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c365cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3660: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1c3660u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c3664:
    // 0x1c3664: 0x938289ac  lbu         $v0, -0x7654($gp)
    ctx->pc = 0x1c3664u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937004)));
    // 0x1c3668: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x1c3668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x1c366c: 0xa38289ac  sb          $v0, -0x7654($gp)
    ctx->pc = 0x1c366cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937004), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3670: 0x93828933  lbu         $v0, -0x76CD($gp)
    ctx->pc = 0x1c3670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936883)));
    // 0x1c3674: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3678: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c3678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c367c: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x1c367cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c3680: 0x27928933  addiu       $s2, $gp, -0x76CD
    ctx->pc = 0x1c3680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936883));
    // 0x1c3684: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1C3684u;
    {
        const bool branch_taken_0x1c3684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3684) {
            ctx->pc = 0x1C36D0u;
            goto label_1c36d0;
        }
    }
    ctx->pc = 0x1C368Cu;
label_1c368c:
    // 0x1c368c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c368cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3690: 0x938289ad  lbu         $v0, -0x7653($gp)
    ctx->pc = 0x1c3690u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937005)));
    // 0x1c3694: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3698: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c3698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c369c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c369cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c36a0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C36A0u;
    {
        const bool branch_taken_0x1c36a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c36a0) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C36A8u;
    // 0x1c36a8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c36a8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c36ac: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1c36acu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c36b0:
    // 0x1c36b0: 0x938289ad  lbu         $v0, -0x7653($gp)
    ctx->pc = 0x1c36b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937005)));
    // 0x1c36b4: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x1c36b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x1c36b8: 0xa38289ad  sb          $v0, -0x7653($gp)
    ctx->pc = 0x1c36b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937005), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c36bc: 0x93828934  lbu         $v0, -0x76CC($gp)
    ctx->pc = 0x1c36bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936884)));
    // 0x1c36c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c36c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c36c4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c36c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c36c8: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x1c36c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c36cc: 0x27928934  addiu       $s2, $gp, -0x76CC
    ctx->pc = 0x1c36ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936884));
label_1c36d0:
    // 0x1c36d0: 0x2a8200ff  slti        $v0, $s4, 0xFF
    ctx->pc = 0x1c36d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1c36d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C36D4u;
    {
        const bool branch_taken_0x1c36d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c36d4) {
            ctx->pc = 0x1C36ECu;
            goto label_1c36ec;
        }
    }
    ctx->pc = 0x1C36DCu;
    // 0x1c36dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c36dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c36e0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1c36e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c36e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C36E4u;
    {
        const bool branch_taken_0x1c36e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c36e4) {
            ctx->pc = 0x1C36F4u;
            goto label_1c36f4;
        }
    }
    ctx->pc = 0x1C36ECu;
label_1c36ec:
    // 0x1c36ec: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x1c36ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1c36f0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1c36f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c36f4:
    // 0x1c36f4: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x1c36f4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1c36f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c36f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c36fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c36fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c3700: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c3700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c3704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c3708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c370c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1c370cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c3710: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3718u;
    // 0x1c3718: 0x0  nop
    ctx->pc = 0x1c3718u;
    // NOP
    // 0x1c371c: 0x0  nop
    ctx->pc = 0x1c371cu;
    // NOP
    ctx->pc = 0x1c3720u;
}
