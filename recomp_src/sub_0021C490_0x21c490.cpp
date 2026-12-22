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

// Function: sub_0021C490
// Address: 0x21c490 - 0x21c580
void sub_0021C490_0x21c490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C490_0x21c490");
#endif

    switch (ctx->pc) {
        case 0x21c4d8u: goto label_21c4d8;
        case 0x21c4fcu: goto label_21c4fc;
        case 0x21c530u: goto label_21c530;
        default: break;
    }

    ctx->pc = 0x21c490u;

    // 0x21c490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21c494: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x21c494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x21c498: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x21c498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x21c49c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x21c49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x21c4a0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c4a4: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x21c4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x21c4a8: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x21C4A8u;
    {
        const bool branch_taken_0x21c4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c4a8) {
            ctx->pc = 0x21C4FCu;
            goto label_21c4fc;
        }
    }
    ctx->pc = 0x21C4B0u;
    // 0x21c4b0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c4b4: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x21c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x21c4b8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C4B8u;
    {
        const bool branch_taken_0x21c4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c4b8) {
            ctx->pc = 0x21C4D8u;
            goto label_21c4d8;
        }
    }
    ctx->pc = 0x21C4C0u;
    // 0x21c4c0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c4c4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x21c4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x21c4c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c4cc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x21c4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x21c4d0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x21C4D0u;
    {
        const bool branch_taken_0x21c4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c4d0) {
            ctx->pc = 0x21C558u;
            goto label_21c558;
        }
    }
    ctx->pc = 0x21C4D8u;
label_21c4d8:
    // 0x21c4d8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c4dc: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x21c4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x21c4e0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c4e4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x21c4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x21c4e8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c4ec: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x21c4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x21c4f0: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x21c4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x21c4f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x21C4F4u;
    {
        const bool branch_taken_0x21c4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c4f4) {
            ctx->pc = 0x21C558u;
            goto label_21c558;
        }
    }
    ctx->pc = 0x21C4FCu;
label_21c4fc:
    // 0x21c4fc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c500: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x21c500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x21c504: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21C504u;
    {
        const bool branch_taken_0x21c504 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c504) {
            ctx->pc = 0x21C530u;
            goto label_21c530;
        }
    }
    ctx->pc = 0x21C50Cu;
    // 0x21c50c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c510: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x21c510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x21c514: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c518: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x21c518u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x21c51c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c520: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x21c520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x21c524: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x21c524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x21c528: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x21C528u;
    {
        const bool branch_taken_0x21c528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c528) {
            ctx->pc = 0x21C558u;
            goto label_21c558;
        }
    }
    ctx->pc = 0x21C530u;
label_21c530:
    // 0x21c530: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c534: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x21c534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x21c538: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c53c: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x21c53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x21c540: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x21c540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x21c544: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c548: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x21c548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x21c54c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c550: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x21c550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x21c554: 0xac640024  sw          $a0, 0x24($v1)
    ctx->pc = 0x21c554u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 4));
label_21c558:
    // 0x21c558: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c55c: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x21c55cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x21c560: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c564: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x21c564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x21c568: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21c568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21c56c: 0x3e00008  jr          $ra
    ctx->pc = 0x21C56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C574u;
    // 0x21c574: 0x0  nop
    ctx->pc = 0x21c574u;
    // NOP
    // 0x21c578: 0x0  nop
    ctx->pc = 0x21c578u;
    // NOP
    // 0x21c57c: 0x0  nop
    ctx->pc = 0x21c57cu;
    // NOP
    ctx->pc = 0x21c580u;
}
