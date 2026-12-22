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

// Function: sub_0015BDD0
// Address: 0x15bdd0 - 0x15be60
void sub_0015BDD0_0x15bdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BDD0_0x15bdd0");
#endif

    switch (ctx->pc) {
        case 0x15be14u: goto label_15be14;
        case 0x15be4cu: goto label_15be4c;
        default: break;
    }

    ctx->pc = 0x15bdd0u;

    // 0x15bdd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15bdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15bdd4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15bdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15bdd8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x15bdd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x15bddc: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x15bddcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bde0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15bde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15bde4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15bde4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15bde8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bdec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15bdf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bdf4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15bdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15bdf8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15bdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15bdfc: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15bdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15be00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15be00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15be04: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15be04u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15be08: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15be08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15be0c: 0xc0489fc  jal         func_1227F0
    ctx->pc = 0x15BE0Cu;
    SET_GPR_U32(ctx, 31, 0x15BE14u);
    ctx->pc = 0x1227F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1227F0u, 0x15BE0Cu, 0x15BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE14u;
label_15be14:
    // 0x15be14: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x15be14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15be18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15be18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15be1c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15be20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15be20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15be24: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15be24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15be28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15be28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15be2c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15be2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15be30: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15be30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15be34: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15be34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15be38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15be38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15be3c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15be3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15be40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x15be40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15be44: 0xc048de0  jal         func_123780
    ctx->pc = 0x15BE44u;
    SET_GPR_U32(ctx, 31, 0x15BE4Cu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x15BE44u, 0x15BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BE4Cu;
label_15be4c:
    // 0x15be4c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15be4cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15be50: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15be50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15be54: 0x3e00008  jr          $ra
    ctx->pc = 0x15BE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BE5Cu;
    // 0x15be5c: 0x0  nop
    ctx->pc = 0x15be5cu;
    // NOP
    ctx->pc = 0x15be60u;
}
