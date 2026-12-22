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

// Function: sub_00214320
// Address: 0x214320 - 0x214800
void sub_00214320_0x214320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214320_0x214320");
#endif

    switch (ctx->pc) {
        case 0x2143ccu: goto label_2143cc;
        case 0x2143f4u: goto label_2143f4;
        case 0x214448u: goto label_214448;
        case 0x214478u: goto label_214478;
        case 0x2144f0u: goto label_2144f0;
        case 0x214598u: goto label_214598;
        case 0x2145a4u: goto label_2145a4;
        case 0x2145b0u: goto label_2145b0;
        case 0x2145bcu: goto label_2145bc;
        case 0x2145c8u: goto label_2145c8;
        case 0x2145d0u: goto label_2145d0;
        case 0x2145dcu: goto label_2145dc;
        case 0x2145e4u: goto label_2145e4;
        case 0x21466cu: goto label_21466c;
        case 0x2146a4u: goto label_2146a4;
        case 0x214700u: goto label_214700;
        case 0x214770u: goto label_214770;
        case 0x2147c8u: goto label_2147c8;
        case 0x2147d0u: goto label_2147d0;
        case 0x2147dcu: goto label_2147dc;
        default: break;
    }

    ctx->pc = 0x214320u;

    // 0x214320: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x214320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x214324: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x214324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x214328: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x214328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21432c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21432cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x214330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214334: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214338: 0xa3a40068  sb          $a0, 0x68($sp)
    ctx->pc = 0x214338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 4));
    // 0x21433c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x21433cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214340: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x214340u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214344: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x214344u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x214348: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x214348u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21434c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21434cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x214350: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x214350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x214354: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x214354u;
    {
        const bool branch_taken_0x214354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214354) {
            ctx->pc = 0x2143C0u;
            goto label_2143c0;
        }
    }
    ctx->pc = 0x21435Cu;
    // 0x21435c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x21435cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x214360: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x214360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x214364: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x214364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x214368: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x214368u;
    {
        const bool branch_taken_0x214368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214368) {
            ctx->pc = 0x2143C0u;
            goto label_2143c0;
        }
    }
    ctx->pc = 0x214370u;
    // 0x214370: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x214370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x214374: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x214374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x214378: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x214378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21437c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21437Cu;
    {
        const bool branch_taken_0x21437c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21437c) {
            ctx->pc = 0x2143C0u;
            goto label_2143c0;
        }
    }
    ctx->pc = 0x214384u;
    // 0x214384: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x214384u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x214388: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x214388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21438c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x21438cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x214390: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x214390u;
    {
        const bool branch_taken_0x214390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214390) {
            ctx->pc = 0x2143C0u;
            goto label_2143c0;
        }
    }
    ctx->pc = 0x214398u;
    // 0x214398: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x214398u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21439c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21439cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2143a0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2143a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2143a4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2143A4u;
    {
        const bool branch_taken_0x2143a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2143a4) {
            ctx->pc = 0x2143C0u;
            goto label_2143c0;
        }
    }
    ctx->pc = 0x2143ACu;
    // 0x2143ac: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x2143acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2143b0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2143b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2143b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2143b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2143b8: 0x14830108  bne         $a0, $v1, . + 4 + (0x108 << 2)
    ctx->pc = 0x2143B8u;
    {
        const bool branch_taken_0x2143b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2143b8) {
            ctx->pc = 0x2147DCu;
            goto label_2147dc;
        }
    }
    ctx->pc = 0x2143C0u;
label_2143c0:
    // 0x2143c0: 0x93a40068  lbu         $a0, 0x68($sp)
    ctx->pc = 0x2143c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2143c4: 0xc050610  jal         func_141840
    ctx->pc = 0x2143C4u;
    SET_GPR_U32(ctx, 31, 0x2143CCu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x2143C4u, 0x2143CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2143CCu;
label_2143cc:
    // 0x2143cc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2143ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2143d0: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x2143d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2143d4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2143d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2143d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x2143d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x2143dc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x2143dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x2143e0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2143e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2143e4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x2143e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x2143e8: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x2143e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x2143ec: 0xc08218c  jal         func_208630
    ctx->pc = 0x2143ECu;
    SET_GPR_U32(ctx, 31, 0x2143F4u);
    ctx->pc = 0x208630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208630u, 0x2143ECu, 0x2143F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2143F4u;
label_2143f4:
    // 0x2143f4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x2143f4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x2143f8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2143f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2143fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2143fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214400: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x214400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x214404: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x214404u;
    {
        const bool branch_taken_0x214404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214404) {
            ctx->pc = 0x214498u;
            goto label_214498;
        }
    }
    ctx->pc = 0x21440Cu;
    // 0x21440c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x21440cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x214410: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x214410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x214414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214418: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x214418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21441c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x21441cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x214420: 0x2442f090  addiu       $v0, $v0, -0xF70
    ctx->pc = 0x214420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963344));
    // 0x214424: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214428: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x214428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21442c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21442cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214430: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x214430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x214434: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x214434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x214438: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x214438u;
    {
        const bool branch_taken_0x214438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214438) {
            ctx->pc = 0x214498u;
            goto label_214498;
        }
    }
    ctx->pc = 0x214440u;
    // 0x214440: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x214440u;
    {
        const bool branch_taken_0x214440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214440) {
            ctx->pc = 0x214480u;
            goto label_214480;
        }
    }
    ctx->pc = 0x214448u;
label_214448:
    // 0x214448: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x214448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21444c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21444cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214450: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x214450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214454: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214458: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x214458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21445c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21445Cu;
    {
        const bool branch_taken_0x21445c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21445c) {
            ctx->pc = 0x214468u;
            goto label_214468;
        }
    }
    ctx->pc = 0x214464u;
    // 0x214464: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x214464u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_214468:
    // 0x214468: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x214468u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x21446c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x21446cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x214470: 0xc08218c  jal         func_208630
    ctx->pc = 0x214470u;
    SET_GPR_U32(ctx, 31, 0x214478u);
    ctx->pc = 0x208630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208630u, 0x214470u, 0x214478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214478u;
label_214478:
    // 0x214478: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x214478u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x21447c: 0x0  nop
    ctx->pc = 0x21447cu;
    // NOP
label_214480:
    // 0x214480: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x214480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x214484: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214488: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x214488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21448c: 0x1062ffee  beq         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x21448Cu;
    {
        const bool branch_taken_0x21448c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21448c) {
            ctx->pc = 0x214448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214448;
        }
    }
    ctx->pc = 0x214494u;
    // 0x214494: 0x0  nop
    ctx->pc = 0x214494u;
    // NOP
label_214498:
    // 0x214498: 0x93a20068  lbu         $v0, 0x68($sp)
    ctx->pc = 0x214498u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21449c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21449cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2144a0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2144a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2144a4: 0x106200b2  beq         $v1, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x2144A4u;
    {
        const bool branch_taken_0x2144a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2144a4) {
            ctx->pc = 0x214770u;
            goto label_214770;
        }
    }
    ctx->pc = 0x2144ACu;
    // 0x2144ac: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2144acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2144b0: 0x10620093  beq         $v1, $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x2144B0u;
    {
        const bool branch_taken_0x2144b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2144b0) {
            ctx->pc = 0x214700u;
            goto label_214700;
        }
    }
    ctx->pc = 0x2144B8u;
    // 0x2144b8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2144b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2144bc: 0x10620079  beq         $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x2144BCu;
    {
        const bool branch_taken_0x2144bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2144bc) {
            ctx->pc = 0x2146A4u;
            goto label_2146a4;
        }
    }
    ctx->pc = 0x2144C4u;
    // 0x2144c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2144c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2144c8: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2144C8u;
    {
        const bool branch_taken_0x2144c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2144c8) {
            ctx->pc = 0x21466Cu;
            goto label_21466c;
        }
    }
    ctx->pc = 0x2144D0u;
    // 0x2144d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2144d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2144d4: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2144D4u;
    {
        const bool branch_taken_0x2144d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2144d4) {
            ctx->pc = 0x2145E4u;
            goto label_2145e4;
        }
    }
    ctx->pc = 0x2144DCu;
    // 0x2144dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2144dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2144e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2144E0u;
    {
        const bool branch_taken_0x2144e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2144e0) {
            ctx->pc = 0x2144F0u;
            goto label_2144f0;
        }
    }
    ctx->pc = 0x2144E8u;
    // 0x2144e8: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x2144E8u;
    {
        const bool branch_taken_0x2144e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2144e8) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x2144F0u;
label_2144f0:
    // 0x2144f0: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2144f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2144f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2144f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2144f8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2144F8u;
    {
        const bool branch_taken_0x2144f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2144f8) {
            ctx->pc = 0x214514u;
            goto label_214514;
        }
    }
    ctx->pc = 0x214500u;
    // 0x214500: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214500u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x214504: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214508: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x214508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x21450c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21450Cu;
    {
        const bool branch_taken_0x21450c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21450c) {
            ctx->pc = 0x21453Cu;
            goto label_21453c;
        }
    }
    ctx->pc = 0x214514u;
label_214514:
    // 0x214514: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x214514u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x214518: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21451c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21451cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214520: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x214520u;
    {
        const bool branch_taken_0x214520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214520) {
            ctx->pc = 0x2145D0u;
            goto label_2145d0;
        }
    }
    ctx->pc = 0x214528u;
    // 0x214528: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x21452c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21452cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214530: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x214530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x214534: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x214534u;
    {
        const bool branch_taken_0x214534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214534) {
            ctx->pc = 0x2145D0u;
            goto label_2145d0;
        }
    }
    ctx->pc = 0x21453Cu;
label_21453c:
    // 0x21453c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21453cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214540: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x214540u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214544: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x214544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x214548: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x214548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21454c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x21454Cu;
    {
        const bool branch_taken_0x21454c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21454c) {
            ctx->pc = 0x2145BCu;
            goto label_2145bc;
        }
    }
    ctx->pc = 0x214554u;
    // 0x214554: 0x3c023f13  lui         $v0, 0x3F13
    ctx->pc = 0x214554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16147 << 16));
    // 0x214558: 0x3442d3c3  ori         $v0, $v0, 0xD3C3
    ctx->pc = 0x214558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54211);
    // 0x21455c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21455cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214560: 0x0  nop
    ctx->pc = 0x214560u;
    // NOP
    // 0x214564: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x214564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x214568: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x214568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21456c: 0x0  nop
    ctx->pc = 0x21456cu;
    // NOP
    // 0x214570: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x214570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x214574: 0x3c023f51  lui         $v0, 0x3F51
    ctx->pc = 0x214574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16209 << 16));
    // 0x214578: 0x3442014b  ori         $v0, $v0, 0x14B
    ctx->pc = 0x214578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)331);
    // 0x21457c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21457cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x214580: 0x0  nop
    ctx->pc = 0x214580u;
    // NOP
    // 0x214584: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x214584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x214588: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x214588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x21458c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x21458cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x214590: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x214590u;
    SET_GPR_U32(ctx, 31, 0x214598u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x214590u, 0x214598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214598u;
label_214598:
    // 0x214598: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x214598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x21459c: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x21459Cu;
    SET_GPR_U32(ctx, 31, 0x2145A4u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x21459Cu, 0x2145A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145A4u;
label_2145a4:
    // 0x2145a4: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x2145a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x2145a8: 0xc0821b8  jal         func_2086E0
    ctx->pc = 0x2145A8u;
    SET_GPR_U32(ctx, 31, 0x2145B0u);
    ctx->pc = 0x2086E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086E0u, 0x2145A8u, 0x2145B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145B0u;
label_2145b0:
    // 0x2145b0: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x2145b0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2145b4: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x2145B4u;
    {
        const bool branch_taken_0x2145b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2145b4) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x2145BCu;
label_2145bc:
    // 0x2145bc: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x2145bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x2145c0: 0xc04de4c  jal         func_137930
    ctx->pc = 0x2145C0u;
    SET_GPR_U32(ctx, 31, 0x2145C8u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x2145C0u, 0x2145C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145C8u;
label_2145c8:
    // 0x2145c8: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x2145C8u;
    {
        const bool branch_taken_0x2145c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2145c8) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x2145D0u;
label_2145d0:
    // 0x2145d0: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x2145d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x2145d4: 0xc04de4c  jal         func_137930
    ctx->pc = 0x2145D4u;
    SET_GPR_U32(ctx, 31, 0x2145DCu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x2145D4u, 0x2145DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2145DCu;
label_2145dc:
    // 0x2145dc: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x2145DCu;
    {
        const bool branch_taken_0x2145dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2145dc) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x2145E4u;
label_2145e4:
    // 0x2145e4: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2145e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2145e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2145e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2145ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2145ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2145f0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2145F0u;
    {
        const bool branch_taken_0x2145f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2145f0) {
            ctx->pc = 0x21460Cu;
            goto label_21460c;
        }
    }
    ctx->pc = 0x2145F8u;
    // 0x2145f8: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x2145f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x2145fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2145fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214600: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x214600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x214604: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x214604u;
    {
        const bool branch_taken_0x214604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x214604) {
            ctx->pc = 0x21465Cu;
            goto label_21465c;
        }
    }
    ctx->pc = 0x21460Cu;
label_21460c:
    // 0x21460c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x21460cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x214610: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214618: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x214618u;
    {
        const bool branch_taken_0x214618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214618) {
            ctx->pc = 0x214634u;
            goto label_214634;
        }
    }
    ctx->pc = 0x214620u;
    // 0x214620: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x214624: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214628: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x214628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x21462c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21462Cu;
    {
        const bool branch_taken_0x21462c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21462c) {
            ctx->pc = 0x21465Cu;
            goto label_21465c;
        }
    }
    ctx->pc = 0x214634u;
label_214634:
    // 0x214634: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x214634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x214638: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21463c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21463cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x214640: 0x1462005c  bne         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x214640u;
    {
        const bool branch_taken_0x214640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214640) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x214648u;
    // 0x214648: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214648u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x21464c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21464cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214650: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x214650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x214654: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x214654u;
    {
        const bool branch_taken_0x214654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214654) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x21465Cu;
label_21465c:
    // 0x21465c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21465cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214660: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x214660u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214664: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x214664u;
    {
        const bool branch_taken_0x214664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214664) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x21466Cu;
label_21466c:
    // 0x21466c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x21466cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x214670: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214674: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x214674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214678: 0x1462004e  bne         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x214678u;
    {
        const bool branch_taken_0x214678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214678) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x214680u;
    // 0x214680: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x214684: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214688: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x214688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x21468c: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x21468Cu;
    {
        const bool branch_taken_0x21468c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21468c) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x214694u;
    // 0x214694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214698: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x214698u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21469c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x21469Cu;
    {
        const bool branch_taken_0x21469c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21469c) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x2146A4u;
label_2146a4:
    // 0x2146a4: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2146a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2146a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2146a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2146ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2146ACu;
    {
        const bool branch_taken_0x2146ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2146ac) {
            ctx->pc = 0x2146C8u;
            goto label_2146c8;
        }
    }
    ctx->pc = 0x2146B4u;
    // 0x2146b4: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x2146b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x2146b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2146b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2146bc: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x2146bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x2146c0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2146C0u;
    {
        const bool branch_taken_0x2146c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2146c0) {
            ctx->pc = 0x2146F0u;
            goto label_2146f0;
        }
    }
    ctx->pc = 0x2146C8u;
label_2146c8:
    // 0x2146c8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x2146c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x2146cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2146ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2146d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2146d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2146d4: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2146D4u;
    {
        const bool branch_taken_0x2146d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2146d4) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x2146DCu;
    // 0x2146dc: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x2146dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x2146e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2146e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2146e4: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x2146e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x2146e8: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2146E8u;
    {
        const bool branch_taken_0x2146e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2146e8) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x2146F0u;
label_2146f0:
    // 0x2146f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2146f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2146f4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2146f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2146f8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2146F8u;
    {
        const bool branch_taken_0x2146f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2146f8) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x214700u;
label_214700:
    // 0x214700: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x214700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x214704: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x214704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214708: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x214708u;
    {
        const bool branch_taken_0x214708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214708) {
            ctx->pc = 0x214724u;
            goto label_214724;
        }
    }
    ctx->pc = 0x214710u;
    // 0x214710: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214710u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x214714: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214718: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x214718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x21471c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x21471Cu;
    {
        const bool branch_taken_0x21471c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21471c) {
            ctx->pc = 0x214760u;
            goto label_214760;
        }
    }
    ctx->pc = 0x214724u;
label_214724:
    // 0x214724: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x214724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x214728: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21472c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x21472cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x214730: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x214730u;
    {
        const bool branch_taken_0x214730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214730) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x214738u;
    // 0x214738: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x21473c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21473cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214740: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x214740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x214744: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x214744u;
    {
        const bool branch_taken_0x214744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x214744) {
            ctx->pc = 0x214760u;
            goto label_214760;
        }
    }
    ctx->pc = 0x21474Cu;
    // 0x21474c: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x21474cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x214750: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214754: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x214754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x214758: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x214758u;
    {
        const bool branch_taken_0x214758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x214758) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x214760u;
label_214760:
    // 0x214760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214764: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x214764u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214768: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x214768u;
    {
        const bool branch_taken_0x214768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214768) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x214770u;
label_214770:
    // 0x214770: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x214770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x214774: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21477c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21477Cu;
    {
        const bool branch_taken_0x21477c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21477c) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x214784u;
    // 0x214784: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x214788: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x214788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21478c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x21478cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x214790: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x214790u;
    {
        const bool branch_taken_0x214790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x214790) {
            ctx->pc = 0x2147ACu;
            goto label_2147ac;
        }
    }
    ctx->pc = 0x214798u;
    // 0x214798: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x214798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x21479c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21479cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2147a0: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x2147a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x2147a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2147A4u;
    {
        const bool branch_taken_0x2147a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2147a4) {
            ctx->pc = 0x2147B4u;
            goto label_2147b4;
        }
    }
    ctx->pc = 0x2147ACu;
label_2147ac:
    // 0x2147ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2147acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2147b0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2147b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2147b4:
    // 0x2147b4: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2147B4u;
    {
        const bool branch_taken_0x2147b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2147b4) {
            ctx->pc = 0x2147D0u;
            goto label_2147d0;
        }
    }
    ctx->pc = 0x2147BCu;
    // 0x2147bc: 0x93a40068  lbu         $a0, 0x68($sp)
    ctx->pc = 0x2147bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2147c0: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x2147C0u;
    SET_GPR_U32(ctx, 31, 0x2147C8u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x2147C0u, 0x2147C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2147C8u;
label_2147c8:
    // 0x2147c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2147C8u;
    {
        const bool branch_taken_0x2147c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2147c8) {
            ctx->pc = 0x2147DCu;
            goto label_2147dc;
        }
    }
    ctx->pc = 0x2147D0u;
label_2147d0:
    // 0x2147d0: 0x93a40068  lbu         $a0, 0x68($sp)
    ctx->pc = 0x2147d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2147d4: 0xc04de4c  jal         func_137930
    ctx->pc = 0x2147D4u;
    SET_GPR_U32(ctx, 31, 0x2147DCu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x2147D4u, 0x2147DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2147DCu;
label_2147dc:
    // 0x2147dc: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x2147dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2147e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2147e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2147e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2147e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2147e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2147e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2147ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2147ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2147f0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x2147f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2147f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2147F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2147F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2147FCu;
    // 0x2147fc: 0x0  nop
    ctx->pc = 0x2147fcu;
    // NOP
    ctx->pc = 0x214800u;
}
