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

// Function: sub_001EAFD0
// Address: 0x1eafd0 - 0x1eb130
void sub_001EAFD0_0x1eafd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAFD0_0x1eafd0");
#endif

    switch (ctx->pc) {
        case 0x1eb010u: goto label_1eb010;
        case 0x1eb028u: goto label_1eb028;
        case 0x1eb064u: goto label_1eb064;
        case 0x1eb07cu: goto label_1eb07c;
        case 0x1eb0b4u: goto label_1eb0b4;
        case 0x1eb0ccu: goto label_1eb0cc;
        case 0x1eb108u: goto label_1eb108;
        case 0x1eb120u: goto label_1eb120;
        default: break;
    }

    ctx->pc = 0x1eafd0u;

    // 0x1eafd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eafd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eafd4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eafd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eafd8: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eafdc: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1eafdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1eafe0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eafe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eafe4: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x1eafe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x1eafe8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EAFE8u;
    {
        const bool branch_taken_0x1eafe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eafe8) {
            ctx->pc = 0x1EB028u;
            goto label_1eb028;
        }
    }
    ctx->pc = 0x1EAFF0u;
    // 0x1eaff0: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eaff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eaff4: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1eaff4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1eaff8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eaff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eaffc: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EAFFCu;
    {
        const bool branch_taken_0x1eaffc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1eaffc) {
            ctx->pc = 0x1EB028u;
            goto label_1eb028;
        }
    }
    ctx->pc = 0x1EB004u;
    // 0x1eb004: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1eb004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb008: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EB008u;
    SET_GPR_U32(ctx, 31, 0x1EB010u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EB008u, 0x1EB010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB010u;
label_1eb010:
    // 0x1eb010: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eb010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb014: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1eb014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1eb018: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1eb018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1eb01c: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1eb01cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eb020: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1EB020u;
    {
        const bool branch_taken_0x1eb020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb020) {
            ctx->pc = 0x1EB118u;
            goto label_1eb118;
        }
    }
    ctx->pc = 0x1EB028u;
label_1eb028:
    // 0x1eb028: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb02c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1eb02cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1eb030: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb034: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x1eb034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x1eb038: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EB038u;
    {
        const bool branch_taken_0x1eb038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb038) {
            ctx->pc = 0x1EB07Cu;
            goto label_1eb07c;
        }
    }
    ctx->pc = 0x1EB040u;
    // 0x1eb040: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb044: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1eb044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1eb048: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb04c: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x1eb04cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1eb050: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1EB050u;
    {
        const bool branch_taken_0x1eb050 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb050) {
            ctx->pc = 0x1EB07Cu;
            goto label_1eb07c;
        }
    }
    ctx->pc = 0x1EB058u;
    // 0x1eb058: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1eb058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb05c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EB05Cu;
    SET_GPR_U32(ctx, 31, 0x1EB064u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EB05Cu, 0x1EB064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB064u;
label_1eb064:
    // 0x1eb064: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eb064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb068: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x1eb068u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1eb06c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1eb06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1eb070: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1eb070u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eb074: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1EB074u;
    {
        const bool branch_taken_0x1eb074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb074) {
            ctx->pc = 0x1EB118u;
            goto label_1eb118;
        }
    }
    ctx->pc = 0x1EB07Cu;
label_1eb07c:
    // 0x1eb07c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb080: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1eb080u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1eb084: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb088: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1eb088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1eb08c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EB08Cu;
    {
        const bool branch_taken_0x1eb08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb08c) {
            ctx->pc = 0x1EB0CCu;
            goto label_1eb0cc;
        }
    }
    ctx->pc = 0x1EB094u;
    // 0x1eb094: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb098: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1eb098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1eb09c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb09cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb0a0: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EB0A0u;
    {
        const bool branch_taken_0x1eb0a0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1eb0a0) {
            ctx->pc = 0x1EB0CCu;
            goto label_1eb0cc;
        }
    }
    ctx->pc = 0x1EB0A8u;
    // 0x1eb0a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1eb0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb0ac: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EB0ACu;
    SET_GPR_U32(ctx, 31, 0x1EB0B4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EB0ACu, 0x1EB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0B4u;
label_1eb0b4:
    // 0x1eb0b4: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb0b8: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1eb0b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1eb0bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1eb0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1eb0c0: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1eb0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1eb0c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1EB0C4u;
    {
        const bool branch_taken_0x1eb0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb0c4) {
            ctx->pc = 0x1EB118u;
            goto label_1eb118;
        }
    }
    ctx->pc = 0x1EB0CCu;
label_1eb0cc:
    // 0x1eb0cc: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb0d0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1eb0d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1eb0d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb0d8: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1eb0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1eb0dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EB0DCu;
    {
        const bool branch_taken_0x1eb0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb0dc) {
            ctx->pc = 0x1EB118u;
            goto label_1eb118;
        }
    }
    ctx->pc = 0x1EB0E4u;
    // 0x1eb0e4: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb0e8: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1eb0e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1eb0ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eb0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb0f0: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1eb0f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1eb0f4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EB0F4u;
    {
        const bool branch_taken_0x1eb0f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb0f4) {
            ctx->pc = 0x1EB118u;
            goto label_1eb118;
        }
    }
    ctx->pc = 0x1EB0FCu;
    // 0x1eb0fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1eb0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eb100: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EB100u;
    SET_GPR_U32(ctx, 31, 0x1EB108u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EB100u, 0x1EB108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB108u;
label_1eb108:
    // 0x1eb108: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eb108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb10c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1eb10cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1eb110: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1eb110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1eb114: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1eb114u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_1eb118:
    // 0x1eb118: 0xc07ad44  jal         func_1EB510
    ctx->pc = 0x1EB118u;
    SET_GPR_U32(ctx, 31, 0x1EB120u);
    ctx->pc = 0x1EB510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB510u, 0x1EB118u, 0x1EB120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB120u;
label_1eb120:
    // 0x1eb120: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb120u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb124: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb124u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb128: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB130u;
}
