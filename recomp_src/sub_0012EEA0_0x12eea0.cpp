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

// Function: sub_0012EEA0
// Address: 0x12eea0 - 0x12ef40
void sub_0012EEA0_0x12eea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EEA0_0x12eea0");
#endif

    switch (ctx->pc) {
        case 0x12eec0u: goto label_12eec0;
        case 0x12ef00u: goto label_12ef00;
        case 0x12ef28u: goto label_12ef28;
        default: break;
    }

    ctx->pc = 0x12eea0u;

    // 0x12eea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12eea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12eea4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12eea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12eea8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12eea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12eeac: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x12eeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x12eeb0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x12eeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x12eeb4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x12eeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12eeb8: 0xc0423a4  jal         func_108E90
    ctx->pc = 0x12EEB8u;
    SET_GPR_U32(ctx, 31, 0x12EEC0u);
    ctx->pc = 0x108E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108E90u, 0x12EEB8u, 0x12EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EEC0u;
label_12eec0:
    // 0x12eec0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12eec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12eec4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x12eec4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12eec8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12eecc: 0x2463ff40  addiu       $v1, $v1, -0xC0
    ctx->pc = 0x12eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967104));
    // 0x12eed0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12eed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12eed4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x12eed4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x12eed8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x12eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12eedc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12eee0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12eee4: 0x2442ff40  addiu       $v0, $v0, -0xC0
    ctx->pc = 0x12eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967104));
    // 0x12eee8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12eee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12eeec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x12eeecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12eef0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x12eef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12eef4: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x12eef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12eef8: 0xc04b1a8  jal         func_12C6A0
    ctx->pc = 0x12EEF8u;
    SET_GPR_U32(ctx, 31, 0x12EF00u);
    ctx->pc = 0x12C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C6A0u, 0x12EEF8u, 0x12EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF00u;
label_12ef00:
    // 0x12ef00: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x12ef00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ef04: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12ef04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ef08: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ef0c: 0x2442ff40  addiu       $v0, $v0, -0xC0
    ctx->pc = 0x12ef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967104));
    // 0x12ef10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ef10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ef14: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x12ef14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x12ef18: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x12ef18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ef1c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x12ef1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12ef20: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12EF20u;
    SET_GPR_U32(ctx, 31, 0x12EF28u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12EF20u, 0x12EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF28u;
label_12ef28:
    // 0x12ef28: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12ef28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ef2c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12ef2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12ef30: 0x3e00008  jr          $ra
    ctx->pc = 0x12EF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EF38u;
    // 0x12ef38: 0x0  nop
    ctx->pc = 0x12ef38u;
    // NOP
    // 0x12ef3c: 0x0  nop
    ctx->pc = 0x12ef3cu;
    // NOP
    ctx->pc = 0x12ef40u;
}
