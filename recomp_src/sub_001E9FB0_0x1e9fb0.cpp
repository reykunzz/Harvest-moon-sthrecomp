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

// Function: sub_001E9FB0
// Address: 0x1e9fb0 - 0x1ea110
void sub_001E9FB0_0x1e9fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9FB0_0x1e9fb0");
#endif

    switch (ctx->pc) {
        case 0x1e9fd8u: goto label_1e9fd8;
        default: break;
    }

    ctx->pc = 0x1e9fb0u;

    // 0x1e9fb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e9fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e9fb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e9fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e9fb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e9fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e9fbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e9fc0: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1e9fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e9fc4: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1e9fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e9fc8: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9fcc: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1e9fccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e9fd0: 0x2963c  dsll32      $s2, $v0, 24
    ctx->pc = 0x1e9fd0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9fd4: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x1e9fd4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
label_1e9fd8:
    // 0x1e9fd8: 0x121e3c  dsll32      $v1, $s2, 24
    ctx->pc = 0x1e9fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1e9fdc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e9fdcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e9fe0: 0x83a20038  lb          $v0, 0x38($sp)
    ctx->pc = 0x1e9fe0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e9fe4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e9fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9fe8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e9fe8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e9fec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e9fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9ff0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e9ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9ff4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e9ff4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e9ff8: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1e9ff8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9ffc: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1e9ffcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1ea000: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1ea000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea004: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea004u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea008: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x1ea008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1ea00c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA00Cu;
    {
        const bool branch_taken_0x1ea00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea00c) {
            ctx->pc = 0x1EA018u;
            goto label_1ea018;
        }
    }
    ctx->pc = 0x1EA014u;
    // 0x1ea014: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ea014u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ea018:
    // 0x1ea018: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1ea018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea01c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea01cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea020: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA020u;
    {
        const bool branch_taken_0x1ea020 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1ea020) {
            ctx->pc = 0x1EA038u;
            goto label_1ea038;
        }
    }
    ctx->pc = 0x1EA028u;
    // 0x1ea028: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1ea028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1ea02c: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1ea02cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea030: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1ea030u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1ea034: 0x0  nop
    ctx->pc = 0x1ea034u;
    // NOP
label_1ea038:
    // 0x1ea038: 0x10963c  dsll32      $s2, $s0, 24
    ctx->pc = 0x1ea038u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea03c: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x1ea03cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    // 0x1ea040: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea044: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1ea044u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ea048: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ea048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea04c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea04cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea050: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1ea050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ea054: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1ea054u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea058: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1ea058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea05c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea05cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea060: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ea060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea064: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1ea064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ea068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea06c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ea06cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ea070: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea074: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ea074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ea078: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ea078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea07c: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1ea07cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1ea080: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1ea080u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ea084: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1ea084u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea088: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ea088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ea08c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1ea08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ea090: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EA090u;
    {
        const bool branch_taken_0x1ea090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ea090) {
            ctx->pc = 0x1EA0D8u;
            goto label_1ea0d8;
        }
    }
    ctx->pc = 0x1EA098u;
    // 0x1ea098: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1ea098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea09c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ea09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ea0a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ea0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea0a4: 0x1062ffcc  beq         $v1, $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1EA0A4u;
    {
        const bool branch_taken_0x1ea0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ea0a4) {
            ctx->pc = 0x1E9FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9fd8;
        }
    }
    ctx->pc = 0x1EA0ACu;
    // 0x1ea0ac: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1ea0acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea0b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ea0b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ea0b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ea0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ea0b8: 0x1062ffc7  beq         $v1, $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1EA0B8u;
    {
        const bool branch_taken_0x1ea0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ea0b8) {
            ctx->pc = 0x1E9FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9fd8;
        }
    }
    ctx->pc = 0x1EA0C0u;
    // 0x1ea0c0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1ea0c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea0c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ea0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ea0c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ea0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ea0cc: 0x1062ffc2  beq         $v1, $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1EA0CCu;
    {
        const bool branch_taken_0x1ea0cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ea0cc) {
            ctx->pc = 0x1E9FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9fd8;
        }
    }
    ctx->pc = 0x1EA0D4u;
    // 0x1ea0d4: 0x0  nop
    ctx->pc = 0x1ea0d4u;
    // NOP
label_1ea0d8:
    // 0x1ea0d8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ea0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ea0dc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ea0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ea0e0: 0x1062ffbd  beq         $v1, $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1EA0E0u;
    {
        const bool branch_taken_0x1ea0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ea0e0) {
            ctx->pc = 0x1E9FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9fd8;
        }
    }
    ctx->pc = 0x1EA0E8u;
    // 0x1ea0e8: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x1ea0e8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1ea0ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ea0ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea0f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ea0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea0f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea0f8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ea0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ea0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA104u;
    // 0x1ea104: 0x0  nop
    ctx->pc = 0x1ea104u;
    // NOP
    // 0x1ea108: 0x0  nop
    ctx->pc = 0x1ea108u;
    // NOP
    // 0x1ea10c: 0x0  nop
    ctx->pc = 0x1ea10cu;
    // NOP
    ctx->pc = 0x1ea110u;
}
