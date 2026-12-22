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

// Function: sub_00122780
// Address: 0x122780 - 0x1227f0
void sub_00122780_0x122780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122780_0x122780");
#endif

    switch (ctx->pc) {
        case 0x1227b8u: goto label_1227b8;
        default: break;
    }

    ctx->pc = 0x122780u;

    // 0x122780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x122780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122784: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x122784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x122788: 0x14a3000b  bne         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x122788u;
    {
        const bool branch_taken_0x122788 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x122788) {
            ctx->pc = 0x1227B8u;
            goto label_1227b8;
        }
    }
    ctx->pc = 0x122790u;
    // 0x122790: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122794: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122798: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12279c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12279cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1227a0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1227a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1227a4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1227a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1227a8: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x1227a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1227ac: 0x3063bfff  andi        $v1, $v1, 0xBFFF
    ctx->pc = 0x1227acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)49151);
    // 0x1227b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1227B0u;
    {
        const bool branch_taken_0x1227b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1227B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1227B0u;
        // 0x1227b4: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1227b0) {
            ctx->pc = 0x1227DCu;
            goto label_1227dc;
        }
    }
    ctx->pc = 0x1227B8u;
label_1227b8:
    // 0x1227b8: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1227b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1227bc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1227bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1227c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1227c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1227c4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1227c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1227c8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1227c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1227cc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1227ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1227d0: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x1227d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1227d4: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1227d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1227d8: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x1227d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_1227dc:
    // 0x1227dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1227DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1227DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1227E4u;
    // 0x1227e4: 0x0  nop
    ctx->pc = 0x1227e4u;
    // NOP
    // 0x1227e8: 0x0  nop
    ctx->pc = 0x1227e8u;
    // NOP
    // 0x1227ec: 0x0  nop
    ctx->pc = 0x1227ecu;
    // NOP
    ctx->pc = 0x1227f0u;
}
