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

// Function: sub_00114FA8
// Address: 0x114fa8 - 0x115038
void sub_00114FA8_0x114fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114FA8_0x114fa8");
#endif

    switch (ctx->pc) {
        case 0x114fe8u: goto label_114fe8;
        case 0x114ffcu: goto label_114ffc;
        case 0x115010u: goto label_115010;
        default: break;
    }

    ctx->pc = 0x114fa8u;

    // 0x114fa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x114fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x114fac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x114facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x114fb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114fb4: 0x24424f88  addiu       $v0, $v0, 0x4F88
    ctx->pc = 0x114fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20360));
    // 0x114fb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x114fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114fbc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x114fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x114fc0: 0x261101e4  addiu       $s1, $s0, 0x1E4
    ctx->pc = 0x114fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 484));
    // 0x114fc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x114fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x114fc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x114fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114fcc: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x114fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x114fd0: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x114fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x114fd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x114fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114fd8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x114fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114fdc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x114fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x114fe0: 0xc045378  jal         func_114DE0
    ctx->pc = 0x114FE0u;
    SET_GPR_U32(ctx, 31, 0x114FE8u);
    ctx->pc = 0x114FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114FE0u;
    // 0x114fe4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114DE0u, 0x114FE0u, 0x114FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114FE8u;
label_114fe8:
    // 0x114fe8: 0x2604023c  addiu       $a0, $s0, 0x23C
    ctx->pc = 0x114fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 572));
    // 0x114fec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x114fecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114ff0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x114ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x114ff4: 0xc045378  jal         func_114DE0
    ctx->pc = 0x114FF4u;
    SET_GPR_U32(ctx, 31, 0x114FFCu);
    ctx->pc = 0x114FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114FF4u;
    // 0x114ff8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114DE0u, 0x114FF4u, 0x114FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114FFCu;
label_114ffc:
    // 0x114ffc: 0x26040294  addiu       $a0, $s0, 0x294
    ctx->pc = 0x114ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 660));
    // 0x115000: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x115000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115004: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x115004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x115008: 0xc045378  jal         func_114DE0
    ctx->pc = 0x115008u;
    SET_GPR_U32(ctx, 31, 0x115010u);
    ctx->pc = 0x11500Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115008u;
    // 0x11500c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114DE0u, 0x115008u, 0x115010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115010u;
label_115010:
    // 0x115010: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x115010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x115014: 0xae1101e0  sw          $s1, 0x1E0($s0)
    ctx->pc = 0x115014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 17));
    // 0x115018: 0xae0201dc  sw          $v0, 0x1DC($s0)
    ctx->pc = 0x115018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 2));
    // 0x11501c: 0xae0001d8  sw          $zero, 0x1D8($s0)
    ctx->pc = 0x11501cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 472), GPR_U32(ctx, 0));
    // 0x115020: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x115020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115024: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x115024u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115028: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115028u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11502c: 0x3e00008  jr          $ra
    ctx->pc = 0x11502Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11502Cu;
        // 0x115030: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11502Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115034u;
    // 0x115034: 0x0  nop
    ctx->pc = 0x115034u;
    // NOP
    ctx->pc = 0x115038u;
}
