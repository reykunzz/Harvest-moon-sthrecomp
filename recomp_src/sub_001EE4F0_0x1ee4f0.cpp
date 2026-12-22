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

// Function: sub_001EE4F0
// Address: 0x1ee4f0 - 0x1ee650
void sub_001EE4F0_0x1ee4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE4F0_0x1ee4f0");
#endif

    switch (ctx->pc) {
        case 0x1ee544u: goto label_1ee544;
        case 0x1ee54cu: goto label_1ee54c;
        case 0x1ee598u: goto label_1ee598;
        case 0x1ee5a0u: goto label_1ee5a0;
        case 0x1ee5e8u: goto label_1ee5e8;
        case 0x1ee5f0u: goto label_1ee5f0;
        case 0x1ee63cu: goto label_1ee63c;
        default: break;
    }

    ctx->pc = 0x1ee4f0u;

    // 0x1ee4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee4f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ee4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ee4f8: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee4fc: 0x9063000a  lbu         $v1, 0xA($v1)
    ctx->pc = 0x1ee4fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1ee500: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee504: 0x30630044  andi        $v1, $v1, 0x44
    ctx->pc = 0x1ee504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)68);
    // 0x1ee508: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE508u;
    {
        const bool branch_taken_0x1ee508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee508) {
            ctx->pc = 0x1EE54Cu;
            goto label_1ee54c;
        }
    }
    ctx->pc = 0x1EE510u;
    // 0x1ee510: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee514: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x1ee514u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee518: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee51c: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x1ee51cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ee520: 0x14200046  bnez        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x1EE520u;
    {
        const bool branch_taken_0x1ee520 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee520) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE528u;
    // 0x1ee528: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee52c: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x1ee52cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee530: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x1ee530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x1ee534: 0xa062000b  sb          $v0, 0xB($v1)
    ctx->pc = 0x1ee534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee538: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee53c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE53Cu;
    SET_GPR_U32(ctx, 31, 0x1EE544u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE53Cu, 0x1EE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE544u;
label_1ee544:
    // 0x1ee544: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1EE544u;
    {
        const bool branch_taken_0x1ee544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee544) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE54Cu;
label_1ee54c:
    // 0x1ee54c: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee550: 0x9063000a  lbu         $v1, 0xA($v1)
    ctx->pc = 0x1ee550u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1ee554: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee558: 0x30630088  andi        $v1, $v1, 0x88
    ctx->pc = 0x1ee558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)136);
    // 0x1ee55c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE55Cu;
    {
        const bool branch_taken_0x1ee55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee55c) {
            ctx->pc = 0x1EE5A0u;
            goto label_1ee5a0;
        }
    }
    ctx->pc = 0x1EE564u;
    // 0x1ee564: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee568: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x1ee568u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee56c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee56cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee570: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1ee570u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ee574: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x1EE574u;
    {
        const bool branch_taken_0x1ee574 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee574) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE57Cu;
    // 0x1ee57c: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee580: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x1ee580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee584: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1ee584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1ee588: 0xa062000b  sb          $v0, 0xB($v1)
    ctx->pc = 0x1ee588u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee58c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee590: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE590u;
    SET_GPR_U32(ctx, 31, 0x1EE598u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE590u, 0x1EE598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE598u;
label_1ee598:
    // 0x1ee598: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1EE598u;
    {
        const bool branch_taken_0x1ee598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee598) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE5A0u;
label_1ee5a0:
    // 0x1ee5a0: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee5a4: 0x9063000a  lbu         $v1, 0xA($v1)
    ctx->pc = 0x1ee5a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1ee5a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee5ac: 0x30630011  andi        $v1, $v1, 0x11
    ctx->pc = 0x1ee5acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)17);
    // 0x1ee5b0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1EE5B0u;
    {
        const bool branch_taken_0x1ee5b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee5b0) {
            ctx->pc = 0x1EE5F0u;
            goto label_1ee5f0;
        }
    }
    ctx->pc = 0x1EE5B8u;
    // 0x1ee5b8: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee5bc: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x1ee5bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee5c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee5c4: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1EE5C4u;
    {
        const bool branch_taken_0x1ee5c4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1ee5c4) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE5CCu;
    // 0x1ee5cc: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee5d0: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x1ee5d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee5d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ee5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ee5d8: 0xa062000b  sb          $v0, 0xB($v1)
    ctx->pc = 0x1ee5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee5dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee5e0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE5E0u;
    SET_GPR_U32(ctx, 31, 0x1EE5E8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE5E0u, 0x1EE5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE5E8u;
label_1ee5e8:
    // 0x1ee5e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1EE5E8u;
    {
        const bool branch_taken_0x1ee5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee5e8) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE5F0u;
label_1ee5f0:
    // 0x1ee5f0: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee5f4: 0x9063000a  lbu         $v1, 0xA($v1)
    ctx->pc = 0x1ee5f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x1ee5f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee5fc: 0x30630022  andi        $v1, $v1, 0x22
    ctx->pc = 0x1ee5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)34);
    // 0x1ee600: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1EE600u;
    {
        const bool branch_taken_0x1ee600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee600) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE608u;
    // 0x1ee608: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee60c: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x1ee60cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee610: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ee610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ee614: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x1ee614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ee618: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE618u;
    {
        const bool branch_taken_0x1ee618 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee618) {
            ctx->pc = 0x1EE63Cu;
            goto label_1ee63c;
        }
    }
    ctx->pc = 0x1EE620u;
    // 0x1ee620: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee624: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x1ee624u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1ee628: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ee628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ee62c: 0xa062000b  sb          $v0, 0xB($v1)
    ctx->pc = 0x1ee62cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee630: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee634: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE634u;
    SET_GPR_U32(ctx, 31, 0x1EE63Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE634u, 0x1EE63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE63Cu;
label_1ee63c:
    // 0x1ee63c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ee63cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee640: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ee640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee644: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE64Cu;
    // 0x1ee64c: 0x0  nop
    ctx->pc = 0x1ee64cu;
    // NOP
    ctx->pc = 0x1ee650u;
}
