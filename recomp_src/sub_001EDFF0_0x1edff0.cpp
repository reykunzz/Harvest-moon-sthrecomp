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

// Function: sub_001EDFF0
// Address: 0x1edff0 - 0x1ee140
void sub_001EDFF0_0x1edff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDFF0_0x1edff0");
#endif

    switch (ctx->pc) {
        case 0x1ee000u: goto label_1ee000;
        case 0x1ee010u: goto label_1ee010;
        case 0x1ee024u: goto label_1ee024;
        case 0x1ee038u: goto label_1ee038;
        case 0x1ee040u: goto label_1ee040;
        case 0x1ee050u: goto label_1ee050;
        case 0x1ee09cu: goto label_1ee09c;
        case 0x1ee0b0u: goto label_1ee0b0;
        case 0x1ee110u: goto label_1ee110;
        case 0x1ee120u: goto label_1ee120;
        case 0x1ee12cu: goto label_1ee12c;
        default: break;
    }

    ctx->pc = 0x1edff0u;

    // 0x1edff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1edff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1edff4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1edff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1edff8: 0xc07b850  jal         func_1EE140
    ctx->pc = 0x1EDFF8u;
    SET_GPR_U32(ctx, 31, 0x1EE000u);
    ctx->pc = 0x1EE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE140u, 0x1EDFF8u, 0x1EE000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE000u;
label_1ee000:
    // 0x1ee000: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee000u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee004: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ee004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ee008: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EE008u;
    SET_GPR_U32(ctx, 31, 0x1EE010u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EE008u, 0x1EE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE010u;
label_1ee010:
    // 0x1ee010: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EE010u;
    {
        const bool branch_taken_0x1ee010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee010) {
            ctx->pc = 0x1EE040u;
            goto label_1ee040;
        }
    }
    ctx->pc = 0x1EE018u;
    // 0x1ee018: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ee018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee01c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE01Cu;
    SET_GPR_U32(ctx, 31, 0x1EE024u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE01Cu, 0x1EE024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE024u;
label_1ee024:
    // 0x1ee024: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1ee024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ee028: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee02c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ee02cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ee030: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1EE030u;
    SET_GPR_U32(ctx, 31, 0x1EE038u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1EE030u, 0x1EE038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE038u;
label_1ee038:
    // 0x1ee038: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1EE038u;
    {
        const bool branch_taken_0x1ee038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee038) {
            ctx->pc = 0x1EE12Cu;
            goto label_1ee12c;
        }
    }
    ctx->pc = 0x1EE040u;
label_1ee040:
    // 0x1ee040: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee040u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee044: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1ee044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ee048: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EE048u;
    SET_GPR_U32(ctx, 31, 0x1EE050u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EE048u, 0x1EE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE050u;
label_1ee050:
    // 0x1ee050: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1EE050u;
    {
        const bool branch_taken_0x1ee050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee050) {
            ctx->pc = 0x1EE12Cu;
            goto label_1ee12c;
        }
    }
    ctx->pc = 0x1EE058u;
    // 0x1ee058: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee05c: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1ee05cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ee060: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ee060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee064: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ee064u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ee068: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee06c: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1ee06cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ee070: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ee070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee074: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ee074u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ee078: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ee078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ee07c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ee07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ee080: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ee080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ee084: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee088: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x1ee088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1ee08c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee090: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1ee090u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee094: 0xc07ba80  jal         func_1EEA00
    ctx->pc = 0x1EE094u;
    SET_GPR_U32(ctx, 31, 0x1EE09Cu);
    ctx->pc = 0x1EEA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEA00u, 0x1EE094u, 0x1EE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE09Cu;
label_1ee09c:
    // 0x1ee09c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1EE09Cu;
    {
        const bool branch_taken_0x1ee09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee09c) {
            ctx->pc = 0x1EE120u;
            goto label_1ee120;
        }
    }
    ctx->pc = 0x1EE0A4u;
    // 0x1ee0a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee0a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee0a8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE0A8u;
    SET_GPR_U32(ctx, 31, 0x1EE0B0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE0A8u, 0x1EE0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE0B0u;
label_1ee0b0:
    // 0x1ee0b0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1ee0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee0b4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee0b8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ee0b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ee0bc: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee0c0: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x1ee0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ee0c4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee0c8: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1ee0c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ee0cc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ee0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee0d0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ee0d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ee0d4: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee0d8: 0x80420009  lb          $v0, 0x9($v0)
    ctx->pc = 0x1ee0d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1ee0dc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ee0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee0e0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ee0e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ee0e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ee0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ee0e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ee0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ee0ec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ee0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ee0f0: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee0f4: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x1ee0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1ee0f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee0fc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ee0fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee100: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1ee100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ee104: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ee104u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ee108: 0xc07bba0  jal         func_1EEE80
    ctx->pc = 0x1EE108u;
    SET_GPR_U32(ctx, 31, 0x1EE110u);
    ctx->pc = 0x1EEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE80u, 0x1EE108u, 0x1EE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE110u;
label_1ee110:
    // 0x1ee110: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee114: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x1ee114u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ee118: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE118u;
    {
        const bool branch_taken_0x1ee118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee118) {
            ctx->pc = 0x1EE12Cu;
            goto label_1ee12c;
        }
    }
    ctx->pc = 0x1EE120u;
label_1ee120:
    // 0x1ee120: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ee120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee124: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE124u;
    SET_GPR_U32(ctx, 31, 0x1EE12Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE124u, 0x1EE12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE12Cu;
label_1ee12c:
    // 0x1ee12c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ee12cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee130: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ee130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee134: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE13Cu;
    // 0x1ee13c: 0x0  nop
    ctx->pc = 0x1ee13cu;
    // NOP
    ctx->pc = 0x1ee140u;
}
