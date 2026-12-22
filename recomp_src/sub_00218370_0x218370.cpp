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

// Function: sub_00218370
// Address: 0x218370 - 0x218590
void sub_00218370_0x218370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218370_0x218370");
#endif

    switch (ctx->pc) {
        case 0x218390u: goto label_218390;
        case 0x2183a4u: goto label_2183a4;
        case 0x2183e0u: goto label_2183e0;
        case 0x218410u: goto label_218410;
        case 0x21844cu: goto label_21844c;
        case 0x218454u: goto label_218454;
        case 0x218460u: goto label_218460;
        case 0x218468u: goto label_218468;
        case 0x218470u: goto label_218470;
        case 0x218484u: goto label_218484;
        case 0x218494u: goto label_218494;
        case 0x2184a8u: goto label_2184a8;
        case 0x2184bcu: goto label_2184bc;
        case 0x2184c4u: goto label_2184c4;
        case 0x218500u: goto label_218500;
        case 0x218518u: goto label_218518;
        case 0x218558u: goto label_218558;
        case 0x218578u: goto label_218578;
        default: break;
    }

    ctx->pc = 0x218370u;

    // 0x218370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218374: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x218374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x218378: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x218378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21837c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21837cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x218380: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x218380u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218384: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x218384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x218388: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x218388u;
    SET_GPR_U32(ctx, 31, 0x218390u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x218388u, 0x218390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218390u;
label_218390:
    // 0x218390: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x218390u;
    {
        const bool branch_taken_0x218390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218390) {
            ctx->pc = 0x218484u;
            goto label_218484;
        }
    }
    ctx->pc = 0x218398u;
    // 0x218398: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x218398u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21839c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x21839Cu;
    SET_GPR_U32(ctx, 31, 0x2183A4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x21839Cu, 0x2183A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2183A4u;
label_2183a4:
    // 0x2183a4: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2183a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2183a8: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x2183a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2183ac: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2183acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2183b0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2183b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2183b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2183b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2183b8: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2183B8u;
    {
        const bool branch_taken_0x2183b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2183b8) {
            ctx->pc = 0x218470u;
            goto label_218470;
        }
    }
    ctx->pc = 0x2183C0u;
    // 0x2183c0: 0xa38088bc  sb          $zero, -0x7744($gp)
    ctx->pc = 0x2183c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936764), (uint8_t)GPR_U32(ctx, 0));
    // 0x2183c4: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2183c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2183c8: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x2183c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2183cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2183CCu;
    {
        const bool branch_taken_0x2183cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2183cc) {
            ctx->pc = 0x2183E0u;
            goto label_2183e0;
        }
    }
    ctx->pc = 0x2183D4u;
    // 0x2183d4: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x2183d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2183d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2183D8u;
    {
        const bool branch_taken_0x2183d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2183d8) {
            ctx->pc = 0x2183E4u;
            goto label_2183e4;
        }
    }
    ctx->pc = 0x2183E0u;
label_2183e0:
    // 0x2183e0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x2183e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2183e4:
    // 0x2183e4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2183e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2183e8: 0x938288bc  lbu         $v0, -0x7744($gp)
    ctx->pc = 0x2183e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936764)));
    // 0x2183ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2183ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2183f0: 0xa38288bc  sb          $v0, -0x7744($gp)
    ctx->pc = 0x2183f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936764), (uint8_t)GPR_U32(ctx, 2));
    // 0x2183f4: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2183f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2183f8: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x2183f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x2183fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2183FCu;
    {
        const bool branch_taken_0x2183fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2183fc) {
            ctx->pc = 0x218410u;
            goto label_218410;
        }
    }
    ctx->pc = 0x218404u;
    // 0x218404: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x218404u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218408: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218408u;
    {
        const bool branch_taken_0x218408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218408) {
            ctx->pc = 0x218414u;
            goto label_218414;
        }
    }
    ctx->pc = 0x218410u;
label_218410:
    // 0x218410: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x218410u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_218414:
    // 0x218414: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x218414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x218418: 0x938288bc  lbu         $v0, -0x7744($gp)
    ctx->pc = 0x218418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936764)));
    // 0x21841c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x21841cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218420: 0xa38288bc  sb          $v0, -0x7744($gp)
    ctx->pc = 0x218420u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936764), (uint8_t)GPR_U32(ctx, 2));
    // 0x218424: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x218424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x218428: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21842c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x21842cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x218430: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218434: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x218434u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x218438: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x218438u;
    {
        const bool branch_taken_0x218438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218438) {
            ctx->pc = 0x218454u;
            goto label_218454;
        }
    }
    ctx->pc = 0x218440u;
    // 0x218440: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x218440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218444: 0xc086358  jal         func_218D60
    ctx->pc = 0x218444u;
    SET_GPR_U32(ctx, 31, 0x21844Cu);
    ctx->pc = 0x218D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218D60u, 0x218444u, 0x21844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21844Cu;
label_21844c:
    // 0x21844c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21844Cu;
    {
        const bool branch_taken_0x21844c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21844c) {
            ctx->pc = 0x218460u;
            goto label_218460;
        }
    }
    ctx->pc = 0x218454u;
label_218454:
    // 0x218454: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x218454u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218458: 0xc086358  jal         func_218D60
    ctx->pc = 0x218458u;
    SET_GPR_U32(ctx, 31, 0x218460u);
    ctx->pc = 0x218D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218D60u, 0x218458u, 0x218460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218460u;
label_218460:
    // 0x218460: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x218460u;
    SET_GPR_U32(ctx, 31, 0x218468u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x218460u, 0x218468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218468u;
label_218468:
    // 0x218468: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x218468u;
    {
        const bool branch_taken_0x218468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218468) {
            ctx->pc = 0x218568u;
            goto label_218568;
        }
    }
    ctx->pc = 0x218470u;
label_218470:
    // 0x218470: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x218470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x218474: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218478: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x218478u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x21847c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x21847Cu;
    {
        const bool branch_taken_0x21847c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21847c) {
            ctx->pc = 0x218568u;
            goto label_218568;
        }
    }
    ctx->pc = 0x218484u;
label_218484:
    // 0x218484: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x218484u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218488: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x218488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21848c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x21848Cu;
    SET_GPR_U32(ctx, 31, 0x218494u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x21848Cu, 0x218494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218494u;
label_218494:
    // 0x218494: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x218494u;
    {
        const bool branch_taken_0x218494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218494) {
            ctx->pc = 0x2184C4u;
            goto label_2184c4;
        }
    }
    ctx->pc = 0x21849Cu;
    // 0x21849c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21849cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2184a0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x2184A0u;
    SET_GPR_U32(ctx, 31, 0x2184A8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x2184A0u, 0x2184A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2184A8u;
label_2184a8:
    // 0x2184a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2184a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2184ac: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2184acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2184b0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x2184b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2184b4: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x2184B4u;
    SET_GPR_U32(ctx, 31, 0x2184BCu);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x2184B4u, 0x2184BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2184BCu;
label_2184bc:
    // 0x2184bc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2184BCu;
    {
        const bool branch_taken_0x2184bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2184bc) {
            ctx->pc = 0x218568u;
            goto label_218568;
        }
    }
    ctx->pc = 0x2184C4u;
label_2184c4:
    // 0x2184c4: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2184c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2184c8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2184c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2184cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2184ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2184d0: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x2184d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x2184d4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2184D4u;
    {
        const bool branch_taken_0x2184d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2184d4) {
            ctx->pc = 0x218518u;
            goto label_218518;
        }
    }
    ctx->pc = 0x2184DCu;
    // 0x2184dc: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x2184dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x2184e0: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x2184e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2184e4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2184e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2184e8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2184e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2184ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2184ECu;
    {
        const bool branch_taken_0x2184ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2184ec) {
            ctx->pc = 0x218518u;
            goto label_218518;
        }
    }
    ctx->pc = 0x2184F4u;
    // 0x2184f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2184f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2184f8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x2184F8u;
    SET_GPR_U32(ctx, 31, 0x218500u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x2184F8u, 0x218500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218500u;
label_218500:
    // 0x218500: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x218500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218504: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x218504u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x218508: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x218508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21850c: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x21850cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x218510: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x218510u;
    {
        const bool branch_taken_0x218510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218510) {
            ctx->pc = 0x218568u;
            goto label_218568;
        }
    }
    ctx->pc = 0x218518u;
label_218518:
    // 0x218518: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21851c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x21851cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x218520: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x218520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x218524: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x218524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x218528: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x218528u;
    {
        const bool branch_taken_0x218528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218528) {
            ctx->pc = 0x218568u;
            goto label_218568;
        }
    }
    ctx->pc = 0x218530u;
    // 0x218530: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218534: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x218534u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x218538: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x218538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x21853c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x21853cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x218540: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x218540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x218544: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x218544u;
    {
        const bool branch_taken_0x218544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x218544) {
            ctx->pc = 0x218568u;
            goto label_218568;
        }
    }
    ctx->pc = 0x21854Cu;
    // 0x21854c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21854cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x218550: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x218550u;
    SET_GPR_U32(ctx, 31, 0x218558u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x218550u, 0x218558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218558u;
label_218558:
    // 0x218558: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x218558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21855c: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x21855cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x218560: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x218560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x218564: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x218564u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_218568:
    // 0x218568: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21856c: 0x80440002  lb          $a0, 0x2($v0)
    ctx->pc = 0x21856cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x218570: 0xc0861dc  jal         func_218770
    ctx->pc = 0x218570u;
    SET_GPR_U32(ctx, 31, 0x218578u);
    ctx->pc = 0x218770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218770u, 0x218570u, 0x218578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218578u;
label_218578:
    // 0x218578: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x218578u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21857c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21857cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218580: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x218580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218584: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x218584u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x218588: 0x3e00008  jr          $ra
    ctx->pc = 0x218588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218590u;
}
