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

// Function: sub_00219940
// Address: 0x219940 - 0x2199d0
void sub_00219940_0x219940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219940_0x219940");
#endif

    ctx->pc = 0x219940u;

    // 0x219940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219944: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219948: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x219948u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x21994c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21994cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x219950: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x219950u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219954: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219958: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21995c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x21995cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x219960: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x219960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x219964: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219968: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x219968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21996c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21996cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x219970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219974: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x219974u;
    {
        const bool branch_taken_0x219974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219974) {
            ctx->pc = 0x2199B0u;
            goto label_2199b0;
        }
    }
    ctx->pc = 0x21997Cu;
    // 0x21997c: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x21997cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x219980: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219984: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x219988: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x219988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x21998c: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x21998cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x219990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219994: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x219994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x219998: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x219998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x21999c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21999cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2199a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2199A0u;
    {
        const bool branch_taken_0x2199a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2199a0) {
            ctx->pc = 0x2199B0u;
            goto label_2199b0;
        }
    }
    ctx->pc = 0x2199A8u;
    // 0x2199a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2199a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2199ac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2199acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2199b0:
    // 0x2199b0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x2199b0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x2199b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2199b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2199b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2199b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2199bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2199BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2199BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2199C4u;
    // 0x2199c4: 0x0  nop
    ctx->pc = 0x2199c4u;
    // NOP
    // 0x2199c8: 0x0  nop
    ctx->pc = 0x2199c8u;
    // NOP
    // 0x2199cc: 0x0  nop
    ctx->pc = 0x2199ccu;
    // NOP
    ctx->pc = 0x2199d0u;
}
