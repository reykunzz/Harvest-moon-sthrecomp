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

// Function: sub_001E0FF0
// Address: 0x1e0ff0 - 0x1e11e0
void sub_001E0FF0_0x1e0ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0FF0_0x1e0ff0");
#endif

    switch (ctx->pc) {
        case 0x1e1000u: goto label_1e1000;
        case 0x1e1014u: goto label_1e1014;
        case 0x1e102cu: goto label_1e102c;
        case 0x1e103cu: goto label_1e103c;
        case 0x1e1050u: goto label_1e1050;
        case 0x1e1058u: goto label_1e1058;
        case 0x1e1060u: goto label_1e1060;
        case 0x1e1070u: goto label_1e1070;
        case 0x1e1084u: goto label_1e1084;
        case 0x1e10a4u: goto label_1e10a4;
        case 0x1e10b0u: goto label_1e10b0;
        case 0x1e10c0u: goto label_1e10c0;
        case 0x1e10c8u: goto label_1e10c8;
        case 0x1e10d8u: goto label_1e10d8;
        case 0x1e1134u: goto label_1e1134;
        case 0x1e115cu: goto label_1e115c;
        case 0x1e11a4u: goto label_1e11a4;
        case 0x1e11acu: goto label_1e11ac;
        case 0x1e11bcu: goto label_1e11bc;
        case 0x1e11c4u: goto label_1e11c4;
        default: break;
    }

    ctx->pc = 0x1e0ff0u;

    // 0x1e0ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e0ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e0ff4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e0ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e0ff8: 0xc07867c  jal         func_1E19F0
    ctx->pc = 0x1E0FF8u;
    SET_GPR_U32(ctx, 31, 0x1E1000u);
    ctx->pc = 0x1E19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19F0u, 0x1E0FF8u, 0x1E1000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1000u;
label_1e1000:
    // 0x1e1000: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1004: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1E1004u;
    {
        const bool branch_taken_0x1e1004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1004) {
            ctx->pc = 0x1E11ACu;
            goto label_1e11ac;
        }
    }
    ctx->pc = 0x1E100Cu;
    // 0x1e100c: 0xc078de4  jal         func_1E3790
    ctx->pc = 0x1E100Cu;
    SET_GPR_U32(ctx, 31, 0x1E1014u);
    ctx->pc = 0x1E3790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3790u, 0x1E100Cu, 0x1E1014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1014u;
label_1e1014:
    // 0x1e1014: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1018: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x1e1018u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e101c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e101cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1020: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e1020u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1024: 0xc078c70  jal         func_1E31C0
    ctx->pc = 0x1E1024u;
    SET_GPR_U32(ctx, 31, 0x1E102Cu);
    ctx->pc = 0x1E31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E31C0u, 0x1E1024u, 0x1E102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E102Cu;
label_1e102c:
    // 0x1e102c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e102cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1030: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1e1030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e1034: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E1034u;
    SET_GPR_U32(ctx, 31, 0x1E103Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E1034u, 0x1E103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E103Cu;
label_1e103c:
    // 0x1e103c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E103Cu;
    {
        const bool branch_taken_0x1e103c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e103c) {
            ctx->pc = 0x1E1060u;
            goto label_1e1060;
        }
    }
    ctx->pc = 0x1E1044u;
    // 0x1e1044: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1044u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1048: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1048u;
    SET_GPR_U32(ctx, 31, 0x1E1050u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1048u, 0x1E1050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1050u;
label_1e1050:
    // 0x1e1050: 0xc078b5c  jal         func_1E2D70
    ctx->pc = 0x1E1050u;
    SET_GPR_U32(ctx, 31, 0x1E1058u);
    ctx->pc = 0x1E2D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2D70u, 0x1E1050u, 0x1E1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1058u;
label_1e1058:
    // 0x1e1058: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1E1058u;
    {
        const bool branch_taken_0x1e1058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1058) {
            ctx->pc = 0x1E11BCu;
            goto label_1e11bc;
        }
    }
    ctx->pc = 0x1E1060u;
label_1e1060:
    // 0x1e1060: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1060u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1064: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e1064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e1068: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E1068u;
    SET_GPR_U32(ctx, 31, 0x1E1070u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E1068u, 0x1E1070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1070u;
label_1e1070:
    // 0x1e1070: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E1070u;
    {
        const bool branch_taken_0x1e1070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1070) {
            ctx->pc = 0x1E10C8u;
            goto label_1e10c8;
        }
    }
    ctx->pc = 0x1E1078u;
    // 0x1e1078: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e1078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e107c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E107Cu;
    SET_GPR_U32(ctx, 31, 0x1E1084u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E107Cu, 0x1E1084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1084u;
label_1e1084:
    // 0x1e1084: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e1084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1088: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e108c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e108cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e1090: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1094: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1094u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1098: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e1098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e109c: 0xc0787b0  jal         func_1E1EC0
    ctx->pc = 0x1E109Cu;
    SET_GPR_U32(ctx, 31, 0x1E10A4u);
    ctx->pc = 0x1E1EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1EC0u, 0x1E109Cu, 0x1E10A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10A4u;
label_1e10a4:
    // 0x1e10a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e10a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e10a8: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1E10A8u;
    SET_GPR_U32(ctx, 31, 0x1E10B0u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1E10A8u, 0x1E10B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10B0u;
label_1e10b0:
    // 0x1e10b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e10b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e10b4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e10b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e10b8: 0xc078c70  jal         func_1E31C0
    ctx->pc = 0x1E10B8u;
    SET_GPR_U32(ctx, 31, 0x1E10C0u);
    ctx->pc = 0x1E31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E31C0u, 0x1E10B8u, 0x1E10C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10C0u;
label_1e10c0:
    // 0x1e10c0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1E10C0u;
    {
        const bool branch_taken_0x1e10c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e10c0) {
            ctx->pc = 0x1E11C4u;
            goto label_1e11c4;
        }
    }
    ctx->pc = 0x1E10C8u;
label_1e10c8:
    // 0x1e10c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e10c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e10cc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e10ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e10d0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E10D0u;
    SET_GPR_U32(ctx, 31, 0x1E10D8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E10D0u, 0x1E10D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10D8u;
label_1e10d8:
    // 0x1e10d8: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1E10D8u;
    {
        const bool branch_taken_0x1e10d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e10d8) {
            ctx->pc = 0x1E11BCu;
            goto label_1e11bc;
        }
    }
    ctx->pc = 0x1E10E0u;
    // 0x1e10e0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e10e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e10e4: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e10e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e10e8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e10e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e10ec: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e10ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e10f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E10F0u;
    {
        const bool branch_taken_0x1e10f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e10f0) {
            ctx->pc = 0x1E1108u;
            goto label_1e1108;
        }
    }
    ctx->pc = 0x1E10F8u;
    // 0x1e10f8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e10f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e10fc: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x1e10fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1e1100: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1100u;
    {
        const bool branch_taken_0x1e1100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1100) {
            ctx->pc = 0x1E1124u;
            goto label_1e1124;
        }
    }
    ctx->pc = 0x1E1108u;
label_1e1108:
    // 0x1e1108: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e110c: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e110cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1110: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e1110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1114: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e1114u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e1118: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e1118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e111c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E111Cu;
    {
        const bool branch_taken_0x1e111c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e111c) {
            ctx->pc = 0x1E1134u;
            goto label_1e1134;
        }
    }
    ctx->pc = 0x1E1124u;
label_1e1124:
    // 0x1e1124: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1128: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1e1128u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e112c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E112Cu;
    {
        const bool branch_taken_0x1e112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e112c) {
            ctx->pc = 0x1E1180u;
            goto label_1e1180;
        }
    }
    ctx->pc = 0x1E1134u;
label_1e1134:
    // 0x1e1134: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1138: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1e1138u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1e113c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e113cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1140: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1140u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1144: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1144u;
    {
        const bool branch_taken_0x1e1144 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e1144) {
            ctx->pc = 0x1E115Cu;
            goto label_1e115c;
        }
    }
    ctx->pc = 0x1E114Cu;
    // 0x1e114c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e114cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1150: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1e1150u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1154: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E1154u;
    {
        const bool branch_taken_0x1e1154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1154) {
            ctx->pc = 0x1E1180u;
            goto label_1e1180;
        }
    }
    ctx->pc = 0x1E115Cu;
label_1e115c:
    // 0x1e115c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e115cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1160: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1160u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1164: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1168: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1168u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e116c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e116cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1170: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e1170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1174: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e1174u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e1178: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e117c: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x1e117cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
label_1e1180:
    // 0x1e1180: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e1180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e1184: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1188: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e1188u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e118c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e118cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e1190: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1194: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1e1194u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e1198: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1198u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e119c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E119Cu;
    SET_GPR_U32(ctx, 31, 0x1E11A4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E119Cu, 0x1E11A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11A4u;
label_1e11a4:
    // 0x1e11a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E11A4u;
    {
        const bool branch_taken_0x1e11a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e11a4) {
            ctx->pc = 0x1E11BCu;
            goto label_1e11bc;
        }
    }
    ctx->pc = 0x1E11ACu;
label_1e11ac:
    // 0x1e11ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e11acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e11b0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e11b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e11b4: 0xc078c70  jal         func_1E31C0
    ctx->pc = 0x1E11B4u;
    SET_GPR_U32(ctx, 31, 0x1E11BCu);
    ctx->pc = 0x1E31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E31C0u, 0x1E11B4u, 0x1E11BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11BCu;
label_1e11bc:
    // 0x1e11bc: 0xc078848  jal         func_1E2120
    ctx->pc = 0x1E11BCu;
    SET_GPR_U32(ctx, 31, 0x1E11C4u);
    ctx->pc = 0x1E2120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2120u, 0x1E11BCu, 0x1E11C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11C4u;
label_1e11c4:
    // 0x1e11c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e11c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e11c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e11c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e11cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E11CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E11CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E11D4u;
    // 0x1e11d4: 0x0  nop
    ctx->pc = 0x1e11d4u;
    // NOP
    // 0x1e11d8: 0x0  nop
    ctx->pc = 0x1e11d8u;
    // NOP
    // 0x1e11dc: 0x0  nop
    ctx->pc = 0x1e11dcu;
    // NOP
    ctx->pc = 0x1e11e0u;
}
