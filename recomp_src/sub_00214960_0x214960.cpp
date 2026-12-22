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

// Function: sub_00214960
// Address: 0x214960 - 0x214a30
void sub_00214960_0x214960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214960_0x214960");
#endif

    switch (ctx->pc) {
        case 0x214970u: goto label_214970;
        case 0x214980u: goto label_214980;
        case 0x2149d0u: goto label_2149d0;
        case 0x2149d8u: goto label_2149d8;
        case 0x2149e0u: goto label_2149e0;
        case 0x2149e8u: goto label_2149e8;
        case 0x2149f0u: goto label_2149f0;
        case 0x2149f8u: goto label_2149f8;
        case 0x214a00u: goto label_214a00;
        case 0x214a08u: goto label_214a08;
        case 0x214a10u: goto label_214a10;
        case 0x214a18u: goto label_214a18;
        default: break;
    }

    ctx->pc = 0x214960u;

    // 0x214960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x214964: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x214964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x214968: 0xc085454  jal         func_215150
    ctx->pc = 0x214968u;
    SET_GPR_U32(ctx, 31, 0x214970u);
    ctx->pc = 0x215150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215150u, 0x214968u, 0x214970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214970u;
label_214970:
    // 0x214970: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x214970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214974: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x214974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214978: 0xc0855c0  jal         func_215700
    ctx->pc = 0x214978u;
    SET_GPR_U32(ctx, 31, 0x214980u);
    ctx->pc = 0x215700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215700u, 0x214978u, 0x214980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214980u;
label_214980:
    // 0x214980: 0x8f838b7c  lw          $v1, -0x7484($gp)
    ctx->pc = 0x214980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937468)));
    // 0x214984: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x214984u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x214988: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21498c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21498cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214990: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x214990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x214994: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x214994u;
    {
        const bool branch_taken_0x214994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214994) {
            ctx->pc = 0x214A10u;
            goto label_214a10;
        }
    }
    ctx->pc = 0x21499Cu;
    // 0x21499c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21499cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2149a0: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2149A0u;
    {
        const bool branch_taken_0x2149a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2149a0) {
            ctx->pc = 0x214A00u;
            goto label_214a00;
        }
    }
    ctx->pc = 0x2149A8u;
    // 0x2149a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2149a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2149ac: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2149ACu;
    {
        const bool branch_taken_0x2149ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2149ac) {
            ctx->pc = 0x2149F0u;
            goto label_2149f0;
        }
    }
    ctx->pc = 0x2149B4u;
    // 0x2149b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2149b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2149b8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2149B8u;
    {
        const bool branch_taken_0x2149b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2149b8) {
            ctx->pc = 0x2149E0u;
            goto label_2149e0;
        }
    }
    ctx->pc = 0x2149C0u;
    // 0x2149c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2149C0u;
    {
        const bool branch_taken_0x2149c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2149c0) {
            ctx->pc = 0x2149D0u;
            goto label_2149d0;
        }
    }
    ctx->pc = 0x2149C8u;
    // 0x2149c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2149C8u;
    {
        const bool branch_taken_0x2149c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2149c8) {
            ctx->pc = 0x214A18u;
            goto label_214a18;
        }
    }
    ctx->pc = 0x2149D0u;
label_2149d0:
    // 0x2149d0: 0xc08528c  jal         func_214A30
    ctx->pc = 0x2149D0u;
    SET_GPR_U32(ctx, 31, 0x2149D8u);
    ctx->pc = 0x214A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214A30u, 0x2149D0u, 0x2149D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2149D8u;
label_2149d8:
    // 0x2149d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2149D8u;
    {
        const bool branch_taken_0x2149d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2149d8) {
            ctx->pc = 0x214A18u;
            goto label_214a18;
        }
    }
    ctx->pc = 0x2149E0u;
label_2149e0:
    // 0x2149e0: 0xc08529c  jal         func_214A70
    ctx->pc = 0x2149E0u;
    SET_GPR_U32(ctx, 31, 0x2149E8u);
    ctx->pc = 0x214A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214A70u, 0x2149E0u, 0x2149E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2149E8u;
label_2149e8:
    // 0x2149e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2149E8u;
    {
        const bool branch_taken_0x2149e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2149e8) {
            ctx->pc = 0x214A18u;
            goto label_214a18;
        }
    }
    ctx->pc = 0x2149F0u;
label_2149f0:
    // 0x2149f0: 0xc08539c  jal         func_214E70
    ctx->pc = 0x2149F0u;
    SET_GPR_U32(ctx, 31, 0x2149F8u);
    ctx->pc = 0x214E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214E70u, 0x2149F0u, 0x2149F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2149F8u;
label_2149f8:
    // 0x2149f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2149F8u;
    {
        const bool branch_taken_0x2149f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2149f8) {
            ctx->pc = 0x214A18u;
            goto label_214a18;
        }
    }
    ctx->pc = 0x214A00u;
label_214a00:
    // 0x214a00: 0xc0853ac  jal         func_214EB0
    ctx->pc = 0x214A00u;
    SET_GPR_U32(ctx, 31, 0x214A08u);
    ctx->pc = 0x214EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214EB0u, 0x214A00u, 0x214A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214A08u;
label_214a08:
    // 0x214a08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x214A08u;
    {
        const bool branch_taken_0x214a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214a08) {
            ctx->pc = 0x214A18u;
            goto label_214a18;
        }
    }
    ctx->pc = 0x214A10u;
label_214a10:
    // 0x214a10: 0xc0853bc  jal         func_214EF0
    ctx->pc = 0x214A10u;
    SET_GPR_U32(ctx, 31, 0x214A18u);
    ctx->pc = 0x214EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214EF0u, 0x214A10u, 0x214A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214A18u;
label_214a18:
    // 0x214a18: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x214a18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214a1c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x214a1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x214a20: 0x3e00008  jr          $ra
    ctx->pc = 0x214A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214A28u;
    // 0x214a28: 0x0  nop
    ctx->pc = 0x214a28u;
    // NOP
    // 0x214a2c: 0x0  nop
    ctx->pc = 0x214a2cu;
    // NOP
    ctx->pc = 0x214a30u;
}
