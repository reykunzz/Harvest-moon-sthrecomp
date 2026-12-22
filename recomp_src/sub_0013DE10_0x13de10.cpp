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

// Function: sub_0013DE10
// Address: 0x13de10 - 0x13de90
void sub_0013DE10_0x13de10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DE10_0x13de10");
#endif

    switch (ctx->pc) {
        case 0x13de78u: goto label_13de78;
        default: break;
    }

    ctx->pc = 0x13de10u;

    // 0x13de10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13de10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13de14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13de14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13de18: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x13de18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x13de1c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13de1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13de20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13de20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13de24: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13de24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13de28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13de28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13de2c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13de2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13de30: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13de30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13de34: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13de34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13de38: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x13de38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x13de3c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x13de3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x13de40: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13de40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13de44: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13de44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13de48: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13de48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13de4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13de4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13de50: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13de50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13de54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13de54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13de58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13de58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13de5c: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x13de5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x13de60: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x13de60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x13de64: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13DE64u;
    {
        const bool branch_taken_0x13de64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13de64) {
            ctx->pc = 0x13DE78u;
            goto label_13de78;
        }
    }
    ctx->pc = 0x13DE6Cu;
    // 0x13de6c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x13de6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13de70: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x13DE70u;
    SET_GPR_U32(ctx, 31, 0x13DE78u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x13DE70u, 0x13DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE78u;
label_13de78:
    // 0x13de78: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13de78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13de7c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13de7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13de80: 0x3e00008  jr          $ra
    ctx->pc = 0x13DE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DE88u;
    // 0x13de88: 0x0  nop
    ctx->pc = 0x13de88u;
    // NOP
    // 0x13de8c: 0x0  nop
    ctx->pc = 0x13de8cu;
    // NOP
    ctx->pc = 0x13de90u;
}
