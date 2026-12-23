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

// Function: sub_0011F320
// Address: 0x11f320 - 0x11f3d0
void sub_0011F320_0x11f320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F320_0x11f320");
#endif

    switch (ctx->pc) {
        case 0x11f33cu: goto label_11f33c;
        case 0x11f378u: goto label_11f378;
        case 0x11f388u: goto label_11f388;
        case 0x11f3acu: goto label_11f3ac;
        default: break;
    }

    ctx->pc = 0x11f320u;

    {
        static uint32_t s_dma_vif = 0, s_dma_gif = 0;
        const uint32_t ch = GPR_U32(ctx, 6) & 0xFFu;
        const uint32_t addr = GPR_U32(ctx, 4);
        if (ch == 1u) {
            if (++s_dma_vif <= 10u || (s_dma_vif % 60u) == 0u) {
                fprintf(stderr, "[HM_DMA_SUB] VIF1(3D) n=%u addr=0x%x\n", s_dma_vif, addr);
                fflush(stderr);
            }
        } else {
            if (++s_dma_gif <= 10u || (s_dma_gif % 60u) == 0u) {
                fprintf(stderr, "[HM_DMA_SUB] GIF(2D) ch=%u n=%u addr=0x%x\n", ch, s_dma_gif, addr);
                fflush(stderr);
            }
        }
    }
    // 0x11f320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11f320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11f324: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x11f324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x11f328: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11F328u;
    {
        const bool branch_taken_0x11f328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F328u;
        // 0x11f32c: 0x7fbf0000  sq          $ra, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f328) {
            ctx->pc = 0x11F33Cu;
            goto label_11f33c;
        }
    }
    ctx->pc = 0x11F330u;
    // 0x11f330: 0x4213c  dsll32      $a0, $a0, 4
    ctx->pc = 0x11f330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 4));
    // 0x11f334: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11F334u;
    {
        const bool branch_taken_0x11f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F334u;
        // 0x11f338: 0x4213e  dsrl32      $a0, $a0, 4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f334) {
            ctx->pc = 0x11F344u;
            goto label_11f344;
        }
    }
    ctx->pc = 0x11F33Cu;
label_11f33c:
    // 0x11f33c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11f33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x11f340: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x11f340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_11f344:
    // 0x11f344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11f344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f348: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x11f348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x11f34c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x11F34Cu;
    {
        const bool branch_taken_0x11f34c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11F350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F34Cu;
        // 0x11f350: 0x3c011001  lui         $at, 0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f34c) {
            ctx->pc = 0x11F38Cu;
            goto label_11f38c;
        }
    }
    ctx->pc = 0x11F354u;
    // 0x11f354: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x11f354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x11f358: 0xac209020  sw          $zero, -0x6FE0($at)
    ctx->pc = 0x11f358u;
    runtime->Store32(rdram, ctx, 0x10009020u, GPR_U32(ctx, 0)); // MMIO: 0x10009020
    // 0x11f35c: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x11f35cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x11f360: 0xac249030  sw          $a0, -0x6FD0($at)
    ctx->pc = 0x11f360u;
    runtime->Store32(rdram, ctx, 0x10009030u, GPR_U32(ctx, 4)); // MMIO: 0x10009030
    // 0x11f364: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11f364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11f368: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x11f368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x11f36c: 0xac22e010  sw          $v0, -0x1FF0($at)
    ctx->pc = 0x11f36cu;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 2)); // MMIO: 0x1000e010
    // 0x11f370: 0xc0408d8  jal         func_102360
    ctx->pc = 0x11F370u;
    SET_GPR_U32(ctx, 31, 0x11F378u);
    ctx->pc = 0x11F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F370u;
    // 0x11f374: 0x70002628  paddub      $a0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102360u, 0x11F370u, 0x11F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F378u;
label_11f378:
    // 0x11f378: 0x24030145  addiu       $v1, $zero, 0x145
    ctx->pc = 0x11f378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 325));
    // 0x11f37c: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x11f37cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x11f380: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x11F380u;
    {
        const bool branch_taken_0x11f380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F380u;
        // 0x11f384: 0xac239000  sw          $v1, -0x7000($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294938624), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f380) {
            ctx->pc = 0x11F3B8u;
            goto label_11f3b8;
        }
    }
    ctx->pc = 0x11F388u;
label_11f388:
    // 0x11f388: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x11f388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
label_11f38c:
    // 0x11f38c: 0xac20a020  sw          $zero, -0x5FE0($at)
    ctx->pc = 0x11f38cu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 1), 4294942752), GPR_U32(ctx, 0)); // MMIO: 0x1000a020
    // 0x11f390: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x11f390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x11f394: 0xac24a030  sw          $a0, -0x5FD0($at)
    ctx->pc = 0x11f394u;
    runtime->Store32(rdram, ctx, 0x1000A030u, GPR_U32(ctx, 4)); // MMIO: 0x1000a030
    // 0x11f398: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11f398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11f39c: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x11f39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x11f3a0: 0xac22e010  sw          $v0, -0x1FF0($at)
    ctx->pc = 0x11f3a0u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 2)); // MMIO: 0x1000e010
    // 0x11f3a4: 0xc0408d8  jal         func_102360
    ctx->pc = 0x11F3A4u;
    SET_GPR_U32(ctx, 31, 0x11F3ACu);
    ctx->pc = 0x11F3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F3A4u;
    // 0x11f3a8: 0x70002628  paddub      $a0, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102360u, 0x11F3A4u, 0x11F3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F3ACu;
label_11f3ac:
    // 0x11f3ac: 0x24030145  addiu       $v1, $zero, 0x145
    ctx->pc = 0x11f3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 325));
    // 0x11f3b0: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x11f3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x11f3b4: 0xac23a000  sw          $v1, -0x6000($at)
    ctx->pc = 0x11f3b4u;
    runtime->Store32(rdram, ctx, 0x1000A000u, GPR_U32(ctx, 3)); // MMIO: 0x1000a000
label_11f3b8:
    // 0x11f3b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11f3b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x11F3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3BCu;
        // 0x11f3c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F3C4u;
    // 0x11f3c4: 0x0  nop
    ctx->pc = 0x11f3c4u;
    // NOP
    // 0x11f3c8: 0x0  nop
    ctx->pc = 0x11f3c8u;
    // NOP
    // 0x11f3cc: 0x0  nop
    ctx->pc = 0x11f3ccu;
    // NOP
    ctx->pc = 0x11f3d0u;
}
