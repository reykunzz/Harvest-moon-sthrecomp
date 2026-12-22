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

// Function: sub_0021BF00
// Address: 0x21bf00 - 0x21bf60
void sub_0021BF00_0x21bf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BF00_0x21bf00");
#endif

    switch (ctx->pc) {
        case 0x21bf3cu: goto label_21bf3c;
        case 0x21bf44u: goto label_21bf44;
        case 0x21bf50u: goto label_21bf50;
        default: break;
    }

    ctx->pc = 0x21bf00u;

    // 0x21bf00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21bf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21bf04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21bf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21bf08: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bf0c: 0x90420019  lbu         $v0, 0x19($v0)
    ctx->pc = 0x21bf0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
    // 0x21bf10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21bf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bf14: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21BF14u;
    {
        const bool branch_taken_0x21bf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bf14) {
            ctx->pc = 0x21BF44u;
            goto label_21bf44;
        }
    }
    ctx->pc = 0x21BF1Cu;
    // 0x21bf1c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x21bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21bf20: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bf24: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21bf24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bf28: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21bf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21bf2c: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bf30: 0xa0430018  sb          $v1, 0x18($v0)
    ctx->pc = 0x21bf30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bf34: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x21BF34u;
    SET_GPR_U32(ctx, 31, 0x21BF3Cu);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x21BF34u, 0x21BF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF3Cu;
label_21bf3c:
    // 0x21bf3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21BF3Cu;
    {
        const bool branch_taken_0x21bf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bf3c) {
            ctx->pc = 0x21BF50u;
            goto label_21bf50;
        }
    }
    ctx->pc = 0x21BF44u;
label_21bf44:
    // 0x21bf44: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21bf44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21bf48: 0xc087868  jal         func_21E1A0
    ctx->pc = 0x21BF48u;
    SET_GPR_U32(ctx, 31, 0x21BF50u);
    ctx->pc = 0x21E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E1A0u, 0x21BF48u, 0x21BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF50u;
label_21bf50:
    // 0x21bf50: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21bf50u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bf54: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21bf54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21bf58: 0x3e00008  jr          $ra
    ctx->pc = 0x21BF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BF60u;
}
