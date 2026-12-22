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

// Function: sub_0010E900
// Address: 0x10e900 - 0x10e948
void sub_0010E900_0x10e900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E900_0x10e900");
#endif

    switch (ctx->pc) {
        case 0x10e920u: goto label_10e920;
        case 0x10e930u: goto label_10e930;
        default: break;
    }

    ctx->pc = 0x10e900u;

    // 0x10e900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10e900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10e904: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10e908: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10e908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10e90c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x10e90cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x10e910: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x10e910u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x10e914: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10e914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10e918: 0xc0407f4  jal         func_101FD0
    ctx->pc = 0x10E918u;
    SET_GPR_U32(ctx, 31, 0x10E920u);
    ctx->pc = 0x10E91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E918u;
    // 0x10e91c: 0x2610e8f8  addiu       $s0, $s0, -0x1708 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FD0u, 0x10E918u, 0x10E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E920u;
label_10e920:
    // 0x10e920: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10e920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e924: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10e924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e928: 0xc040b2a  jal         func_102CA8
    ctx->pc = 0x10E928u;
    SET_GPR_U32(ctx, 31, 0x10E930u);
    ctx->pc = 0x10E92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E928u;
    // 0x10e92c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102CA8u, 0x10E928u, 0x10E930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E930u;
label_10e930:
    // 0x10e930: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10e930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e934: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10e934u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10e938u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e93c: 0x8040800  j           func_102000
    ctx->pc = 0x10E93Cu;
    ctx->pc = 0x10E940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E93Cu;
    // 0x10e940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102000u;
    sub_00102000_0x102000(rdram, ctx, runtime); return;
    ctx->pc = 0x10E944u;
    // 0x10e944: 0x0  nop
    ctx->pc = 0x10e944u;
    // NOP
    ctx->pc = 0x10e948u;
}
