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

// Function: sub_0015AD00
// Address: 0x15ad00 - 0x15ad90
void sub_0015AD00_0x15ad00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AD00_0x15ad00");
#endif

    switch (ctx->pc) {
        case 0x15ad78u: goto label_15ad78;
        default: break;
    }

    ctx->pc = 0x15ad00u;

    // 0x15ad00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ad04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15ad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15ad08: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x15ad08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ad0c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x15ad0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x15ad10: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x15ad10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ad14: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ad14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ad18: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15ad18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15ad1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ad20: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15ad20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15ad24: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15ad24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15ad28: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15ad28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15ad2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ad2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ad30: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15ad30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ad34: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15ad34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ad38: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15ad38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15ad3c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x15AD3Cu;
    {
        const bool branch_taken_0x15ad3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15ad3c) {
            ctx->pc = 0x15AD78u;
            goto label_15ad78;
        }
    }
    ctx->pc = 0x15AD44u;
    // 0x15ad44: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15ad44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ad48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ad48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ad4c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15ad50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ad54: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15ad54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15ad58: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15ad58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15ad5c: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15ad60: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ad64: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x15ad64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ad68: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x15ad68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15ad6c: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x15ad6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ad70: 0xc048e54  jal         func_123950
    ctx->pc = 0x15AD70u;
    SET_GPR_U32(ctx, 31, 0x15AD78u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x15AD70u, 0x15AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD78u;
label_15ad78:
    // 0x15ad78: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15ad78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ad7c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15ad7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15ad80: 0x3e00008  jr          $ra
    ctx->pc = 0x15AD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AD88u;
    // 0x15ad88: 0x0  nop
    ctx->pc = 0x15ad88u;
    // NOP
    // 0x15ad8c: 0x0  nop
    ctx->pc = 0x15ad8cu;
    // NOP
    ctx->pc = 0x15ad90u;
}
