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

// Function: sub_001ED020
// Address: 0x1ed020 - 0x1ed140
void sub_001ED020_0x1ed020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED020_0x1ed020");
#endif

    switch (ctx->pc) {
        case 0x1ed03cu: goto label_1ed03c;
        case 0x1ed044u: goto label_1ed044;
        case 0x1ed068u: goto label_1ed068;
        case 0x1ed08cu: goto label_1ed08c;
        case 0x1ed0b4u: goto label_1ed0b4;
        case 0x1ed0d8u: goto label_1ed0d8;
        case 0x1ed100u: goto label_1ed100;
        case 0x1ed124u: goto label_1ed124;
        default: break;
    }

    ctx->pc = 0x1ed020u;

    // 0x1ed020: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ed020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ed024: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1ed024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1ed028: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ed028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ed02c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ed02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ed030: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ed030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ed034: 0xc07af9c  jal         func_1EBE70
    ctx->pc = 0x1ED034u;
    SET_GPR_U32(ctx, 31, 0x1ED03Cu);
    ctx->pc = 0x1EBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE70u, 0x1ED034u, 0x1ED03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED03Cu;
label_1ed03c:
    // 0x1ed03c: 0xc07b450  jal         func_1ED140
    ctx->pc = 0x1ED03Cu;
    SET_GPR_U32(ctx, 31, 0x1ED044u);
    ctx->pc = 0x1ED140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED140u, 0x1ED03Cu, 0x1ED044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED044u;
label_1ed044:
    // 0x1ed044: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed048: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1ed048u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ed04c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ed04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ed050: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ed050u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ed054: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED054u;
    {
        const bool branch_taken_0x1ed054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed054) {
            ctx->pc = 0x1ED068u;
            goto label_1ed068;
        }
    }
    ctx->pc = 0x1ED05Cu;
    // 0x1ed05c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ed05cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED060u;
    {
        const bool branch_taken_0x1ed060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed060) {
            ctx->pc = 0x1ED06Cu;
            goto label_1ed06c;
        }
    }
    ctx->pc = 0x1ED068u;
label_1ed068:
    // 0x1ed068: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ed068u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ed06c:
    // 0x1ed06c: 0x8f848b1c  lw          $a0, -0x74E4($gp)
    ctx->pc = 0x1ed06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed070: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x1ed070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1ed074: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ed074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ed078: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ed078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ed07c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x1ed07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1ed080: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1ed080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed084: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1ED084u;
    SET_GPR_U32(ctx, 31, 0x1ED08Cu);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1ED084u, 0x1ED08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED08Cu;
label_1ed08c:
    // 0x1ed08c: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed090: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1ed090u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ed094: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ed094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ed098: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ed098u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ed09c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ed09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed0a0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED0A0u;
    {
        const bool branch_taken_0x1ed0a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed0a0) {
            ctx->pc = 0x1ED0B4u;
            goto label_1ed0b4;
        }
    }
    ctx->pc = 0x1ED0A8u;
    // 0x1ed0a8: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x1ed0a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ed0ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED0ACu;
    {
        const bool branch_taken_0x1ed0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed0ac) {
            ctx->pc = 0x1ED0B8u;
            goto label_1ed0b8;
        }
    }
    ctx->pc = 0x1ED0B4u;
label_1ed0b4:
    // 0x1ed0b4: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1ed0b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ed0b8:
    // 0x1ed0b8: 0x8f848b1c  lw          $a0, -0x74E4($gp)
    ctx->pc = 0x1ed0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed0bc: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x1ed0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1ed0c0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ed0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ed0c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ed0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ed0c8: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x1ed0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1ed0cc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1ed0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed0d0: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1ED0D0u;
    SET_GPR_U32(ctx, 31, 0x1ED0D8u);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1ED0D0u, 0x1ED0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED0D8u;
label_1ed0d8:
    // 0x1ed0d8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ed0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed0dc: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1ed0dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ed0e0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ed0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ed0e4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ed0e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ed0e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ed0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed0ec: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED0ECu;
    {
        const bool branch_taken_0x1ed0ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ed0ec) {
            ctx->pc = 0x1ED100u;
            goto label_1ed100;
        }
    }
    ctx->pc = 0x1ED0F4u;
    // 0x1ed0f4: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x1ed0f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ed0f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ED0F8u;
    {
        const bool branch_taken_0x1ed0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed0f8) {
            ctx->pc = 0x1ED104u;
            goto label_1ed104;
        }
    }
    ctx->pc = 0x1ED100u;
label_1ed100:
    // 0x1ed100: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x1ed100u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1ed104:
    // 0x1ed104: 0x8f848b1c  lw          $a0, -0x74E4($gp)
    ctx->pc = 0x1ed104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ed108: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1ed108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1ed10c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ed10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ed110: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ed110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ed114: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x1ed114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1ed118: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1ed118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ed11c: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1ED11Cu;
    SET_GPR_U32(ctx, 31, 0x1ED124u);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1ED11Cu, 0x1ED124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED124u;
label_1ed124:
    // 0x1ed124: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1ed124u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed128: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ed128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed12c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ed12cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed130: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ed130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed134: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ed134u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ed138: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED140u;
}
