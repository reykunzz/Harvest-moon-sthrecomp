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

// Function: sub_0021B210
// Address: 0x21b210 - 0x21b280
void sub_0021B210_0x21b210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B210_0x21b210");
#endif

    switch (ctx->pc) {
        case 0x21b260u: goto label_21b260;
        default: break;
    }

    ctx->pc = 0x21b210u;

    // 0x21b210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21b210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21b214: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b218: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x21b218u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x21b21c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x21b21cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21b220: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b224: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b22c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21b22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21b230: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21b230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21b234: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21b234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21b238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b23c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21b240: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x21b240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x21b244: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x21b244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x21b248: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21B248u;
    {
        const bool branch_taken_0x21b248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b248) {
            ctx->pc = 0x21B260u;
            goto label_21b260;
        }
    }
    ctx->pc = 0x21B250u;
    // 0x21b250: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b254: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21b254u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b258: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21B258u;
    {
        const bool branch_taken_0x21b258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b258) {
            ctx->pc = 0x21B264u;
            goto label_21b264;
        }
    }
    ctx->pc = 0x21B260u;
label_21b260:
    // 0x21b260: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21b260u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21b264:
    // 0x21b264: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x21b264u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21b268: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b26c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21b26cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21b270: 0x3e00008  jr          $ra
    ctx->pc = 0x21B270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B278u;
    // 0x21b278: 0x0  nop
    ctx->pc = 0x21b278u;
    // NOP
    // 0x21b27c: 0x0  nop
    ctx->pc = 0x21b27cu;
    // NOP
    ctx->pc = 0x21b280u;
}
