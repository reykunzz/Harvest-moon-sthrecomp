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

// Function: sub_0021BA50
// Address: 0x21ba50 - 0x21bab0
void sub_0021BA50_0x21ba50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BA50_0x21ba50");
#endif

    switch (ctx->pc) {
        case 0x21ba64u: goto label_21ba64;
        case 0x21ba8cu: goto label_21ba8c;
        default: break;
    }

    ctx->pc = 0x21ba50u;

    // 0x21ba50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21ba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21ba54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21ba54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21ba58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21ba58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ba5c: 0xc0877f4  jal         func_21DFD0
    ctx->pc = 0x21BA5Cu;
    SET_GPR_U32(ctx, 31, 0x21BA64u);
    ctx->pc = 0x21DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DFD0u, 0x21BA5Cu, 0x21BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA64u;
label_21ba64:
    // 0x21ba64: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21ba64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ba68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ba68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ba6c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x21ba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x21ba70: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21BA70u;
    {
        const bool branch_taken_0x21ba70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ba70) {
            ctx->pc = 0x21BA98u;
            goto label_21ba98;
        }
    }
    ctx->pc = 0x21BA78u;
    // 0x21ba78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21ba78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21ba7c: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x21ba7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x21ba80: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x21ba80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x21ba84: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21BA84u;
    SET_GPR_U32(ctx, 31, 0x21BA8Cu);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21BA84u, 0x21BA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA8Cu;
label_21ba8c:
    // 0x21ba8c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21ba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21ba90: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21ba90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21ba94: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21ba94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_21ba98:
    // 0x21ba98: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21ba98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ba9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21ba9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21baa0: 0x3e00008  jr          $ra
    ctx->pc = 0x21BAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BAA8u;
    // 0x21baa8: 0x0  nop
    ctx->pc = 0x21baa8u;
    // NOP
    // 0x21baac: 0x0  nop
    ctx->pc = 0x21baacu;
    // NOP
    ctx->pc = 0x21bab0u;
}
