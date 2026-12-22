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

// Function: sub_001DA410
// Address: 0x1da410 - 0x1da5d0
void sub_001DA410_0x1da410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA410_0x1da410");
#endif

    switch (ctx->pc) {
        case 0x1da420u: goto label_1da420;
        case 0x1da454u: goto label_1da454;
        case 0x1da464u: goto label_1da464;
        case 0x1da474u: goto label_1da474;
        case 0x1da488u: goto label_1da488;
        case 0x1da4a8u: goto label_1da4a8;
        case 0x1da4b0u: goto label_1da4b0;
        case 0x1da4c0u: goto label_1da4c0;
        case 0x1da4d4u: goto label_1da4d4;
        case 0x1da4dcu: goto label_1da4dc;
        case 0x1da4e4u: goto label_1da4e4;
        case 0x1da4f4u: goto label_1da4f4;
        case 0x1da558u: goto label_1da558;
        case 0x1da560u: goto label_1da560;
        case 0x1da594u: goto label_1da594;
        case 0x1da59cu: goto label_1da59c;
        case 0x1da5a4u: goto label_1da5a4;
        case 0x1da5acu: goto label_1da5ac;
        case 0x1da5b4u: goto label_1da5b4;
        case 0x1da5c0u: goto label_1da5c0;
        default: break;
    }

    ctx->pc = 0x1da410u;

    // 0x1da410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1da414: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1da414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1da418: 0xc076a3c  jal         func_1DA8F0
    ctx->pc = 0x1DA418u;
    SET_GPR_U32(ctx, 31, 0x1DA420u);
    ctx->pc = 0x1DA8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA8F0u, 0x1DA418u, 0x1DA420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA420u;
label_1da420:
    // 0x1da420: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1da420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da424: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1DA424u;
    {
        const bool branch_taken_0x1da424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da424) {
            ctx->pc = 0x1DA5ACu;
            goto label_1da5ac;
        }
    }
    ctx->pc = 0x1DA42Cu;
    // 0x1da42c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da430: 0x8043002a  lb          $v1, 0x2A($v0)
    ctx->pc = 0x1da430u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1da434: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da438: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1da438u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1da43c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da440: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da444: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x1da444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1da448: 0x2445000b  addiu       $a1, $v0, 0xB
    ctx->pc = 0x1da448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x1da44c: 0xc076f1c  jal         func_1DBC70
    ctx->pc = 0x1DA44Cu;
    SET_GPR_U32(ctx, 31, 0x1DA454u);
    ctx->pc = 0x1DBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBC70u, 0x1DA44Cu, 0x1DA454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA454u;
label_1da454:
    // 0x1da454: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da458: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1da458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da45c: 0xc076ff0  jal         func_1DBFC0
    ctx->pc = 0x1DA45Cu;
    SET_GPR_U32(ctx, 31, 0x1DA464u);
    ctx->pc = 0x1DBFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBFC0u, 0x1DA45Cu, 0x1DA464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA464u;
label_1da464:
    // 0x1da464: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da464u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da468: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1da468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1da46c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA46Cu;
    SET_GPR_U32(ctx, 31, 0x1DA474u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA46Cu, 0x1DA474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA474u;
label_1da474:
    // 0x1da474: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DA474u;
    {
        const bool branch_taken_0x1da474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da474) {
            ctx->pc = 0x1DA4B0u;
            goto label_1da4b0;
        }
    }
    ctx->pc = 0x1DA47Cu;
    // 0x1da47c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da47cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da480: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA480u;
    SET_GPR_U32(ctx, 31, 0x1DA488u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA480u, 0x1DA488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA488u;
label_1da488:
    // 0x1da488: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da48c: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1da48cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1da490: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1da490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da494: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da498: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x1da498u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1da49c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1da49cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da4a0: 0xc0771a4  jal         func_1DC690
    ctx->pc = 0x1DA4A0u;
    SET_GPR_U32(ctx, 31, 0x1DA4A8u);
    ctx->pc = 0x1DC690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC690u, 0x1DA4A0u, 0x1DA4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4A8u;
label_1da4a8:
    // 0x1da4a8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1DA4A8u;
    {
        const bool branch_taken_0x1da4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da4a8) {
            ctx->pc = 0x1DA5ACu;
            goto label_1da5ac;
        }
    }
    ctx->pc = 0x1DA4B0u;
label_1da4b0:
    // 0x1da4b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da4b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da4b4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1da4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1da4b8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA4B8u;
    SET_GPR_U32(ctx, 31, 0x1DA4C0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA4B8u, 0x1DA4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4C0u;
label_1da4c0:
    // 0x1da4c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA4C0u;
    {
        const bool branch_taken_0x1da4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da4c0) {
            ctx->pc = 0x1DA4E4u;
            goto label_1da4e4;
        }
    }
    ctx->pc = 0x1DA4C8u;
    // 0x1da4c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da4cc: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA4CCu;
    SET_GPR_U32(ctx, 31, 0x1DA4D4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA4CCu, 0x1DA4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4D4u;
label_1da4d4:
    // 0x1da4d4: 0xc0771f4  jal         func_1DC7D0
    ctx->pc = 0x1DA4D4u;
    SET_GPR_U32(ctx, 31, 0x1DA4DCu);
    ctx->pc = 0x1DC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7D0u, 0x1DA4D4u, 0x1DA4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4DCu;
label_1da4dc:
    // 0x1da4dc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1DA4DCu;
    {
        const bool branch_taken_0x1da4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da4dc) {
            ctx->pc = 0x1DA5C0u;
            goto label_1da5c0;
        }
    }
    ctx->pc = 0x1DA4E4u;
label_1da4e4:
    // 0x1da4e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da4e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da4e8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1da4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1da4ec: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA4ECu;
    SET_GPR_U32(ctx, 31, 0x1DA4F4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA4ECu, 0x1DA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4F4u;
label_1da4f4:
    // 0x1da4f4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1DA4F4u;
    {
        const bool branch_taken_0x1da4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da4f4) {
            ctx->pc = 0x1DA5ACu;
            goto label_1da5ac;
        }
    }
    ctx->pc = 0x1DA4FCu;
    // 0x1da4fc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da500: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1da500u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1da504: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1da504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da508: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1da508u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1da50c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da510: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x1da510u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1da514: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1da514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da518: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1da518u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1da51c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DA51Cu;
    {
        const bool branch_taken_0x1da51c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1da51c) {
            ctx->pc = 0x1DA560u;
            goto label_1da560;
        }
    }
    ctx->pc = 0x1DA524u;
    // 0x1da524: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da528: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1da528u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1da52c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1da52cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da530: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1da530u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1da534: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da538: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1da538u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1da53c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1da53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da540: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1da540u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1da544: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DA544u;
    {
        const bool branch_taken_0x1da544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1da544) {
            ctx->pc = 0x1DA560u;
            goto label_1da560;
        }
    }
    ctx->pc = 0x1DA54Cu;
    // 0x1da54c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1da54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1da550: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA550u;
    SET_GPR_U32(ctx, 31, 0x1DA558u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA550u, 0x1DA558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA558u;
label_1da558:
    // 0x1da558: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1DA558u;
    {
        const bool branch_taken_0x1da558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da558) {
            ctx->pc = 0x1DA5ACu;
            goto label_1da5ac;
        }
    }
    ctx->pc = 0x1DA560u;
label_1da560:
    // 0x1da560: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da564: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1da564u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1da568: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1da568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da56c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1da56cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1da570: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da574: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1da574u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1da578: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1da578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1da57c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1da57cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1da580: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA580u;
    {
        const bool branch_taken_0x1da580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1da580) {
            ctx->pc = 0x1DA5A4u;
            goto label_1da5a4;
        }
    }
    ctx->pc = 0x1DA588u;
    // 0x1da588: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da588u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da58c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA58Cu;
    SET_GPR_U32(ctx, 31, 0x1DA594u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA58Cu, 0x1DA594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA594u;
label_1da594:
    // 0x1da594: 0xc076d2c  jal         func_1DB4B0
    ctx->pc = 0x1DA594u;
    SET_GPR_U32(ctx, 31, 0x1DA59Cu);
    ctx->pc = 0x1DB4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB4B0u, 0x1DA594u, 0x1DA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA59Cu;
label_1da59c:
    // 0x1da59c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA59Cu;
    {
        const bool branch_taken_0x1da59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da59c) {
            ctx->pc = 0x1DA5ACu;
            goto label_1da5ac;
        }
    }
    ctx->pc = 0x1DA5A4u;
label_1da5a4:
    // 0x1da5a4: 0xc076da4  jal         func_1DB690
    ctx->pc = 0x1DA5A4u;
    SET_GPR_U32(ctx, 31, 0x1DA5ACu);
    ctx->pc = 0x1DB690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB690u, 0x1DA5A4u, 0x1DA5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5ACu;
label_1da5ac:
    // 0x1da5ac: 0xc077100  jal         func_1DC400
    ctx->pc = 0x1DA5ACu;
    SET_GPR_U32(ctx, 31, 0x1DA5B4u);
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1DA5ACu, 0x1DA5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5B4u;
label_1da5b4:
    // 0x1da5b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da5b8: 0xc077134  jal         func_1DC4D0
    ctx->pc = 0x1DA5B8u;
    SET_GPR_U32(ctx, 31, 0x1DA5C0u);
    ctx->pc = 0x1DC4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC4D0u, 0x1DA5B8u, 0x1DA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5C0u;
label_1da5c0:
    // 0x1da5c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1da5c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da5c4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1da5c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1da5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA5D0u;
}
