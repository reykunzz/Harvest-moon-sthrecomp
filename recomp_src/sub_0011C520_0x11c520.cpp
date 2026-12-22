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

// Function: sub_0011C520
// Address: 0x11c520 - 0x11c578
void sub_0011C520_0x11c520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C520_0x11c520");
#endif

    switch (ctx->pc) {
        case 0x11c538u: goto label_11c538;
        case 0x11c568u: goto label_11c568;
        default: break;
    }

    ctx->pc = 0x11c520u;

    // 0x11c520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11c520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11c524: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x11c524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x11c528: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11c528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c52c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11c52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11c530: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11C530u;
    SET_GPR_U32(ctx, 31, 0x11C538u);
    ctx->pc = 0x11C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C530u;
    // 0x11c534: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11C530u, 0x11C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C538u;
label_11c538:
    // 0x11c538: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x11c538u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c53c: 0x3c033fff  lui         $v1, 0x3FFF
    ctx->pc = 0x11c53cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16383 << 16));
    // 0x11c540: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11c540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11c544: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11c544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c548: 0x240b8  dsll        $t0, $v0, 2
    ctx->pc = 0x11c548u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << 2);
    // 0x11c54c: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x11c54cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x11c550: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x11c550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11c554: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x11c554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11c558: 0x35070001  ori         $a3, $t0, 0x1
    ctx->pc = 0x11c558u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)1);
    // 0x11c55c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x11c55cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11c560: 0xc04743a  jal         func_11D0E8
    ctx->pc = 0x11C560u;
    SET_GPR_U32(ctx, 31, 0x11C568u);
    ctx->pc = 0x11C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C560u;
    // 0x11c564: 0x102380a  movz        $a3, $t0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D0E8u, 0x11C560u, 0x11C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C568u;
label_11c568:
    // 0x11c568: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11c568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c56c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C56Cu;
        // 0x11c570: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C574u;
    // 0x11c574: 0x0  nop
    ctx->pc = 0x11c574u;
    // NOP
    ctx->pc = 0x11c578u;
}
