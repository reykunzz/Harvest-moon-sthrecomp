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

// Function: sub_0012F330
// Address: 0x12f330 - 0x12f3b0
void sub_0012F330_0x12f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F330_0x12f330");
#endif

    switch (ctx->pc) {
        case 0x12f380u: goto label_12f380;
        default: break;
    }

    ctx->pc = 0x12f330u;

    // 0x12f330: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12f334: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f338: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x12f338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x12f33c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12f33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12f340: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x12f340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x12f344: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x12f344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x12f348: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x12f348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x12f34c: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x12f34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x12f350: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x12f350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x12f354: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x12f354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x12f358: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x12f358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f35c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x12f35cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f360: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x12f360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f364: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x12f364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12f368: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x12f368u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12f36c: 0x8fa90038  lw          $t1, 0x38($sp)
    ctx->pc = 0x12f36cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12f370: 0x8faa0040  lw          $t2, 0x40($sp)
    ctx->pc = 0x12f370u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12f374: 0x8fab0048  lw          $t3, 0x48($sp)
    ctx->pc = 0x12f374u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12f378: 0xc04b948  jal         func_12E520
    ctx->pc = 0x12F378u;
    SET_GPR_U32(ctx, 31, 0x12F380u);
    ctx->pc = 0x12E520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E520u, 0x12F378u, 0x12F380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F380u;
label_12f380:
    // 0x12f380: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x12f380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f384: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f384u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f388: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f38c: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f390: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12f390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f394: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x12f394u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12f398: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x12f398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x12f39c: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x12f39cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x12f3a0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f3a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f3a4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x12f3a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12f3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x12F3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F3B0u;
}
