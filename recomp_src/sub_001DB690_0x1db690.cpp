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

// Function: sub_001DB690
// Address: 0x1db690 - 0x1db900
void sub_001DB690_0x1db690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB690_0x1db690");
#endif

    switch (ctx->pc) {
        case 0x1db6c4u: goto label_1db6c4;
        case 0x1db6e4u: goto label_1db6e4;
        case 0x1db720u: goto label_1db720;
        case 0x1db728u: goto label_1db728;
        case 0x1db810u: goto label_1db810;
        case 0x1db830u: goto label_1db830;
        case 0x1db870u: goto label_1db870;
        case 0x1db890u: goto label_1db890;
        case 0x1db8a8u: goto label_1db8a8;
        case 0x1db8c8u: goto label_1db8c8;
        case 0x1db8d4u: goto label_1db8d4;
        case 0x1db8e4u: goto label_1db8e4;
        default: break;
    }

    ctx->pc = 0x1db690u;

    // 0x1db690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1db690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1db694: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1db694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1db698: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1db698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1db69c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1db69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1db6a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1db6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1db6a4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db6a8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db6ac: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1db6acu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1db6b0: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1db6b0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1db6b4: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1db6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1db6b8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1db6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1db6bc: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DB6BCu;
    SET_GPR_U32(ctx, 31, 0x1DB6C4u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DB6BCu, 0x1DB6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB6C4u;
label_1db6c4:
    // 0x1db6c4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db6c8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db6cc: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1db6ccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1db6d0: 0x8045000b  lb          $a1, 0xB($v0)
    ctx->pc = 0x1db6d0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1db6d4: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1db6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1db6d8: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1db6d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1db6dc: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DB6DCu;
    SET_GPR_U32(ctx, 31, 0x1DB6E4u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DB6DCu, 0x1DB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB6E4u;
label_1db6e4:
    // 0x1db6e4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1db6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db6e8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db6e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db6ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1db6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db6f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db6f4: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB6F4u;
    {
        const bool branch_taken_0x1db6f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db6f4) {
            ctx->pc = 0x1DB728u;
            goto label_1db728;
        }
    }
    ctx->pc = 0x1DB6FCu;
    // 0x1db6fc: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1db6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1db700: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db704: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1db704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db708: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db70c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DB70Cu;
    {
        const bool branch_taken_0x1db70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db70c) {
            ctx->pc = 0x1DB728u;
            goto label_1db728;
        }
    }
    ctx->pc = 0x1DB714u;
    // 0x1db714: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1db714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1db718: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DB718u;
    SET_GPR_U32(ctx, 31, 0x1DB720u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DB718u, 0x1DB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB720u;
label_1db720:
    // 0x1db720: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1DB720u;
    {
        const bool branch_taken_0x1db720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db720) {
            ctx->pc = 0x1DB8E4u;
            goto label_1db8e4;
        }
    }
    ctx->pc = 0x1DB728u;
label_1db728:
    // 0x1db728: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1db728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db72c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db72cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db730: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1db730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db734: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1db734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db738: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1DB738u;
    {
        const bool branch_taken_0x1db738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1db738) {
            ctx->pc = 0x1DB834u;
            goto label_1db834;
        }
    }
    ctx->pc = 0x1DB740u;
    // 0x1db740: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db744: 0x8f848afc  lw          $a0, -0x7504($gp)
    ctx->pc = 0x1db744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db748: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x1db748u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1db74c: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1db74cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1db750: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db754: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x1db754u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db758: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db75c: 0x8f848afc  lw          $a0, -0x7504($gp)
    ctx->pc = 0x1db75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db760: 0x80830005  lb          $v1, 0x5($a0)
    ctx->pc = 0x1db760u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1db764: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1db764u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1db768: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db76c: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x1db76cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db770: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db774: 0x8f848afc  lw          $a0, -0x7504($gp)
    ctx->pc = 0x1db774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db778: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x1db778u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1db77c: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1db77cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1db780: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db784: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x1db784u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db788: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1db788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db78c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1db78cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1db790: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1db790u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db794: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1db794u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1db798: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db79c: 0x8f848afc  lw          $a0, -0x7504($gp)
    ctx->pc = 0x1db79cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db7a0: 0x8083000b  lb          $v1, 0xB($a0)
    ctx->pc = 0x1db7a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x1db7a4: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1db7a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1db7a8: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db7ac: 0xa082000b  sb          $v0, 0xB($a0)
    ctx->pc = 0x1db7acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db7b0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db7b4: 0x8f848afc  lw          $a0, -0x7504($gp)
    ctx->pc = 0x1db7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db7b8: 0x8083000a  lb          $v1, 0xA($a0)
    ctx->pc = 0x1db7b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1db7bc: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x1db7bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1db7c0: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db7c4: 0xa082000a  sb          $v0, 0xA($a0)
    ctx->pc = 0x1db7c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db7c8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db7cc: 0x8f848afc  lw          $a0, -0x7504($gp)
    ctx->pc = 0x1db7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db7d0: 0x8083000b  lb          $v1, 0xB($a0)
    ctx->pc = 0x1db7d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x1db7d4: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1db7d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1db7d8: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1db7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1db7dc: 0xa082000b  sb          $v0, 0xB($a0)
    ctx->pc = 0x1db7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1db7e0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1db7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db7e4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1db7e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1db7e8: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1db7e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db7ec: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1db7ecu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x1db7f0: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db7f4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db7f8: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1db7f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1db7fc: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1db7fcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1db800: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1db800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1db804: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1db804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1db808: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DB808u;
    SET_GPR_U32(ctx, 31, 0x1DB810u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DB808u, 0x1DB810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB810u;
label_1db810:
    // 0x1db810: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db814: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db818: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1db818u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1db81c: 0x8045000b  lb          $a1, 0xB($v0)
    ctx->pc = 0x1db81cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1db820: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1db820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1db824: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1db824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1db828: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DB828u;
    SET_GPR_U32(ctx, 31, 0x1DB830u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DB828u, 0x1DB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB830u;
label_1db830:
    // 0x1db830: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1db830u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1db834:
    // 0x1db834: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db838: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1db838u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1db83c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1db83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1db840: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1db840u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1db844: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DB844u;
    {
        const bool branch_taken_0x1db844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db844) {
            ctx->pc = 0x1DB8C8u;
            goto label_1db8c8;
        }
    }
    ctx->pc = 0x1DB84Cu;
    // 0x1db84c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1db84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1db850: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1db850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1db854: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1db854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db858: 0x2842003a  slti        $v0, $v0, 0x3A
    ctx->pc = 0x1db858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1db85c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DB85Cu;
    {
        const bool branch_taken_0x1db85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db85c) {
            ctx->pc = 0x1DB8C8u;
            goto label_1db8c8;
        }
    }
    ctx->pc = 0x1DB864u;
    // 0x1db864: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1db864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1db868: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DB868u;
    SET_GPR_U32(ctx, 31, 0x1DB870u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DB868u, 0x1DB870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB870u;
label_1db870:
    // 0x1db870: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db874: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1db874u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1db878: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1db878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db87c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1db87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db880: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1db880u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1db884: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1db884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1db888: 0xc0771d0  jal         func_1DC740
    ctx->pc = 0x1DB888u;
    SET_GPR_U32(ctx, 31, 0x1DB890u);
    ctx->pc = 0x1DC740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC740u, 0x1DB888u, 0x1DB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB890u;
label_1db890:
    // 0x1db890: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1db890u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1db894: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1db894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1db898: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1db898u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1db89c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1db89cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1db8a0: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1DB8A0u;
    SET_GPR_U32(ctx, 31, 0x1DB8A8u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1DB8A0u, 0x1DB8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8A8u;
label_1db8a8:
    // 0x1db8a8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1db8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1db8ac: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db8b0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1db8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1db8b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1db8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db8b8: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db8bc: 0xa0640051  sb          $a0, 0x51($v1)
    ctx->pc = 0x1db8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 4));
    // 0x1db8c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB8C0u;
    {
        const bool branch_taken_0x1db8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db8c0) {
            ctx->pc = 0x1DB8E4u;
            goto label_1db8e4;
        }
    }
    ctx->pc = 0x1DB8C8u;
label_1db8c8:
    // 0x1db8c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1db8c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1db8cc: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DB8CCu;
    SET_GPR_U32(ctx, 31, 0x1DB8D4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DB8CCu, 0x1DB8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8D4u;
label_1db8d4:
    // 0x1db8d4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1db8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1db8d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1db8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db8dc: 0xc0772e0  jal         func_1DCB80
    ctx->pc = 0x1DB8DCu;
    SET_GPR_U32(ctx, 31, 0x1DB8E4u);
    ctx->pc = 0x1DCB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB80u, 0x1DB8DCu, 0x1DB8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8E4u;
label_1db8e4:
    // 0x1db8e4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1db8e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1db8e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1db8e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db8ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1db8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db8f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1db8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db8f4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1db8f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1db8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB900u;
}
