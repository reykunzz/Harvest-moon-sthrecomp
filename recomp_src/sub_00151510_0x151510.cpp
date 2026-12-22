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

// Function: sub_00151510
// Address: 0x151510 - 0x1519f0
void sub_00151510_0x151510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151510_0x151510");
#endif

    switch (ctx->pc) {
        case 0x151530u: goto label_151530;
        case 0x15168cu: goto label_15168c;
        case 0x1516bcu: goto label_1516bc;
        case 0x1516ecu: goto label_1516ec;
        case 0x15171cu: goto label_15171c;
        case 0x15174cu: goto label_15174c;
        case 0x15177cu: goto label_15177c;
        case 0x1517b4u: goto label_1517b4;
        case 0x1517ccu: goto label_1517cc;
        case 0x1517fcu: goto label_1517fc;
        case 0x15182cu: goto label_15182c;
        case 0x15185cu: goto label_15185c;
        case 0x15188cu: goto label_15188c;
        case 0x1518bcu: goto label_1518bc;
        case 0x1518ecu: goto label_1518ec;
        case 0x15191cu: goto label_15191c;
        case 0x15194cu: goto label_15194c;
        case 0x15197cu: goto label_15197c;
        case 0x1519acu: goto label_1519ac;
        default: break;
    }

    ctx->pc = 0x151510u;

    // 0x151510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151514: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x151514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x151518: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x151518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15151c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15151cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x151520: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x151520u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x151524: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x151524u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151528: 0xc04ed10  jal         func_13B440
    ctx->pc = 0x151528u;
    SET_GPR_U32(ctx, 31, 0x151530u);
    ctx->pc = 0x13B440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B440u, 0x151528u, 0x151530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151530u;
label_151530:
    // 0x151530: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151534: 0x240300c5  addiu       $v1, $zero, 0xC5
    ctx->pc = 0x151534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x151538: 0x10430126  beq         $v0, $v1, . + 4 + (0x126 << 2)
    ctx->pc = 0x151538u;
    {
        const bool branch_taken_0x151538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151538) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x151540u;
    // 0x151540: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x151540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x151544: 0x10430123  beq         $v0, $v1, . + 4 + (0x123 << 2)
    ctx->pc = 0x151544u;
    {
        const bool branch_taken_0x151544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151544) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15154Cu;
    // 0x15154c: 0x240300b2  addiu       $v1, $zero, 0xB2
    ctx->pc = 0x15154cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x151550: 0x10430120  beq         $v0, $v1, . + 4 + (0x120 << 2)
    ctx->pc = 0x151550u;
    {
        const bool branch_taken_0x151550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151550) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x151558u;
    // 0x151558: 0x2403008e  addiu       $v1, $zero, 0x8E
    ctx->pc = 0x151558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x15155c: 0x1043011d  beq         $v0, $v1, . + 4 + (0x11D << 2)
    ctx->pc = 0x15155Cu;
    {
        const bool branch_taken_0x15155c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x15155c) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x151564u;
    // 0x151564: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x151564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x151568: 0x1043011a  beq         $v0, $v1, . + 4 + (0x11A << 2)
    ctx->pc = 0x151568u;
    {
        const bool branch_taken_0x151568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151568) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x151570u;
    // 0x151570: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x151570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x151574: 0x10430117  beq         $v0, $v1, . + 4 + (0x117 << 2)
    ctx->pc = 0x151574u;
    {
        const bool branch_taken_0x151574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151574) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15157Cu;
    // 0x15157c: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x15157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x151580: 0x10430114  beq         $v0, $v1, . + 4 + (0x114 << 2)
    ctx->pc = 0x151580u;
    {
        const bool branch_taken_0x151580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151580) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x151588u;
    // 0x151588: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x151588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x15158c: 0x10430111  beq         $v0, $v1, . + 4 + (0x111 << 2)
    ctx->pc = 0x15158Cu;
    {
        const bool branch_taken_0x15158c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x15158c) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x151594u;
    // 0x151594: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x151594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x151598: 0x1043010e  beq         $v0, $v1, . + 4 + (0x10E << 2)
    ctx->pc = 0x151598u;
    {
        const bool branch_taken_0x151598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151598) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x1515A0u;
    // 0x1515a0: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x1515a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x1515a4: 0x10430101  beq         $v0, $v1, . + 4 + (0x101 << 2)
    ctx->pc = 0x1515A4u;
    {
        const bool branch_taken_0x1515a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1515a4) {
            ctx->pc = 0x1519ACu;
            goto label_1519ac;
        }
    }
    ctx->pc = 0x1515ACu;
    // 0x1515ac: 0x24030087  addiu       $v1, $zero, 0x87
    ctx->pc = 0x1515acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x1515b0: 0x104300f2  beq         $v0, $v1, . + 4 + (0xF2 << 2)
    ctx->pc = 0x1515B0u;
    {
        const bool branch_taken_0x1515b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1515b0) {
            ctx->pc = 0x15197Cu;
            goto label_15197c;
        }
    }
    ctx->pc = 0x1515B8u;
    // 0x1515b8: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x1515b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x1515bc: 0x104300e3  beq         $v0, $v1, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1515BCu;
    {
        const bool branch_taken_0x1515bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1515bc) {
            ctx->pc = 0x15194Cu;
            goto label_15194c;
        }
    }
    ctx->pc = 0x1515C4u;
    // 0x1515c4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1515c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1515c8: 0x104300d4  beq         $v0, $v1, . + 4 + (0xD4 << 2)
    ctx->pc = 0x1515C8u;
    {
        const bool branch_taken_0x1515c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1515c8) {
            ctx->pc = 0x15191Cu;
            goto label_15191c;
        }
    }
    ctx->pc = 0x1515D0u;
    // 0x1515d0: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1515d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1515d4: 0x104300c5  beq         $v0, $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x1515D4u;
    {
        const bool branch_taken_0x1515d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1515d4) {
            ctx->pc = 0x1518ECu;
            goto label_1518ec;
        }
    }
    ctx->pc = 0x1515DCu;
    // 0x1515dc: 0x2403007e  addiu       $v1, $zero, 0x7E
    ctx->pc = 0x1515dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x1515e0: 0x104300b6  beq         $v0, $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x1515E0u;
    {
        const bool branch_taken_0x1515e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1515e0) {
            ctx->pc = 0x1518BCu;
            goto label_1518bc;
        }
    }
    ctx->pc = 0x1515E8u;
    // 0x1515e8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1515e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1515ec: 0x104300a7  beq         $v0, $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1515ECu;
    {
        const bool branch_taken_0x1515ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1515ec) {
            ctx->pc = 0x15188Cu;
            goto label_15188c;
        }
    }
    ctx->pc = 0x1515F4u;
    // 0x1515f4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1515f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1515f8: 0x10430098  beq         $v0, $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x1515F8u;
    {
        const bool branch_taken_0x1515f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1515f8) {
            ctx->pc = 0x15185Cu;
            goto label_15185c;
        }
    }
    ctx->pc = 0x151600u;
    // 0x151600: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x151600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x151604: 0x10430089  beq         $v0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x151604u;
    {
        const bool branch_taken_0x151604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151604) {
            ctx->pc = 0x15182Cu;
            goto label_15182c;
        }
    }
    ctx->pc = 0x15160Cu;
    // 0x15160c: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x15160cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x151610: 0x1043007a  beq         $v0, $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x151610u;
    {
        const bool branch_taken_0x151610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151610) {
            ctx->pc = 0x1517FCu;
            goto label_1517fc;
        }
    }
    ctx->pc = 0x151618u;
    // 0x151618: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x151618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x15161c: 0x1043006b  beq         $v0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x15161Cu;
    {
        const bool branch_taken_0x15161c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x15161c) {
            ctx->pc = 0x1517CCu;
            goto label_1517cc;
        }
    }
    ctx->pc = 0x151624u;
    // 0x151624: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x151624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x151628: 0x10430054  beq         $v0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x151628u;
    {
        const bool branch_taken_0x151628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151628) {
            ctx->pc = 0x15177Cu;
            goto label_15177c;
        }
    }
    ctx->pc = 0x151630u;
    // 0x151630: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x151630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x151634: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x151634u;
    {
        const bool branch_taken_0x151634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151634) {
            ctx->pc = 0x15174Cu;
            goto label_15174c;
        }
    }
    ctx->pc = 0x15163Cu;
    // 0x15163c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x15163cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x151640: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x151640u;
    {
        const bool branch_taken_0x151640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151640) {
            ctx->pc = 0x15171Cu;
            goto label_15171c;
        }
    }
    ctx->pc = 0x151648u;
    // 0x151648: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x151648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x15164c: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x15164Cu;
    {
        const bool branch_taken_0x15164c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x15164c) {
            ctx->pc = 0x1516ECu;
            goto label_1516ec;
        }
    }
    ctx->pc = 0x151654u;
    // 0x151654: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x151654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x151658: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x151658u;
    {
        const bool branch_taken_0x151658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151658) {
            ctx->pc = 0x1516BCu;
            goto label_1516bc;
        }
    }
    ctx->pc = 0x151660u;
    // 0x151660: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x151660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x151664: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x151664u;
    {
        const bool branch_taken_0x151664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151664) {
            ctx->pc = 0x15168Cu;
            goto label_15168c;
        }
    }
    ctx->pc = 0x15166Cu;
    // 0x15166c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x15166cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x151670: 0x104300d8  beq         $v0, $v1, . + 4 + (0xD8 << 2)
    ctx->pc = 0x151670u;
    {
        const bool branch_taken_0x151670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151670) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x151678u;
    // 0x151678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x151678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15167c: 0x104300d5  beq         $v0, $v1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x15167Cu;
    {
        const bool branch_taken_0x15167c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x15167c) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x151684u;
    // 0x151684: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x151684u;
    {
        const bool branch_taken_0x151684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151684) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15168Cu;
label_15168c:
    // 0x15168c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15168cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151690: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151694: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151694u;
    {
        const bool branch_taken_0x151694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151694) {
            ctx->pc = 0x1516ACu;
            goto label_1516ac;
        }
    }
    ctx->pc = 0x15169Cu;
    // 0x15169c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15169cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1516a0: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x1516a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x1516a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1516a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1516a8: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x1516a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_1516ac:
    // 0x1516ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1516acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1516b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1516b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1516b4: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x1516B4u;
    {
        const bool branch_taken_0x1516b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1516b4) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x1516BCu;
label_1516bc:
    // 0x1516bc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1516bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1516c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1516c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1516c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1516C4u;
    {
        const bool branch_taken_0x1516c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1516c4) {
            ctx->pc = 0x1516DCu;
            goto label_1516dc;
        }
    }
    ctx->pc = 0x1516CCu;
    // 0x1516cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1516ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1516d0: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x1516d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x1516d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1516d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1516d8: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x1516d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_1516dc:
    // 0x1516dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1516dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1516e0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1516e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1516e4: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x1516E4u;
    {
        const bool branch_taken_0x1516e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1516e4) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x1516ECu;
label_1516ec:
    // 0x1516ec: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1516ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1516f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1516f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1516f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1516F4u;
    {
        const bool branch_taken_0x1516f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1516f4) {
            ctx->pc = 0x15170Cu;
            goto label_15170c;
        }
    }
    ctx->pc = 0x1516FCu;
    // 0x1516fc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1516fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x151700: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151700u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151704: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x151704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x151708: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151708u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15170c:
    // 0x15170c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15170cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151710: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151710u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151714: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x151714u;
    {
        const bool branch_taken_0x151714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151714) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15171Cu;
label_15171c:
    // 0x15171c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15171cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151720: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151724: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151724u;
    {
        const bool branch_taken_0x151724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151724) {
            ctx->pc = 0x15173Cu;
            goto label_15173c;
        }
    }
    ctx->pc = 0x15172Cu;
    // 0x15172c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x15172cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x151730: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151730u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151734: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x151734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x151738: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151738u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15173c:
    // 0x15173c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15173cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151740: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151744: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x151744u;
    {
        const bool branch_taken_0x151744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151744) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15174Cu;
label_15174c:
    // 0x15174c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15174cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151750: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151754: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151754u;
    {
        const bool branch_taken_0x151754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151754) {
            ctx->pc = 0x15176Cu;
            goto label_15176c;
        }
    }
    ctx->pc = 0x15175Cu;
    // 0x15175c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15175cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x151760: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151760u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151764: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x151764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x151768: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151768u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15176c:
    // 0x15176c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15176cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151770: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151770u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151774: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x151774u;
    {
        const bool branch_taken_0x151774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151774) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15177Cu;
label_15177c:
    // 0x15177c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15177cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151780: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151784: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x151784u;
    {
        const bool branch_taken_0x151784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151784) {
            ctx->pc = 0x1517BCu;
            goto label_1517bc;
        }
    }
    ctx->pc = 0x15178Cu;
    // 0x15178c: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x15178cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x151790: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151794: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x151794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x151798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x151798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15179c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15179Cu;
    {
        const bool branch_taken_0x15179c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15179c) {
            ctx->pc = 0x1517B4u;
            goto label_1517b4;
        }
    }
    ctx->pc = 0x1517A4u;
    // 0x1517a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1517a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1517a8: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x1517a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x1517ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1517ACu;
    {
        const bool branch_taken_0x1517ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1517ac) {
            ctx->pc = 0x1517B8u;
            goto label_1517b8;
        }
    }
    ctx->pc = 0x1517B4u;
label_1517b4:
    // 0x1517b4: 0xa38089b8  sb          $zero, -0x7648($gp)
    ctx->pc = 0x1517b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 0));
label_1517b8:
    // 0x1517b8: 0xa38089bc  sb          $zero, -0x7644($gp)
    ctx->pc = 0x1517b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 0));
label_1517bc:
    // 0x1517bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1517bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1517c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1517c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1517c4: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1517C4u;
    {
        const bool branch_taken_0x1517c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1517c4) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x1517CCu;
label_1517cc:
    // 0x1517cc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1517ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1517d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1517d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1517d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1517D4u;
    {
        const bool branch_taken_0x1517d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1517d4) {
            ctx->pc = 0x1517ECu;
            goto label_1517ec;
        }
    }
    ctx->pc = 0x1517DCu;
    // 0x1517dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1517dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1517e0: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x1517e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x1517e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1517e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1517e8: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x1517e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_1517ec:
    // 0x1517ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1517ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1517f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1517f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1517f4: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1517F4u;
    {
        const bool branch_taken_0x1517f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1517f4) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x1517FCu;
label_1517fc:
    // 0x1517fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1517fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151800: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151804: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151804u;
    {
        const bool branch_taken_0x151804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151804) {
            ctx->pc = 0x15181Cu;
            goto label_15181c;
        }
    }
    ctx->pc = 0x15180Cu;
    // 0x15180c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15180cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x151810: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151810u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151814: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x151814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x151818: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151818u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15181c:
    // 0x15181c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15181cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151820: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151820u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151824: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x151824u;
    {
        const bool branch_taken_0x151824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151824) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15182Cu;
label_15182c:
    // 0x15182c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15182cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151830: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151834: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151834u;
    {
        const bool branch_taken_0x151834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151834) {
            ctx->pc = 0x15184Cu;
            goto label_15184c;
        }
    }
    ctx->pc = 0x15183Cu;
    // 0x15183c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x15183cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x151840: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151840u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151844: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x151844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x151848: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151848u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15184c:
    // 0x15184c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15184cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151850: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151850u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151854: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x151854u;
    {
        const bool branch_taken_0x151854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151854) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15185Cu;
label_15185c:
    // 0x15185c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15185cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151860: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151864: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151864u;
    {
        const bool branch_taken_0x151864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151864) {
            ctx->pc = 0x15187Cu;
            goto label_15187c;
        }
    }
    ctx->pc = 0x15186Cu;
    // 0x15186c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x15186cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x151870: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151870u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151874: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x151874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x151878: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151878u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15187c:
    // 0x15187c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15187cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151880: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151880u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151884: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x151884u;
    {
        const bool branch_taken_0x151884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151884) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15188Cu;
label_15188c:
    // 0x15188c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15188cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151890: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151894: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151894u;
    {
        const bool branch_taken_0x151894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151894) {
            ctx->pc = 0x1518ACu;
            goto label_1518ac;
        }
    }
    ctx->pc = 0x15189Cu;
    // 0x15189c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15189cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1518a0: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x1518a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x1518a4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1518a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1518a8: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x1518a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_1518ac:
    // 0x1518ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1518acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1518b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1518b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1518b4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1518B4u;
    {
        const bool branch_taken_0x1518b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1518b4) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x1518BCu;
label_1518bc:
    // 0x1518bc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1518bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1518c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1518c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1518c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1518C4u;
    {
        const bool branch_taken_0x1518c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1518c4) {
            ctx->pc = 0x1518DCu;
            goto label_1518dc;
        }
    }
    ctx->pc = 0x1518CCu;
    // 0x1518cc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1518ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1518d0: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x1518d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x1518d4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1518d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1518d8: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x1518d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_1518dc:
    // 0x1518dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1518dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1518e0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1518e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1518e4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1518E4u;
    {
        const bool branch_taken_0x1518e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1518e4) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x1518ECu;
label_1518ec:
    // 0x1518ec: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1518ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1518f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1518f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1518f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1518F4u;
    {
        const bool branch_taken_0x1518f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1518f4) {
            ctx->pc = 0x15190Cu;
            goto label_15190c;
        }
    }
    ctx->pc = 0x1518FCu;
    // 0x1518fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1518fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x151900: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151900u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151904: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x151904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x151908: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151908u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15190c:
    // 0x15190c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15190cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151910: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151910u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151914: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x151914u;
    {
        const bool branch_taken_0x151914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151914) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15191Cu;
label_15191c:
    // 0x15191c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15191cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151920: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151924: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151924u;
    {
        const bool branch_taken_0x151924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151924) {
            ctx->pc = 0x15193Cu;
            goto label_15193c;
        }
    }
    ctx->pc = 0x15192Cu;
    // 0x15192c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x15192cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x151930: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151930u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151934: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x151934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x151938: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151938u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15193c:
    // 0x15193c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15193cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151940: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151940u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151944: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x151944u;
    {
        const bool branch_taken_0x151944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151944) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15194Cu;
label_15194c:
    // 0x15194c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15194cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151950: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151954: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151954u;
    {
        const bool branch_taken_0x151954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151954) {
            ctx->pc = 0x15196Cu;
            goto label_15196c;
        }
    }
    ctx->pc = 0x15195Cu;
    // 0x15195c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15195cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x151960: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151960u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151964: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x151964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x151968: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151968u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15196c:
    // 0x15196c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15196cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151970: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x151970u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151974: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x151974u;
    {
        const bool branch_taken_0x151974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151974) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x15197Cu;
label_15197c:
    // 0x15197c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15197cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x151980: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x151980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x151984: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x151984u;
    {
        const bool branch_taken_0x151984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151984) {
            ctx->pc = 0x15199Cu;
            goto label_15199c;
        }
    }
    ctx->pc = 0x15198Cu;
    // 0x15198c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x151990: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x151990u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x151994: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x151994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x151998: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x151998u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_15199c:
    // 0x15199c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15199cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1519a0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1519a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1519a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1519A4u;
    {
        const bool branch_taken_0x1519a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1519a4) {
            ctx->pc = 0x1519D4u;
            goto label_1519d4;
        }
    }
    ctx->pc = 0x1519ACu;
label_1519ac:
    // 0x1519ac: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1519acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1519b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1519b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1519b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1519B4u;
    {
        const bool branch_taken_0x1519b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1519b4) {
            ctx->pc = 0x1519CCu;
            goto label_1519cc;
        }
    }
    ctx->pc = 0x1519BCu;
    // 0x1519bc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1519bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1519c0: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x1519c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x1519c4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1519c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1519c8: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x1519c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
label_1519cc:
    // 0x1519cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1519ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1519d0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1519d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1519d4:
    // 0x1519d4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1519d4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1519d8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1519d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1519dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1519dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1519e0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1519e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1519e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1519E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1519E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1519ECu;
    // 0x1519ec: 0x0  nop
    ctx->pc = 0x1519ecu;
    // NOP
    ctx->pc = 0x1519f0u;
}
