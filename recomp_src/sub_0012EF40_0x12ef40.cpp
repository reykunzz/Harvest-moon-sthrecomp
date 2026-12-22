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

// Function: sub_0012EF40
// Address: 0x12ef40 - 0x12efc0
void sub_0012EF40_0x12ef40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EF40_0x12ef40");
#endif

    switch (ctx->pc) {
        case 0x12ef90u: goto label_12ef90;
        default: break;
    }

    ctx->pc = 0x12ef40u;

    // 0x12ef40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12ef40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12ef44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12ef44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12ef48: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12ef48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12ef4c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ef50: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x12ef50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12ef54: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ef54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ef58: 0x2463ff40  addiu       $v1, $v1, -0xC0
    ctx->pc = 0x12ef58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967104));
    // 0x12ef5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ef5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ef60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x12ef60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12ef64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12ef64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ef68: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x12EF68u;
    {
        const bool branch_taken_0x12ef68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12ef68) {
            ctx->pc = 0x12EFACu;
            goto label_12efac;
        }
    }
    ctx->pc = 0x12EF70u;
    // 0x12ef70: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x12ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ef74: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12ef74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12ef78: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12ef7c: 0x2442ff40  addiu       $v0, $v0, -0xC0
    ctx->pc = 0x12ef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967104));
    // 0x12ef80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ef80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ef84: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x12ef84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12ef88: 0xc0423c0  jal         func_108F00
    ctx->pc = 0x12EF88u;
    SET_GPR_U32(ctx, 31, 0x12EF90u);
    ctx->pc = 0x108F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108F00u, 0x12EF88u, 0x12EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF90u;
label_12ef90:
    // 0x12ef90: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x12ef90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ef94: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12ef94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ef98: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x12ef98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12ef9c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12efa0: 0x2463ff40  addiu       $v1, $v1, -0xC0
    ctx->pc = 0x12efa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967104));
    // 0x12efa4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12efa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12efa8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x12efa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_12efac:
    // 0x12efac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12efacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12efb0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12efb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12efb4: 0x3e00008  jr          $ra
    ctx->pc = 0x12EFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EFBCu;
    // 0x12efbc: 0x0  nop
    ctx->pc = 0x12efbcu;
    // NOP
    ctx->pc = 0x12efc0u;
}
