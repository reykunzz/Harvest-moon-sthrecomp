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

// Function: sub_001DFB10
// Address: 0x1dfb10 - 0x1dfbb0
void sub_001DFB10_0x1dfb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFB10_0x1dfb10");
#endif

    switch (ctx->pc) {
        case 0x1dfb3cu: goto label_1dfb3c;
        case 0x1dfb5cu: goto label_1dfb5c;
        case 0x1dfb8cu: goto label_1dfb8c;
        default: break;
    }

    ctx->pc = 0x1dfb10u;

    // 0x1dfb10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dfb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dfb14: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x1dfb14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dfb18: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x1dfb18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dfb1c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfb1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfb20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfb24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dfb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dfb28: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFB28u;
    {
        const bool branch_taken_0x1dfb28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dfb28) {
            ctx->pc = 0x1DFB3Cu;
            goto label_1dfb3c;
        }
    }
    ctx->pc = 0x1DFB30u;
    // 0x1dfb30: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dfb30u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfb34: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1DFB34u;
    {
        const bool branch_taken_0x1dfb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfb34) {
            ctx->pc = 0x1DFBA0u;
            goto label_1dfba0;
        }
    }
    ctx->pc = 0x1DFB3Cu;
label_1dfb3c:
    // 0x1dfb3c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfb3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfb40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dfb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfb44: 0x28420049  slti        $v0, $v0, 0x49
    ctx->pc = 0x1dfb44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)73) ? 1 : 0);
    // 0x1dfb48: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFB48u;
    {
        const bool branch_taken_0x1dfb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfb48) {
            ctx->pc = 0x1DFB5Cu;
            goto label_1dfb5c;
        }
    }
    ctx->pc = 0x1DFB50u;
    // 0x1dfb50: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dfb50u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dfb54: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1DFB54u;
    {
        const bool branch_taken_0x1dfb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfb54) {
            ctx->pc = 0x1DFBA0u;
            goto label_1dfba0;
        }
    }
    ctx->pc = 0x1DFB5Cu;
label_1dfb5c:
    // 0x1dfb5c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1dfb5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfb60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfb64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1dfb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dfb68: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFB68u;
    {
        const bool branch_taken_0x1dfb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dfb68) {
            ctx->pc = 0x1DFB8Cu;
            goto label_1dfb8c;
        }
    }
    ctx->pc = 0x1DFB70u;
    // 0x1dfb70: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfb70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfb74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfb74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfb78: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1dfb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1dfb7c: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1dfb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1dfb80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfb84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFB84u;
    {
        const bool branch_taken_0x1dfb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfb84) {
            ctx->pc = 0x1DFBA0u;
            goto label_1dfba0;
        }
    }
    ctx->pc = 0x1DFB8Cu;
label_1dfb8c:
    // 0x1dfb8c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1dfb8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfb90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dfb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfb94: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1dfb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1dfb98: 0x2442a1b0  addiu       $v0, $v0, -0x5E50
    ctx->pc = 0x1dfb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943152));
    // 0x1dfb9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1dfba0:
    // 0x1dfba0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dfba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dfba4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFBACu;
    // 0x1dfbac: 0x0  nop
    ctx->pc = 0x1dfbacu;
    // NOP
    ctx->pc = 0x1dfbb0u;
}
