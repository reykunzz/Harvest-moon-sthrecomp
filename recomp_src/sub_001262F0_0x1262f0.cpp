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

// Function: sub_001262F0
// Address: 0x1262f0 - 0x1263a0
void sub_001262F0_0x1262f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001262F0_0x1262f0");
#endif

    switch (ctx->pc) {
        case 0x126338u: goto label_126338;
        default: break;
    }

    ctx->pc = 0x1262f0u;

    // 0x1262f0: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1262f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1262f4: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x1262f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1262f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1262f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1262fc: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x1262fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126300: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x126300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126304: 0x27a70000  addiu       $a3, $sp, 0x0
    ctx->pc = 0x126304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x126308: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x126308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x12630c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x12630cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x126310: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x126310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x126314: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x126314u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x126318: 0xe4e20004  swc1        $f2, 0x4($a3)
    ctx->pc = 0x126318u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x12631c: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x12631cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x126320: 0x34100  sll         $t0, $v1, 4
    ctx->pc = 0x126320u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x126324: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x126324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x126328: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x126328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x12632c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x12632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x126330: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x126330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x126334: 0x24670170  addiu       $a3, $v1, 0x170
    ctx->pc = 0x126334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 368));
label_126338:
    // 0x126338: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x126338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12633c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x12633cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x126340: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x126340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x126344: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x126344u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x126348: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x126348u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x12634c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x12634cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x126350: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x126350u;
    {
        const bool branch_taken_0x126350 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x126354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126350u;
        // 0x126354: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126350) {
            ctx->pc = 0x126338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126338;
        }
    }
    ctx->pc = 0x126358u;
    // 0x126358: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x126358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x12635c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x12635cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126360: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x126360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x126364: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126364u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126368: 0xe46001b0  swc1        $f0, 0x1B0($v1)
    ctx->pc = 0x126368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 432), bits); }
    // 0x12636c: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x12636cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126370: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x126370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126374: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x126374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x126378: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126378u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12637c: 0xe46001b4  swc1        $f0, 0x1B4($v1)
    ctx->pc = 0x12637cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 436), bits); }
    // 0x126380: 0x8f838778  lw          $v1, -0x7888($gp)
    ctx->pc = 0x126380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936440)));
    // 0x126384: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x126384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126388: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x126388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x12638c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12638cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x126390: 0x3e00008  jr          $ra
    ctx->pc = 0x126390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126390u;
        // 0x126394: 0xe46001b8  swc1        $f0, 0x1B8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 440), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126398u;
    // 0x126398: 0x0  nop
    ctx->pc = 0x126398u;
    // NOP
    // 0x12639c: 0x0  nop
    ctx->pc = 0x12639cu;
    // NOP
    ctx->pc = 0x1263a0u;
}
