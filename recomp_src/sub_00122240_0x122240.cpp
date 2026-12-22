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

// Function: sub_00122240
// Address: 0x122240 - 0x1222a0
void sub_00122240_0x122240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122240_0x122240");
#endif

    switch (ctx->pc) {
        case 0x122280u: goto label_122280;
        default: break;
    }

    ctx->pc = 0x122240u;

    // 0x122240: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x122240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x122244: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122248: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x122248u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x12224c: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x12224cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x122250: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x122250u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x122254: 0x43180  sll         $a2, $a0, 6
    ctx->pc = 0x122254u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x122258: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x122258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12225c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x12225cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x122260: 0x14670007  bne         $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x122260u;
    {
        const bool branch_taken_0x122260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x122264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122260u;
        // 0x122264: 0xa48701b8  sh          $a3, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122260) {
            ctx->pc = 0x122280u;
            goto label_122280;
        }
    }
    ctx->pc = 0x122268u;
    // 0x122268: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12226c: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x12226cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x122270: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122270u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x122274: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x122274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x122278: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x122278u;
    {
        const bool branch_taken_0x122278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122278u;
        // 0x12227c: 0xa48301b8  sh          $v1, 0x1B8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122278) {
            ctx->pc = 0x122294u;
            goto label_122294;
        }
    }
    ctx->pc = 0x122280u;
label_122280:
    // 0x122280: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122284: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x122284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x122288: 0x948301b8  lhu         $v1, 0x1B8($a0)
    ctx->pc = 0x122288u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x12228c: 0x3063dfff  andi        $v1, $v1, 0xDFFF
    ctx->pc = 0x12228cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)57343);
    // 0x122290: 0xa48301b8  sh          $v1, 0x1B8($a0)
    ctx->pc = 0x122290u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 440), (uint16_t)GPR_U32(ctx, 3));
label_122294:
    // 0x122294: 0x3e00008  jr          $ra
    ctx->pc = 0x122294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12229Cu;
    // 0x12229c: 0x0  nop
    ctx->pc = 0x12229cu;
    // NOP
    ctx->pc = 0x1222a0u;
}
