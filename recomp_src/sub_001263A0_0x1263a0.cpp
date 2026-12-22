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

// Function: sub_001263A0
// Address: 0x1263a0 - 0x126410
void sub_001263A0_0x1263a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001263A0_0x1263a0");
#endif

    switch (ctx->pc) {
        case 0x1263c0u: goto label_1263c0;
        default: break;
    }

    ctx->pc = 0x1263a0u;

    // 0x1263a0: 0x8f888778  lw          $t0, -0x7888($gp)
    ctx->pc = 0x1263a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x1263a4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1263a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1263a8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1263a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1263ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1263acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1263b0: 0x34900  sll         $t1, $v1, 4
    ctx->pc = 0x1263b0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1263b4: 0x1281821  addu        $v1, $t1, $t0
    ctx->pc = 0x1263b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x1263b8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1263b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1263bc: 0x24680170  addiu       $t0, $v1, 0x170
    ctx->pc = 0x1263bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 368));
label_1263c0:
    // 0x1263c0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x1263c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1263c4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x1263c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1263c8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1263c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1263cc: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1263ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1263d0: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1263d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x1263d4: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x1263d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1263d8: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1263D8u;
    {
        const bool branch_taken_0x1263d8 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1263DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1263D8u;
        // 0x1263dc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1263d8) {
            ctx->pc = 0x1263C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1263c0;
        }
    }
    ctx->pc = 0x1263E0u;
    // 0x1263e0: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x1263e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x1263e4: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x1263e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1263e8: 0xc46301b0  lwc1        $f3, 0x1B0($v1)
    ctx->pc = 0x1263e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1263ec: 0xc46201b4  lwc1        $f2, 0x1B4($v1)
    ctx->pc = 0x1263ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1263f0: 0xc46101b8  lwc1        $f1, 0x1B8($v1)
    ctx->pc = 0x1263f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1263f4: 0xc46001bc  lwc1        $f0, 0x1BC($v1)
    ctx->pc = 0x1263f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1263f8: 0xe4c30000  swc1        $f3, 0x0($a2)
    ctx->pc = 0x1263f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1263fc: 0xe4c20004  swc1        $f2, 0x4($a2)
    ctx->pc = 0x1263fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x126400: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x126400u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x126404: 0x3e00008  jr          $ra
    ctx->pc = 0x126404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126404u;
        // 0x126408: 0xe4c0000c  swc1        $f0, 0xC($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12640Cu;
    // 0x12640c: 0x0  nop
    ctx->pc = 0x12640cu;
    // NOP
    ctx->pc = 0x126410u;
}
