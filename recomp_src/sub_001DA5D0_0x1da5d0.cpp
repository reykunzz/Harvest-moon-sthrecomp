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

// Function: sub_001DA5D0
// Address: 0x1da5d0 - 0x1da7f0
void sub_001DA5D0_0x1da5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA5D0_0x1da5d0");
#endif

    switch (ctx->pc) {
        case 0x1da5fcu: goto label_1da5fc;
        case 0x1da61cu: goto label_1da61c;
        case 0x1da648u: goto label_1da648;
        case 0x1da66cu: goto label_1da66c;
        case 0x1da698u: goto label_1da698;
        case 0x1da6b8u: goto label_1da6b8;
        case 0x1da6c0u: goto label_1da6c0;
        case 0x1da6ecu: goto label_1da6ec;
        case 0x1da70cu: goto label_1da70c;
        case 0x1da744u: goto label_1da744;
        case 0x1da790u: goto label_1da790;
        case 0x1da7d0u: goto label_1da7d0;
        default: break;
    }

    ctx->pc = 0x1da5d0u;

    // 0x1da5d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1da5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1da5d4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1da5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1da5d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1da5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1da5dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1da5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1da5e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1da5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1da5e4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da5e8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da5ec: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x1da5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1da5f0: 0x2445000b  addiu       $a1, $v0, 0xB
    ctx->pc = 0x1da5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x1da5f4: 0xc076f1c  jal         func_1DBC70
    ctx->pc = 0x1DA5F4u;
    SET_GPR_U32(ctx, 31, 0x1DA5FCu);
    ctx->pc = 0x1DBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBC70u, 0x1DA5F4u, 0x1DA5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5FCu;
label_1da5fc:
    // 0x1da5fc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da600: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da604: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1da604u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1da608: 0x8045000b  lb          $a1, 0xB($v0)
    ctx->pc = 0x1da608u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1da60c: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1da60cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1da610: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1da610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1da614: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DA614u;
    SET_GPR_U32(ctx, 31, 0x1DA61Cu);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DA614u, 0x1DA61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA61Cu;
label_1da61c:
    // 0x1da61c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da620: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1da620u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1da624: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1da624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da628: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1da628u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1da62c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da630: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1da630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1da634: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1da634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1da638: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x1da638u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1da63c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1da63cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da640: 0xc077eec  jal         func_1DFBB0
    ctx->pc = 0x1DA640u;
    SET_GPR_U32(ctx, 31, 0x1DA648u);
    ctx->pc = 0x1DFBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBB0u, 0x1DA640u, 0x1DA648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA648u;
label_1da648:
    // 0x1da648: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1da648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da64c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da650: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da654: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1da654u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1da658: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1da658u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1da65c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1da65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1da660: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1da660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1da664: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DA664u;
    SET_GPR_U32(ctx, 31, 0x1DA66Cu);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DA664u, 0x1DA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA66Cu;
label_1da66c:
    // 0x1da66c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da670: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1da670u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1da674: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1da674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da678: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1da678u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1da67c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da680: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1da680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1da684: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1da684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1da688: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x1da688u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1da68c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1da68cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da690: 0xc077eec  jal         func_1DFBB0
    ctx->pc = 0x1DA690u;
    SET_GPR_U32(ctx, 31, 0x1DA698u);
    ctx->pc = 0x1DFBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBB0u, 0x1DA690u, 0x1DA698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA698u;
label_1da698:
    // 0x1da698: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1da698u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da69c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1da69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1da6a0: 0x28420063  slti        $v0, $v0, 0x63
    ctx->pc = 0x1da6a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x1da6a4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DA6A4u;
    {
        const bool branch_taken_0x1da6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da6a4) {
            ctx->pc = 0x1DA70Cu;
            goto label_1da70c;
        }
    }
    ctx->pc = 0x1DA6ACu;
    // 0x1da6ac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1da6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1da6b0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA6B0u;
    SET_GPR_U32(ctx, 31, 0x1DA6B8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA6B0u, 0x1DA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6B8u;
label_1da6b8:
    // 0x1da6b8: 0xc077da0  jal         func_1DF680
    ctx->pc = 0x1DA6B8u;
    SET_GPR_U32(ctx, 31, 0x1DA6C0u);
    ctx->pc = 0x1DF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF680u, 0x1DA6B8u, 0x1DA6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6C0u;
label_1da6c0:
    // 0x1da6c0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da6c4: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1da6c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1da6c8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1da6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da6cc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1da6ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1da6d0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1da6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1da6d4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1da6d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1da6d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da6d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da6dc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1da6dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da6e0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1da6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1da6e4: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1DA6E4u;
    SET_GPR_U32(ctx, 31, 0x1DA6ECu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1DA6E4u, 0x1DA6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6ECu;
label_1da6ec:
    // 0x1da6ec: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1da6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1da6f0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da6f4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1da6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1da6f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da6fc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da700: 0xa0640051  sb          $a0, 0x51($v1)
    ctx->pc = 0x1da700u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 4));
    // 0x1da704: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1DA704u;
    {
        const bool branch_taken_0x1da704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da704) {
            ctx->pc = 0x1DA7D0u;
            goto label_1da7d0;
        }
    }
    ctx->pc = 0x1DA70Cu;
label_1da70c:
    // 0x1da70c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1da70cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1da710: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1da710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1da714: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1da714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1da718: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1da718u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1da71c: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA71Cu;
    {
        const bool branch_taken_0x1da71c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da71c) {
            ctx->pc = 0x1DA744u;
            goto label_1da744;
        }
    }
    ctx->pc = 0x1DA724u;
    // 0x1da724: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1da724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1da728: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1da728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1da72c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1da72cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1da730: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1da730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da734: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da738: 0xa0430028  sb          $v1, 0x28($v0)
    ctx->pc = 0x1da738u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x1da73c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA73Cu;
    {
        const bool branch_taken_0x1da73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da73c) {
            ctx->pc = 0x1DA74Cu;
            goto label_1da74c;
        }
    }
    ctx->pc = 0x1DA744u;
label_1da744:
    // 0x1da744: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da748: 0xa0510028  sb          $s1, 0x28($v0)
    ctx->pc = 0x1da748u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 17));
label_1da74c:
    // 0x1da74c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da750: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1da750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1da754: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1da754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da758: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1da758u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1da75c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da760: 0xa0430029  sb          $v1, 0x29($v0)
    ctx->pc = 0x1da760u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 41), (uint8_t)GPR_U32(ctx, 3));
    // 0x1da764: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da768: 0xa040000f  sb          $zero, 0xF($v0)
    ctx->pc = 0x1da768u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da76c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da770: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1da770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1da774: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1da774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da778: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x1da778u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1da77c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA77Cu;
    {
        const bool branch_taken_0x1da77c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da77c) {
            ctx->pc = 0x1DA790u;
            goto label_1da790;
        }
    }
    ctx->pc = 0x1DA784u;
    // 0x1da784: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1da784u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da788: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DA788u;
    {
        const bool branch_taken_0x1da788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da788) {
            ctx->pc = 0x1DA794u;
            goto label_1da794;
        }
    }
    ctx->pc = 0x1DA790u;
label_1da790:
    // 0x1da790: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1da790u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1da794:
    // 0x1da794: 0x121e3c  dsll32      $v1, $s2, 24
    ctx->pc = 0x1da794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1da798: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1da798u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1da79c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da7a0: 0xa043002b  sb          $v1, 0x2B($v0)
    ctx->pc = 0x1da7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 3));
    // 0x1da7a4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1da7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1da7a8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da7ac: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1da7acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1da7b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1da7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1da7b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1da7b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1da7b8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da7bc: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1da7bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1da7c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da7c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1da7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da7c8: 0xc076ff0  jal         func_1DBFC0
    ctx->pc = 0x1DA7C8u;
    SET_GPR_U32(ctx, 31, 0x1DA7D0u);
    ctx->pc = 0x1DBFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBFC0u, 0x1DA7C8u, 0x1DA7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA7D0u;
label_1da7d0:
    // 0x1da7d0: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1da7d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da7d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1da7d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da7d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1da7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da7dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1da7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da7e0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1da7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1da7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA7ECu;
    // 0x1da7ec: 0x0  nop
    ctx->pc = 0x1da7ecu;
    // NOP
    ctx->pc = 0x1da7f0u;
}
