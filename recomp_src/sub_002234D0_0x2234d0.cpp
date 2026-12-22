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

// Function: sub_002234D0
// Address: 0x2234d0 - 0x223590
void sub_002234D0_0x2234d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002234D0_0x2234d0");
#endif

    switch (ctx->pc) {
        case 0x2234e0u: goto label_2234e0;
        case 0x2234f4u: goto label_2234f4;
        case 0x223514u: goto label_223514;
        case 0x22351cu: goto label_22351c;
        case 0x223538u: goto label_223538;
        case 0x223554u: goto label_223554;
        case 0x22355cu: goto label_22355c;
        case 0x22356cu: goto label_22356c;
        case 0x22357cu: goto label_22357c;
        default: break;
    }

    ctx->pc = 0x2234d0u;

    // 0x2234d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2234d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2234d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2234d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2234d8: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x2234D8u;
    SET_GPR_U32(ctx, 31, 0x2234E0u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x2234D8u, 0x2234E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2234E0u;
label_2234e0:
    // 0x2234e0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2234E0u;
    {
        const bool branch_taken_0x2234e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2234e0) {
            ctx->pc = 0x223580u;
            goto label_223580;
        }
    }
    ctx->pc = 0x2234E8u;
    // 0x2234e8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2234e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2234ec: 0xc0865d4  jal         func_219750
    ctx->pc = 0x2234ECu;
    SET_GPR_U32(ctx, 31, 0x2234F4u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x2234ECu, 0x2234F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2234F4u;
label_2234f4:
    // 0x2234f4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2234F4u;
    {
        const bool branch_taken_0x2234f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2234f4) {
            ctx->pc = 0x223580u;
            goto label_223580;
        }
    }
    ctx->pc = 0x2234FCu;
    // 0x2234fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2234fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x223500: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223504: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x223504u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x223508: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x223508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22350c: 0xc08660c  jal         func_219830
    ctx->pc = 0x22350Cu;
    SET_GPR_U32(ctx, 31, 0x223514u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x22350Cu, 0x223514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223514u;
label_223514:
    // 0x223514: 0xc089054  jal         func_224150
    ctx->pc = 0x223514u;
    SET_GPR_U32(ctx, 31, 0x22351Cu);
    ctx->pc = 0x224150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224150u, 0x223514u, 0x22351Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22351Cu;
label_22351c:
    // 0x22351c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x22351cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x223520: 0x2444a2f0  addiu       $a0, $v0, -0x5D10
    ctx->pc = 0x223520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943472));
    // 0x223524: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223528: 0x24450090  addiu       $a1, $v0, 0x90
    ctx->pc = 0x223528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x22352c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x22352cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x223530: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x223530u;
    SET_GPR_U32(ctx, 31, 0x223538u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x223530u, 0x223538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223538u;
label_223538:
    // 0x223538: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x223538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x22353c: 0x24449970  addiu       $a0, $v0, -0x6690
    ctx->pc = 0x22353cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x223540: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223544: 0x2445009c  addiu       $a1, $v0, 0x9C
    ctx->pc = 0x223544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 156));
    // 0x223548: 0x2406007d  addiu       $a2, $zero, 0x7D
    ctx->pc = 0x223548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x22354c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x22354Cu;
    SET_GPR_U32(ctx, 31, 0x223554u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x22354Cu, 0x223554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223554u;
label_223554:
    // 0x223554: 0xc089010  jal         func_224040
    ctx->pc = 0x223554u;
    SET_GPR_U32(ctx, 31, 0x22355Cu);
    ctx->pc = 0x224040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224040u, 0x223554u, 0x22355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22355Cu;
label_22355c:
    // 0x22355c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x22355cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x223560: 0x240504c0  addiu       $a1, $zero, 0x4C0
    ctx->pc = 0x223560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1216));
    // 0x223564: 0xc04bcec  jal         func_12F3B0
    ctx->pc = 0x223564u;
    SET_GPR_U32(ctx, 31, 0x22356Cu);
    ctx->pc = 0x12F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F3B0u, 0x223564u, 0x22356Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22356Cu;
label_22356c:
    // 0x22356c: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x22356cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223570: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x223570u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x223574: 0xc089078  jal         func_2241E0
    ctx->pc = 0x223574u;
    SET_GPR_U32(ctx, 31, 0x22357Cu);
    ctx->pc = 0x2241E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2241E0u, 0x223574u, 0x22357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22357Cu;
label_22357c:
    // 0x22357c: 0xa7828ba4  sh          $v0, -0x745C($gp)
    ctx->pc = 0x22357cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937508), (uint16_t)GPR_U32(ctx, 2));
label_223580:
    // 0x223580: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223580u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223584: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x223584u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x223588: 0x3e00008  jr          $ra
    ctx->pc = 0x223588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223590u;
}
