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

// Function: sub_0015BFB0
// Address: 0x15bfb0 - 0x15c040
void sub_0015BFB0_0x15bfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BFB0_0x15bfb0");
#endif

    switch (ctx->pc) {
        case 0x15c02cu: goto label_15c02c;
        default: break;
    }

    ctx->pc = 0x15bfb0u;

    // 0x15bfb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15bfb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15bfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15bfb8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x15bfb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x15bfbc: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15bfbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bfc0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15bfc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15bfc4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15bfc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bfcc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bfccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bfd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bfd4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15bfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15bfd8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bfdc: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bfe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bfe4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15bfe4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15bfe8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15bfe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15bfec: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15bfecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15bff0: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x15BFF0u;
    {
        const bool branch_taken_0x15bff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15bff0) {
            ctx->pc = 0x15C02Cu;
            goto label_15c02c;
        }
    }
    ctx->pc = 0x15BFF8u;
    // 0x15bff8: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x15bff8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bffc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15bffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c000: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15c000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c008: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15c008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15c00c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c010: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15c010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15c014: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15c014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15c018: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15c018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15c01c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c020: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15c020u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15c024: 0xc048dd4  jal         func_123750
    ctx->pc = 0x15C024u;
    SET_GPR_U32(ctx, 31, 0x15C02Cu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x15C024u, 0x15C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C02Cu;
label_15c02c:
    // 0x15c02c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15c02cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c030: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15c034: 0x3e00008  jr          $ra
    ctx->pc = 0x15C034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C03Cu;
    // 0x15c03c: 0x0  nop
    ctx->pc = 0x15c03cu;
    // NOP
    ctx->pc = 0x15c040u;
}
