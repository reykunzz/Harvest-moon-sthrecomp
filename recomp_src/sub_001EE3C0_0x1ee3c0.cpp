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

// Function: sub_001EE3C0
// Address: 0x1ee3c0 - 0x1ee4f0
void sub_001EE3C0_0x1ee3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE3C0_0x1ee3c0");
#endif

    switch (ctx->pc) {
        case 0x1ee420u: goto label_1ee420;
        case 0x1ee428u: goto label_1ee428;
        case 0x1ee460u: goto label_1ee460;
        case 0x1ee478u: goto label_1ee478;
        case 0x1ee4c0u: goto label_1ee4c0;
        case 0x1ee4d8u: goto label_1ee4d8;
        default: break;
    }

    ctx->pc = 0x1ee3c0u;

    // 0x1ee3c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ee3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ee3c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ee3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ee3c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee3cc: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee3d0: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1ee3d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ee3d4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ee3d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee3d8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ee3d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ee3dc: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee3e0: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1ee3e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ee3e4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ee3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee3e8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ee3e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ee3ec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ee3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ee3f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ee3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ee3f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ee3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ee3f8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee3fc: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x1ee3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1ee400: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1ee400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee404: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ee404u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee408: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ee408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee40c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ee40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ee410: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE410u;
    {
        const bool branch_taken_0x1ee410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ee410) {
            ctx->pc = 0x1EE428u;
            goto label_1ee428;
        }
    }
    ctx->pc = 0x1EE418u;
    // 0x1ee418: 0xc07b93c  jal         func_1EE4F0
    ctx->pc = 0x1EE418u;
    SET_GPR_U32(ctx, 31, 0x1EE420u);
    ctx->pc = 0x1EE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE4F0u, 0x1EE418u, 0x1EE420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE420u;
label_1ee420:
    // 0x1ee420: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1EE420u;
    {
        const bool branch_taken_0x1ee420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee420) {
            ctx->pc = 0x1EE4D0u;
            goto label_1ee4d0;
        }
    }
    ctx->pc = 0x1EE428u;
label_1ee428:
    // 0x1ee428: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee42c: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ee42cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ee430: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ee430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee434: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1ee434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1ee438: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EE438u;
    {
        const bool branch_taken_0x1ee438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee438) {
            ctx->pc = 0x1EE478u;
            goto label_1ee478;
        }
    }
    ctx->pc = 0x1EE440u;
    // 0x1ee440: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee444: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1ee444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1ee448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ee448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee44c: 0x18400020  blez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1EE44Cu;
    {
        const bool branch_taken_0x1ee44c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1ee44c) {
            ctx->pc = 0x1EE4D0u;
            goto label_1ee4d0;
        }
    }
    ctx->pc = 0x1EE454u;
    // 0x1ee454: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee458: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE458u;
    SET_GPR_U32(ctx, 31, 0x1EE460u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE458u, 0x1EE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE460u;
label_1ee460:
    // 0x1ee460: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee464: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x1ee464u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee468: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ee468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ee46c: 0xa062000b  sb          $v0, 0xB($v1)
    ctx->pc = 0x1ee46cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee470: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1EE470u;
    {
        const bool branch_taken_0x1ee470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee470) {
            ctx->pc = 0x1EE4D0u;
            goto label_1ee4d0;
        }
    }
    ctx->pc = 0x1EE478u;
label_1ee478:
    // 0x1ee478: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee47c: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x1ee47cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ee480: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ee480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee484: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1ee484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1ee488: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EE488u;
    {
        const bool branch_taken_0x1ee488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee488) {
            ctx->pc = 0x1EE4D0u;
            goto label_1ee4d0;
        }
    }
    ctx->pc = 0x1EE490u;
    // 0x1ee490: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee494: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1ee494u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1ee498: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ee498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee49c: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1ee49cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1ee4a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ee4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee4a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ee4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ee4a8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1ee4a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ee4ac: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE4ACu;
    {
        const bool branch_taken_0x1ee4ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee4ac) {
            ctx->pc = 0x1EE4D0u;
            goto label_1ee4d0;
        }
    }
    ctx->pc = 0x1EE4B4u;
    // 0x1ee4b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee4b8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE4B8u;
    SET_GPR_U32(ctx, 31, 0x1EE4C0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE4B8u, 0x1EE4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE4C0u;
label_1ee4c0:
    // 0x1ee4c0: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee4c4: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x1ee4c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee4c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ee4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ee4cc: 0xa062000b  sb          $v0, 0xB($v1)
    ctx->pc = 0x1ee4ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 2));
label_1ee4d0:
    // 0x1ee4d0: 0xc07bb00  jal         func_1EEC00
    ctx->pc = 0x1EE4D0u;
    SET_GPR_U32(ctx, 31, 0x1EE4D8u);
    ctx->pc = 0x1EEC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEC00u, 0x1EE4D0u, 0x1EE4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE4D8u;
label_1ee4d8:
    // 0x1ee4d8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ee4d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee4dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee4e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ee4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ee4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE4ECu;
    // 0x1ee4ec: 0x0  nop
    ctx->pc = 0x1ee4ecu;
    // NOP
    ctx->pc = 0x1ee4f0u;
}
