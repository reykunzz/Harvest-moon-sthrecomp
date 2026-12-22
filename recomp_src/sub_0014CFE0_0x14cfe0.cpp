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

// Function: sub_0014CFE0
// Address: 0x14cfe0 - 0x14d0a0
void sub_0014CFE0_0x14cfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CFE0_0x14cfe0");
#endif

    switch (ctx->pc) {
        case 0x14d078u: goto label_14d078;
        default: break;
    }

    ctx->pc = 0x14cfe0u;

    // 0x14cfe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14cfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14cfe4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14cfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14cfe8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x14cfe8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x14cfec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14cfecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14cff0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x14cff0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14cff4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14cff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14cff8: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x14cff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x14cffc: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x14CFFCu;
    {
        const bool branch_taken_0x14cffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14cffc) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D004u;
    // 0x14d004: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x14d004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x14d008: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x14D008u;
    {
        const bool branch_taken_0x14d008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d008) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D010u;
    // 0x14d010: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x14d010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x14d014: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14D014u;
    {
        const bool branch_taken_0x14d014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d014) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D01Cu;
    // 0x14d01c: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x14d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x14d020: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x14D020u;
    {
        const bool branch_taken_0x14d020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d020) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D028u;
    // 0x14d028: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x14d028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x14d02c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D02Cu;
    {
        const bool branch_taken_0x14d02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d02c) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D034u;
    // 0x14d034: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x14d034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x14d038: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x14D038u;
    {
        const bool branch_taken_0x14d038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d038) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D040u;
    // 0x14d040: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x14d040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x14d044: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x14D044u;
    {
        const bool branch_taken_0x14d044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d044) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D04Cu;
    // 0x14d04c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x14d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x14d050: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14D050u;
    {
        const bool branch_taken_0x14d050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d050) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D058u;
    // 0x14d058: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x14d058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x14d05c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14D05Cu;
    {
        const bool branch_taken_0x14d05c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d05c) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D064u;
    // 0x14d064: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x14d064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14d068: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D068u;
    {
        const bool branch_taken_0x14d068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14d068) {
            ctx->pc = 0x14D078u;
            goto label_14d078;
        }
    }
    ctx->pc = 0x14D070u;
    // 0x14d070: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14D070u;
    {
        const bool branch_taken_0x14d070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d070) {
            ctx->pc = 0x14D080u;
            goto label_14d080;
        }
    }
    ctx->pc = 0x14D078u;
label_14d078:
    // 0x14d078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14d078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d07c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14d07cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_14d080:
    // 0x14d080: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x14d080u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14d084: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d088: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14d088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14d08c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D094u;
    // 0x14d094: 0x0  nop
    ctx->pc = 0x14d094u;
    // NOP
    // 0x14d098: 0x0  nop
    ctx->pc = 0x14d098u;
    // NOP
    // 0x14d09c: 0x0  nop
    ctx->pc = 0x14d09cu;
    // NOP
    ctx->pc = 0x14d0a0u;
}
