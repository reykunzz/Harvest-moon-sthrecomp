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

// Function: sub_0015C1D0
// Address: 0x15c1d0 - 0x15c270
void sub_0015C1D0_0x15c1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C1D0_0x15c1d0");
#endif

    switch (ctx->pc) {
        case 0x15c258u: goto label_15c258;
        default: break;
    }

    ctx->pc = 0x15c1d0u;

    // 0x15c1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c1d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15c1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15c1d8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x15c1d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x15c1dc: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x15c1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x15c1e0: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x15c1e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c1e4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15c1e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15c1e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15c1ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c1f0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15c1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15c1f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c1f8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15c1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15c1fc: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15c200: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15c200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15c204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c208: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15c208u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15c20c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15c20cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15c210: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15c210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15c214: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x15C214u;
    {
        const bool branch_taken_0x15c214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15c214) {
            ctx->pc = 0x15C258u;
            goto label_15c258;
        }
    }
    ctx->pc = 0x15C21Cu;
    // 0x15c21c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x15c21cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c220: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15c220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c224: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c22c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c234: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c238: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c23c: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c240: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15c240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c244: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15c244u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15c248: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x15c248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15c24c: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x15c24cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15c250: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x15C250u;
    SET_GPR_U32(ctx, 31, 0x15C258u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x15C250u, 0x15C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C258u;
label_15c258:
    // 0x15c258: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15c258u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c25c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15c25cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15c260: 0x3e00008  jr          $ra
    ctx->pc = 0x15C260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C268u;
    // 0x15c268: 0x0  nop
    ctx->pc = 0x15c268u;
    // NOP
    // 0x15c26c: 0x0  nop
    ctx->pc = 0x15c26cu;
    // NOP
    ctx->pc = 0x15c270u;
}
