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

// Function: sub_0012E630
// Address: 0x12e630 - 0x12e6b0
void sub_0012E630_0x12e630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E630_0x12e630");
#endif

    switch (ctx->pc) {
        case 0x12e680u: goto label_12e680;
        default: break;
    }

    ctx->pc = 0x12e630u;

    // 0x12e630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12e630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12e634: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12e634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12e638: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12e638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12e63c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12e63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e640: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x12e640u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12e644: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e648: 0x2463f5d0  addiu       $v1, $v1, -0xA30
    ctx->pc = 0x12e648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964688));
    // 0x12e64c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e650: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x12e650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12e654: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12e654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12e658: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x12E658u;
    {
        const bool branch_taken_0x12e658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e658) {
            ctx->pc = 0x12E69Cu;
            goto label_12e69c;
        }
    }
    ctx->pc = 0x12E660u;
    // 0x12e660: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x12e660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e664: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12e664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e668: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e66c: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x12e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
    // 0x12e670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12e670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e674: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x12e674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e678: 0xc0423c0  jal         func_108F00
    ctx->pc = 0x12E678u;
    SET_GPR_U32(ctx, 31, 0x12E680u);
    ctx->pc = 0x108F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108F00u, 0x12E678u, 0x12E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E680u;
label_12e680:
    // 0x12e680: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x12e680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12e684: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12e684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e688: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x12e688u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12e68c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e690: 0x2463f5d0  addiu       $v1, $v1, -0xA30
    ctx->pc = 0x12e690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964688));
    // 0x12e694: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e698: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x12e698u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_12e69c:
    // 0x12e69c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12e69cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e6a0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12e6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12e6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x12E6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E6ACu;
    // 0x12e6ac: 0x0  nop
    ctx->pc = 0x12e6acu;
    // NOP
    ctx->pc = 0x12e6b0u;
}
