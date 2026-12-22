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

// Function: sub_0016CE90
// Address: 0x16ce90 - 0x16cee0
void sub_0016CE90_0x16ce90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CE90_0x16ce90");
#endif

    switch (ctx->pc) {
        case 0x16cec8u: goto label_16cec8;
        default: break;
    }

    ctx->pc = 0x16ce90u;

    // 0x16ce90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ce90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16ce94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x16ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x16ce98: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x16ce98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x16ce9c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x16ce9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x16cea0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x16cea0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16cea4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16cea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16cea8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x16cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16ceac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x16ceacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x16ceb0: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x16ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x16ceb4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x16ceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16ceb8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x16ceb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16cebc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16cebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16cec0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16CEC0u;
    SET_GPR_U32(ctx, 31, 0x16CEC8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16CEC0u, 0x16CEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CEC8u;
label_16cec8:
    // 0x16cec8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x16cec8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16cecc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x16ceccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x16ced0: 0x3e00008  jr          $ra
    ctx->pc = 0x16CED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CED8u;
    // 0x16ced8: 0x0  nop
    ctx->pc = 0x16ced8u;
    // NOP
    // 0x16cedc: 0x0  nop
    ctx->pc = 0x16cedcu;
    // NOP
    ctx->pc = 0x16cee0u;
}
