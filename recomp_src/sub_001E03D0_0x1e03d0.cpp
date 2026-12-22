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

// Function: sub_001E03D0
// Address: 0x1e03d0 - 0x1e05c0
void sub_001E03D0_0x1e03d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E03D0_0x1e03d0");
#endif

    switch (ctx->pc) {
        case 0x1e03e4u: goto label_1e03e4;
        case 0x1e03ecu: goto label_1e03ec;
        case 0x1e03f8u: goto label_1e03f8;
        case 0x1e0404u: goto label_1e0404;
        case 0x1e0414u: goto label_1e0414;
        case 0x1e0444u: goto label_1e0444;
        case 0x1e044cu: goto label_1e044c;
        case 0x1e0454u: goto label_1e0454;
        case 0x1e04dcu: goto label_1e04dc;
        case 0x1e04f0u: goto label_1e04f0;
        case 0x1e0504u: goto label_1e0504;
        case 0x1e0518u: goto label_1e0518;
        case 0x1e05a0u: goto label_1e05a0;
        default: break;
    }

    ctx->pc = 0x1e03d0u;

    // 0x1e03d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e03d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e03d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e03d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e03d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e03d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e03dc: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x1E03DCu;
    SET_GPR_U32(ctx, 31, 0x1E03E4u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x1E03DCu, 0x1E03E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E03E4u;
label_1e03e4:
    // 0x1e03e4: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1E03E4u;
    SET_GPR_U32(ctx, 31, 0x1E03ECu);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1E03E4u, 0x1E03ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E03ECu;
label_1e03ec:
    // 0x1e03ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e03ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e03f0: 0xc049994  jal         func_126650
    ctx->pc = 0x1E03F0u;
    SET_GPR_U32(ctx, 31, 0x1E03F8u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1E03F0u, 0x1E03F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E03F8u;
label_1e03f8:
    // 0x1e03f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e03f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e03fc: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x1E03FCu;
    SET_GPR_U32(ctx, 31, 0x1E0404u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1E03FCu, 0x1E0404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0404u;
label_1e0404:
    // 0x1e0404: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e0404u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0408: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1e0408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1e040c: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1E040Cu;
    SET_GPR_U32(ctx, 31, 0x1E0414u);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1E040Cu, 0x1E0414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0414u;
label_1e0414:
    // 0x1e0414: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1e0414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1e0418: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e0418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e041c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1e041cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e0420: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0420u;
    {
        const bool branch_taken_0x1e0420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e0420) {
            ctx->pc = 0x1E043Cu;
            goto label_1e043c;
        }
    }
    ctx->pc = 0x1E0428u;
    // 0x1e0428: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1e0428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1e042c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e042cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0430: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1e0430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e0434: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0434u;
    {
        const bool branch_taken_0x1e0434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e0434) {
            ctx->pc = 0x1E044Cu;
            goto label_1e044c;
        }
    }
    ctx->pc = 0x1E043Cu;
label_1e043c:
    // 0x1e043c: 0xc077f98  jal         func_1DFE60
    ctx->pc = 0x1E043Cu;
    SET_GPR_U32(ctx, 31, 0x1E0444u);
    ctx->pc = 0x1DFE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE60u, 0x1E043Cu, 0x1E0444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0444u;
label_1e0444:
    // 0x1e0444: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0444u;
    {
        const bool branch_taken_0x1e0444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0444) {
            ctx->pc = 0x1E0454u;
            goto label_1e0454;
        }
    }
    ctx->pc = 0x1E044Cu;
label_1e044c:
    // 0x1e044c: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1E044Cu;
    SET_GPR_U32(ctx, 31, 0x1E0454u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1E044Cu, 0x1E0454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0454u;
label_1e0454:
    // 0x1e0454: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e0454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e0458: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e0458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e045c: 0xaf828b08  sw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e045cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937352), GPR_U32(ctx, 2));
    // 0x1e0460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e0460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0464: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0468: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e0468u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e046c: 0x938288a4  lbu         $v0, -0x775C($gp)
    ctx->pc = 0x1e046cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936740)));
    // 0x1e0470: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e0470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e0474: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e0474u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e0478: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e047c: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1e047cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e0480: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0484: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1e0484u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e0488: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e048c: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x1e048cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e0490: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0494: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x1e0494u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e0498: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e049c: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1e049cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e04a0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e04a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e04a4: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x1e04a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e04a8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e04a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e04ac: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x1e04acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e04b0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e04b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e04b4: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x1e04b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e04b8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e04b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e04bc: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x1e04bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e04c0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e04c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e04c4: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1e04c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e04c8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e04c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e04cc: 0xa0400013  sb          $zero, 0x13($v0)
    ctx->pc = 0x1e04ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e04d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e04d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e04d4: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1E04D4u;
    SET_GPR_U32(ctx, 31, 0x1E04DCu);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1E04D4u, 0x1E04DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E04DCu;
label_1e04dc:
    // 0x1e04dc: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e04dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e04e0: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x1e04e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x1e04e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e04e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e04e8: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1E04E8u;
    SET_GPR_U32(ctx, 31, 0x1E04F0u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1E04E8u, 0x1E04F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E04F0u;
label_1e04f0:
    // 0x1e04f0: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e04f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e04f4: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x1e04f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x1e04f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e04f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e04fc: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1E04FCu;
    SET_GPR_U32(ctx, 31, 0x1E0504u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1E04FCu, 0x1E0504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0504u;
label_1e0504:
    // 0x1e0504: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e0504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0508: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x1e0508u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x1e050c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e050cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0510: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E0510u;
    {
        const bool branch_taken_0x1e0510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0510) {
            ctx->pc = 0x1E0540u;
            goto label_1e0540;
        }
    }
    ctx->pc = 0x1E0518u;
label_1e0518:
    // 0x1e0518: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1e0518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e051c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e051cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0520: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0520u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0524: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e052c: 0xa0440030  sb          $a0, 0x30($v0)
    ctx->pc = 0x1e052cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e0530: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e0530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e0534: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e0534u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e0538: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0538u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e053c: 0x0  nop
    ctx->pc = 0x1e053cu;
    // NOP
label_1e0540:
    // 0x1e0540: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e0540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0544: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0544u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0548: 0x28420022  slti        $v0, $v0, 0x22
    ctx->pc = 0x1e0548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)34) ? 1 : 0);
    // 0x1e054c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1E054Cu;
    {
        const bool branch_taken_0x1e054c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e054c) {
            ctx->pc = 0x1E0518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0518;
        }
    }
    ctx->pc = 0x1E0554u;
    // 0x1e0554: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0558: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x1e0558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1e055c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e055cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0560: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1e0560u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1e0564: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0568: 0x24430031  addiu       $v1, $v0, 0x31
    ctx->pc = 0x1e0568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 49));
    // 0x1e056c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e056cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0570: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x1e0570u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x1e0574: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0578: 0x24430032  addiu       $v1, $v0, 0x32
    ctx->pc = 0x1e0578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e057c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e057cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0580: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x1e0580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x1e0584: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0588: 0x24430042  addiu       $v1, $v0, 0x42
    ctx->pc = 0x1e0588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 66));
    // 0x1e058c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e058cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0590: 0xac43002c  sw          $v1, 0x2C($v0)
    ctx->pc = 0x1e0590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 3));
    // 0x1e0594: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e0594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e0598: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1E0598u;
    SET_GPR_U32(ctx, 31, 0x1E05A0u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1E0598u, 0x1E05A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05A0u;
label_1e05a0:
    // 0x1e05a0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e05a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e05a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e05a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e05a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e05a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e05ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1E05ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E05ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E05B4u;
    // 0x1e05b4: 0x0  nop
    ctx->pc = 0x1e05b4u;
    // NOP
    // 0x1e05b8: 0x0  nop
    ctx->pc = 0x1e05b8u;
    // NOP
    // 0x1e05bc: 0x0  nop
    ctx->pc = 0x1e05bcu;
    // NOP
    ctx->pc = 0x1e05c0u;
}
