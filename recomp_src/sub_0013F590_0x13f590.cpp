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

// Function: sub_0013F590
// Address: 0x13f590 - 0x13f8a0
void sub_0013F590_0x13f590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F590_0x13f590");
#endif

    switch (ctx->pc) {
        case 0x13f694u: goto label_13f694;
        case 0x13f6f4u: goto label_13f6f4;
        case 0x13f748u: goto label_13f748;
        case 0x13f75cu: goto label_13f75c;
        case 0x13f784u: goto label_13f784;
        case 0x13f790u: goto label_13f790;
        case 0x13f7ccu: goto label_13f7cc;
        case 0x13f7e0u: goto label_13f7e0;
        case 0x13f7f4u: goto label_13f7f4;
        case 0x13f85cu: goto label_13f85c;
        case 0x13f880u: goto label_13f880;
        default: break;
    }

    ctx->pc = 0x13f590u;

    // 0x13f590: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13f590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x13f594: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13f594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13f598: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13f59c: 0xa3a40078  sb          $a0, 0x78($sp)
    ctx->pc = 0x13f59cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 4));
    // 0x13f5a0: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13f5a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f5a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f5a8: 0x186000b5  blez        $v1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x13F5A8u;
    {
        const bool branch_taken_0x13f5a8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x13f5a8) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F5B0u;
    // 0x13f5b0: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13f5b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f5b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f5b8: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x13f5b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13f5bc: 0x102000b0  beqz        $at, . + 4 + (0xB0 << 2)
    ctx->pc = 0x13F5BCu;
    {
        const bool branch_taken_0x13f5bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f5bc) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F5C4u;
    // 0x13f5c4: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13f5c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f5c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f5c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f5cc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f5d0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f5d4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f5d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f5dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13f5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f5e0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13f5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13f5e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f5e8: 0x148300a5  bne         $a0, $v1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x13F5E8u;
    {
        const bool branch_taken_0x13f5e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f5e8) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F5F0u;
    // 0x13f5f0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13f5f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13f5f4: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x13f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x13f5f8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13f5f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13f5fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f600: 0x1483009f  bne         $a0, $v1, . + 4 + (0x9F << 2)
    ctx->pc = 0x13F600u;
    {
        const bool branch_taken_0x13f600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f600) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F608u;
    // 0x13f608: 0x97838834  lhu         $v1, -0x77CC($gp)
    ctx->pc = 0x13f608u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x13f60c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x13f60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13f610: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13f610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13f614: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f618: 0x10830099  beq         $a0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x13F618u;
    {
        const bool branch_taken_0x13f618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f618) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F620u;
    // 0x13f620: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13f620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13f624: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x13f624u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x13f628: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x13f628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x13f62c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13f630: 0x10830093  beq         $a0, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x13F630u;
    {
        const bool branch_taken_0x13f630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f630) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F638u;
    // 0x13f638: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13f638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f63c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f640: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f644: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f648: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f64c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f650: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13f650u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13f654: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13f654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13f658: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13f658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13f65c: 0x10830088  beq         $a0, $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x13F65Cu;
    {
        const bool branch_taken_0x13f65c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f65c) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F664u;
    // 0x13f664: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13f664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13f668: 0x94234058  lhu         $v1, 0x4058($at)
    ctx->pc = 0x13f668u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x834058u));
    // 0x13f66c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13f66cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13f670: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13f670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13f674: 0x10830082  beq         $a0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x13F674u;
    {
        const bool branch_taken_0x13f674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f674) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F67Cu;
    // 0x13f67c: 0x93a40078  lbu         $a0, 0x78($sp)
    ctx->pc = 0x13f67cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f680: 0x93a50078  lbu         $a1, 0x78($sp)
    ctx->pc = 0x13f680u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f684: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x13f684u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13f688: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x13f688u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13f68c: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x13F68Cu;
    SET_GPR_U32(ctx, 31, 0x13F694u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x13F68Cu, 0x13F694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F694u;
label_13f694:
    // 0x13f694: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13f694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f698: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f69c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f6a0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f6a4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f6a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f6ac: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x13f6acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x13f6b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f6b4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x13F6B4u;
    {
        const bool branch_taken_0x13f6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f6b4) {
            ctx->pc = 0x13F6E8u;
            goto label_13f6e8;
        }
    }
    ctx->pc = 0x13F6BCu;
    // 0x13f6bc: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x13f6bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f6c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f6c4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f6c8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f6cc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f6d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f6d4: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x13f6d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x13f6d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13f6d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f6dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f6e0: 0x14830067  bne         $a0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x13F6E0u;
    {
        const bool branch_taken_0x13f6e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f6e0) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F6E8u;
label_13f6e8:
    // 0x13f6e8: 0x93a40078  lbu         $a0, 0x78($sp)
    ctx->pc = 0x13f6e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f6ec: 0xc050610  jal         func_141840
    ctx->pc = 0x13F6ECu;
    SET_GPR_U32(ctx, 31, 0x13F6F4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13F6ECu, 0x13F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F6F4u;
label_13f6f4:
    // 0x13f6f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13f6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f6f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13f6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13f6fc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x13f6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13f700: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x13f700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x13f704: 0x24639e30  addiu       $v1, $v1, -0x61D0
    ctx->pc = 0x13f704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942256));
    // 0x13f708: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f70c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13f70cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f710: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f714: 0x28630050  slti        $v1, $v1, 0x50
    ctx->pc = 0x13f714u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x13f718: 0x14600059  bnez        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x13F718u;
    {
        const bool branch_taken_0x13f718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f718) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F720u;
    // 0x13f720: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13f720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f724: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f728: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13f728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13f72c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13f72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13f730: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13f730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13f734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13f734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f738: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13f738u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13f73c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x13f73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13f740: 0xc049060  jal         func_124180
    ctx->pc = 0x13F740u;
    SET_GPR_U32(ctx, 31, 0x13F748u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13F740u, 0x13F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F748u;
label_13f748:
    // 0x13f748: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13f748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13f74c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x13f74cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x13f750: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13f750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13f754: 0xc049060  jal         func_124180
    ctx->pc = 0x13F754u;
    SET_GPR_U32(ctx, 31, 0x13F75Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13F754u, 0x13F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F75Cu;
label_13f75c:
    // 0x13f75c: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13f75cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f760: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f764: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13f764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13f768: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13f768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13f76c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13f76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13f770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13f770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f774: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13f774u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13f778: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x13f778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13f77c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13F77Cu;
    SET_GPR_U32(ctx, 31, 0x13F784u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13F77Cu, 0x13F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F784u;
label_13f784:
    // 0x13f784: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x13f784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13f788: 0xc04a240  jal         func_128900
    ctx->pc = 0x13F788u;
    SET_GPR_U32(ctx, 31, 0x13F790u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13F788u, 0x13F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F790u;
label_13f790:
    // 0x13f790: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x13f790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13f794: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x13f794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13f798: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13f798u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13f79c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x13f79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x13f7a0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x13f7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13f7a4: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x13f7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13f7a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13f7a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13f7ac: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x13f7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x13f7b0: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x13f7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13f7b4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x13f7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13f7b8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13f7b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13f7bc: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x13f7bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x13f7c0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x13f7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13f7c4: 0xc04a240  jal         func_128900
    ctx->pc = 0x13F7C4u;
    SET_GPR_U32(ctx, 31, 0x13F7CCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13F7C4u, 0x13F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F7CCu;
label_13f7cc:
    // 0x13f7cc: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x13f7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x13f7d0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x13f7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13f7d4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x13f7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13f7d8: 0xc04a260  jal         func_128980
    ctx->pc = 0x13F7D8u;
    SET_GPR_U32(ctx, 31, 0x13F7E0u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x13F7D8u, 0x13F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F7E0u;
label_13f7e0:
    // 0x13f7e0: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x13f7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x13f7e4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x13f7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13f7e8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x13f7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13f7ec: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x13F7ECu;
    SET_GPR_U32(ctx, 31, 0x13F7F4u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x13F7ECu, 0x13F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F7F4u;
label_13f7f4:
    // 0x13f7f4: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x13f7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13f7f8: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x13f7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x13f7fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13f7fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13f800: 0x0  nop
    ctx->pc = 0x13f800u;
    // NOP
    // 0x13f804: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13f804u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13f808: 0x0  nop
    ctx->pc = 0x13f808u;
    // NOP
    // 0x13f80c: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x13F80Cu;
    {
        const bool branch_taken_0x13f80c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13f80c) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F814u;
    // 0x13f814: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13f814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13f818: 0x94224058  lhu         $v0, 0x4058($at)
    ctx->pc = 0x13f818u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834058u));
    // 0x13f81c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13f81cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13f820: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x13f820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f824: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f828: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13f828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13f82c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13f830: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13f830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13f834: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13f834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13f838: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x13f838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x13f83c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x13f83cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13f840: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13f840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13f844: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13f844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13f848: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x13f848u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13f84c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x13f84cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x13f850: 0x94254058  lhu         $a1, 0x4058($at)
    ctx->pc = 0x13f850u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x834058u));
    // 0x13f854: 0xc0492f8  jal         func_124BE0
    ctx->pc = 0x13F854u;
    SET_GPR_U32(ctx, 31, 0x13F85Cu);
    ctx->pc = 0x124BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BE0u, 0x13F854u, 0x13F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F85Cu;
label_13f85c:
    // 0x13f85c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13f85cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13f860: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x13F860u;
    {
        const bool branch_taken_0x13f860 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f860) {
            ctx->pc = 0x13F880u;
            goto label_13f880;
        }
    }
    ctx->pc = 0x13F868u;
    // 0x13f868: 0x93a40078  lbu         $a0, 0x78($sp)
    ctx->pc = 0x13f868u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x13f86c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x13f86cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13f870: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x13f870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f874: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x13f874u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13f878: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x13F878u;
    SET_GPR_U32(ctx, 31, 0x13F880u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x13F878u, 0x13F880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F880u;
label_13f880:
    // 0x13f880: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13f880u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f884: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13f884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f888: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x13f888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13f88c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F894u;
    // 0x13f894: 0x0  nop
    ctx->pc = 0x13f894u;
    // NOP
    // 0x13f898: 0x0  nop
    ctx->pc = 0x13f898u;
    // NOP
    // 0x13f89c: 0x0  nop
    ctx->pc = 0x13f89cu;
    // NOP
    ctx->pc = 0x13f8a0u;
}
