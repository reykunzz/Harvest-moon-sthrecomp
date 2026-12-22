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

// Function: sub_0011D118
// Address: 0x11d118 - 0x11d160
void sub_0011D118_0x11d118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D118_0x11d118");
#endif

    switch (ctx->pc) {
        case 0x11d130u: goto label_11d130;
        case 0x11d14cu: goto label_11d14c;
        default: break;
    }

    ctx->pc = 0x11d118u;

    // 0x11d118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11d118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11d11c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11d11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11d120: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x11d120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11d124: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x11d124u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x11d128: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11D128u;
    SET_GPR_U32(ctx, 31, 0x11D130u);
    ctx->pc = 0x11D12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D128u;
    // 0x11d12c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11D128u, 0x11D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D130u;
label_11d130:
    // 0x11d130: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x11d130u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11d134: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11d134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d138: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x11d138u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11d13c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x11d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11d140: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x11d140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d144: 0xc04713c  jal         func_11C4F0
    ctx->pc = 0x11D144u;
    SET_GPR_U32(ctx, 31, 0x11D14Cu);
    ctx->pc = 0x11D148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D144u;
    // 0x11d148: 0x738ba  dsrl        $a3, $a3, 2 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C4F0u, 0x11D144u, 0x11D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D14Cu;
label_11d14c:
    // 0x11d14c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11d14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d150: 0x3e00008  jr          $ra
    ctx->pc = 0x11D150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D150u;
        // 0x11d154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D158u;
    // 0x11d158: 0x0  nop
    ctx->pc = 0x11d158u;
    // NOP
    // 0x11d15c: 0x0  nop
    ctx->pc = 0x11d15cu;
    // NOP
    ctx->pc = 0x11d160u;
}
