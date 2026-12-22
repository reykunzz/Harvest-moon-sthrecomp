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

// Function: sub_001CC310
// Address: 0x1cc310 - 0x1cc550
void sub_001CC310_0x1cc310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC310_0x1cc310");
#endif

    switch (ctx->pc) {
        case 0x1cc360u: goto label_1cc360;
        case 0x1cc36cu: goto label_1cc36c;
        case 0x1cc404u: goto label_1cc404;
        default: break;
    }

    ctx->pc = 0x1cc310u;

    // 0x1cc310: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1cc310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1cc314: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1cc314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1cc318: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cc318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cc31c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cc31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cc320: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cc320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cc324: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc328: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x1cc328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x1cc32c: 0xa3a50068  sb          $a1, 0x68($sp)
    ctx->pc = 0x1cc32cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc330: 0xa3a60070  sb          $a2, 0x70($sp)
    ctx->pc = 0x1cc330u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 6));
    // 0x1cc334: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x1cc334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x1cc338: 0xa3a80080  sb          $t0, 0x80($sp)
    ctx->pc = 0x1cc338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 8));
    // 0x1cc33c: 0xa3a90088  sb          $t1, 0x88($sp)
    ctx->pc = 0x1cc33cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 136), (uint8_t)GPR_U32(ctx, 9));
    // 0x1cc340: 0xa3aa0090  sb          $t2, 0x90($sp)
    ctx->pc = 0x1cc340u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 10));
    // 0x1cc344: 0xa3ab0098  sb          $t3, 0x98($sp)
    ctx->pc = 0x1cc344u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 152), (uint8_t)GPR_U32(ctx, 11));
    // 0x1cc348: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x1cc348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cc34c: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x1cc34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1cc350: 0x93a60070  lbu         $a2, 0x70($sp)
    ctx->pc = 0x1cc350u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cc354: 0x93a70068  lbu         $a3, 0x68($sp)
    ctx->pc = 0x1cc354u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1cc358: 0xc0551ec  jal         func_1547B0
    ctx->pc = 0x1CC358u;
    SET_GPR_U32(ctx, 31, 0x1CC360u);
    ctx->pc = 0x1547B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1547B0u, 0x1CC358u, 0x1CC360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC360u;
label_1cc360:
    // 0x1cc360: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cc360u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cc364: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1CC364u;
    {
        const bool branch_taken_0x1cc364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc364) {
            ctx->pc = 0x1CC510u;
            goto label_1cc510;
        }
    }
    ctx->pc = 0x1CC36Cu;
label_1cc36c:
    // 0x1cc36c: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x1cc36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1cc370: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x1cc370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x1cc374: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cc374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc378: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1cc378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1cc37c: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CC37Cu;
    {
        const bool branch_taken_0x1cc37c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cc37c) {
            ctx->pc = 0x1CC404u;
            goto label_1cc404;
        }
    }
    ctx->pc = 0x1CC384u;
    // 0x1cc384: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x1cc384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x1cc388: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1cc388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1cc38c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc390: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc390u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc394: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1cc394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cc398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc39c: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x1cc39cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc3a0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1cc3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1cc3a4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1cc3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1cc3a8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc3ac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc3acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc3b0: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1cc3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cc3b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc3b8: 0xa0650005  sb          $a1, 0x5($v1)
    ctx->pc = 0x1cc3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc3bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cc3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc3c0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1cc3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1cc3c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc3c8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc3cc: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1cc3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cc3d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc3d4: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x1cc3d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc3d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1cc3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc3dc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1cc3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1cc3e0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc3e4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc3e8: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1cc3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cc3ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc3f0: 0xa0650009  sb          $a1, 0x9($v1)
    ctx->pc = 0x1cc3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc3f4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1cc3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1cc3f8: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1cc3f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc3fc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1CC3FCu;
    {
        const bool branch_taken_0x1cc3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc3fc) {
            ctx->pc = 0x1CC508u;
            goto label_1cc508;
        }
    }
    ctx->pc = 0x1CC404u;
label_1cc404:
    // 0x1cc404: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x1cc404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1cc408: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x1cc408u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x1cc40c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc40cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc410: 0x2464ffef  addiu       $a0, $v1, -0x11
    ctx->pc = 0x1cc410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967279));
    // 0x1cc414: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x1cc414u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cc418: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc41c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x1cc41cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1cc420: 0x93a30080  lbu         $v1, 0x80($sp)
    ctx->pc = 0x1cc420u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cc424: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc428: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc42c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc430: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1cc430u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc434: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1cc434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1cc438: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1cc438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cc43c: 0x41883  sra         $v1, $a0, 2
    ctx->pc = 0x1cc43cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
    // 0x1cc440: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1cc440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cc444: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cc444u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cc448: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1cc448u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc44c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1cc44cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1cc450: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc454: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc454u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc458: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1cc458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cc45c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc460: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x1cc460u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc464: 0x93a30088  lbu         $v1, 0x88($sp)
    ctx->pc = 0x1cc464u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1cc468: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cc468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc46c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1cc46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cc470: 0x41883  sra         $v1, $a0, 2
    ctx->pc = 0x1cc470u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
    // 0x1cc474: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1cc474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cc478: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cc478u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cc47c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1cc47cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc480: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1cc480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1cc484: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc488: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc488u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc48c: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1cc48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cc490: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc494: 0xa0650005  sb          $a1, 0x5($v1)
    ctx->pc = 0x1cc494u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc498: 0x93a30090  lbu         $v1, 0x90($sp)
    ctx->pc = 0x1cc498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cc49c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cc49cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc4a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1cc4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cc4a4: 0x41883  sra         $v1, $a0, 2
    ctx->pc = 0x1cc4a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
    // 0x1cc4a8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1cc4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cc4ac: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cc4acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cc4b0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1cc4b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc4b4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1cc4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1cc4b8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc4bc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc4c0: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1cc4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cc4c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc4c8: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x1cc4c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc4cc: 0x93a30098  lbu         $v1, 0x98($sp)
    ctx->pc = 0x1cc4ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1cc4d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cc4d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc4d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1cc4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cc4d8: 0x41883  sra         $v1, $a0, 2
    ctx->pc = 0x1cc4d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
    // 0x1cc4dc: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1cc4dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1cc4e0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1cc4e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1cc4e4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1cc4e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc4e8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1cc4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1cc4ec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1cc4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1cc4f0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1cc4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cc4f4: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1cc4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1cc4f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cc4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cc4fc: 0xa0650009  sb          $a1, 0x9($v1)
    ctx->pc = 0x1cc4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc500: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1cc500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1cc504: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x1cc504u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1cc508:
    // 0x1cc508: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cc508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cc50c: 0x0  nop
    ctx->pc = 0x1cc50cu;
    // NOP
label_1cc510:
    // 0x1cc510: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x1cc510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1cc514: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cc514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cc518: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x1cc518u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cc51c: 0x1460ff93  bnez        $v1, . + 4 + (-0x6D << 2)
    ctx->pc = 0x1CC51Cu;
    {
        const bool branch_taken_0x1cc51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc51c) {
            ctx->pc = 0x1CC36Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc36c;
        }
    }
    ctx->pc = 0x1CC524u;
    // 0x1cc524: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1cc524u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cc528: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cc528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc52c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cc52cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc530: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc534: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc538: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1cc538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cc53c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC544u;
    // 0x1cc544: 0x0  nop
    ctx->pc = 0x1cc544u;
    // NOP
    // 0x1cc548: 0x0  nop
    ctx->pc = 0x1cc548u;
    // NOP
    // 0x1cc54c: 0x0  nop
    ctx->pc = 0x1cc54cu;
    // NOP
    ctx->pc = 0x1cc550u;
}
