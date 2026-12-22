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

// Function: sub_0014C160
// Address: 0x14c160 - 0x14c1d0
void sub_0014C160_0x14c160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C160_0x14c160");
#endif

    switch (ctx->pc) {
        case 0x14c19cu: goto label_14c19c;
        default: break;
    }

    ctx->pc = 0x14c160u;

    // 0x14c160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14c160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14c164: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c168: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x14c168u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c16c: 0x93828874  lbu         $v0, -0x778C($gp)
    ctx->pc = 0x14c16cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936692)));
    // 0x14c170: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x14C170u;
    {
        const bool branch_taken_0x14c170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c170) {
            ctx->pc = 0x14C19Cu;
            goto label_14c19c;
        }
    }
    ctx->pc = 0x14C178u;
    // 0x14c178: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x14c178u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14c17c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14c17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14c180: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14c180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14c184: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x14c184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x14c188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c18c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14c18cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c190: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14c190u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14c194: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14C194u;
    {
        const bool branch_taken_0x14c194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c194) {
            ctx->pc = 0x14C1B8u;
            goto label_14c1b8;
        }
    }
    ctx->pc = 0x14C19Cu;
label_14c19c:
    // 0x14c19c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x14c19cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14c1a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14c1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14c1a4: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14c1a8: 0x24429f90  addiu       $v0, $v0, -0x6070
    ctx->pc = 0x14c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942608));
    // 0x14c1ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c1b0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14c1b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c1b4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14c1b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_14c1b8:
    // 0x14c1b8: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x14c1b8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x14c1bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c1bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c1c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14c1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x14C1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C1CCu;
    // 0x14c1cc: 0x0  nop
    ctx->pc = 0x14c1ccu;
    // NOP
    ctx->pc = 0x14c1d0u;
}
