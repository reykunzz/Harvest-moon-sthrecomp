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

// Function: sub_001D03A0
// Address: 0x1d03a0 - 0x1d0490
void sub_001D03A0_0x1d03a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D03A0_0x1d03a0");
#endif

    switch (ctx->pc) {
        case 0x1d03b0u: goto label_1d03b0;
        case 0x1d03c0u: goto label_1d03c0;
        case 0x1d03f0u: goto label_1d03f0;
        case 0x1d0410u: goto label_1d0410;
        case 0x1d0420u: goto label_1d0420;
        case 0x1d0440u: goto label_1d0440;
        case 0x1d0454u: goto label_1d0454;
        case 0x1d046cu: goto label_1d046c;
        default: break;
    }

    ctx->pc = 0x1d03a0u;

    // 0x1d03a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d03a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d03a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d03a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d03a8: 0xc07533c  jal         func_1D4CF0
    ctx->pc = 0x1D03A8u;
    SET_GPR_U32(ctx, 31, 0x1D03B0u);
    ctx->pc = 0x1D4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CF0u, 0x1D03A8u, 0x1D03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03B0u;
label_1d03b0:
    // 0x1d03b0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d03b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d03b4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d03b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d03b8: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1D03B8u;
    SET_GPR_U32(ctx, 31, 0x1D03C0u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1D03B8u, 0x1D03C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03C0u;
label_1d03c0:
    // 0x1d03c0: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1D03C0u;
    {
        const bool branch_taken_0x1d03c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d03c0) {
            ctx->pc = 0x1D0474u;
            goto label_1d0474;
        }
    }
    ctx->pc = 0x1D03C8u;
    // 0x1d03c8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d03c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d03cc: 0x904201b3  lbu         $v0, 0x1B3($v0)
    ctx->pc = 0x1d03ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 435)));
    // 0x1d03d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d03d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d03d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D03D4u;
    {
        const bool branch_taken_0x1d03d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d03d4) {
            ctx->pc = 0x1D03F0u;
            goto label_1d03f0;
        }
    }
    ctx->pc = 0x1D03DCu;
    // 0x1d03dc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1d03dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d03e0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d03e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d03e4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d03e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d03e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D03E8u;
    {
        const bool branch_taken_0x1d03e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d03e8) {
            ctx->pc = 0x1D0410u;
            goto label_1d0410;
        }
    }
    ctx->pc = 0x1D03F0u;
label_1d03f0:
    // 0x1d03f0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1d03f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d03f4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d03f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d03f8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d03f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d03fc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d03fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d0400: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0404: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d0404u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d0408: 0xc075038  jal         func_1D40E0
    ctx->pc = 0x1D0408u;
    SET_GPR_U32(ctx, 31, 0x1D0410u);
    ctx->pc = 0x1D40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40E0u, 0x1D0408u, 0x1D0410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0410u;
label_1d0410:
    // 0x1d0410: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d0410u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d0414: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d0414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d0418: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1D0418u;
    SET_GPR_U32(ctx, 31, 0x1D0420u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1D0418u, 0x1D0420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0420u;
label_1d0420:
    // 0x1d0420: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0420u;
    {
        const bool branch_taken_0x1d0420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0420) {
            ctx->pc = 0x1D0454u;
            goto label_1d0454;
        }
    }
    ctx->pc = 0x1D0428u;
    // 0x1d0428: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d042c: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d042cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d0430: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d0430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0434: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1d0434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1d0438: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D0438u;
    SET_GPR_U32(ctx, 31, 0x1D0440u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D0438u, 0x1D0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0440u;
label_1d0440:
    // 0x1d0440: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d0440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0444: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d0444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0448: 0xa064010b  sb          $a0, 0x10B($v1)
    ctx->pc = 0x1d0448u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 267), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d044c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D044Cu;
    {
        const bool branch_taken_0x1d044c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d044c) {
            ctx->pc = 0x1D0474u;
            goto label_1d0474;
        }
    }
    ctx->pc = 0x1D0454u;
label_1d0454:
    // 0x1d0454: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d0454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0458: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d0458u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d045c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d045cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d0460: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1d0460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1d0464: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D0464u;
    SET_GPR_U32(ctx, 31, 0x1D046Cu);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D0464u, 0x1D046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D046Cu;
label_1d046c:
    // 0x1d046c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d046cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d0470: 0xa060010b  sb          $zero, 0x10B($v1)
    ctx->pc = 0x1d0470u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 267), (uint8_t)GPR_U32(ctx, 0));
label_1d0474:
    // 0x1d0474: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d0474u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0478: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d0478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d047c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D047Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D047Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0484u;
    // 0x1d0484: 0x0  nop
    ctx->pc = 0x1d0484u;
    // NOP
    // 0x1d0488: 0x0  nop
    ctx->pc = 0x1d0488u;
    // NOP
    // 0x1d048c: 0x0  nop
    ctx->pc = 0x1d048cu;
    // NOP
    ctx->pc = 0x1d0490u;
}
