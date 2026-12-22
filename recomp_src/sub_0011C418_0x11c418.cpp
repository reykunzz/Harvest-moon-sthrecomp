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

// Function: sub_0011C418
// Address: 0x11c418 - 0x11c4f0
void sub_0011C418_0x11c418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C418_0x11c418");
#endif

    switch (ctx->pc) {
        case 0x11c430u: goto label_11c430;
        case 0x11c448u: goto label_11c448;
        case 0x11c450u: goto label_11c450;
        case 0x11c480u: goto label_11c480;
        case 0x11c498u: goto label_11c498;
        case 0x11c4b8u: goto label_11c4b8;
        case 0x11c4d0u: goto label_11c4d0;
        case 0x11c4e4u: goto label_11c4e4;
        default: break;
    }

    ctx->pc = 0x11c418u;

    // 0x11c418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11c418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11c41c: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x11c41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x11c420: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11c420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c424: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11c424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11c428: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11C428u;
    SET_GPR_U32(ctx, 31, 0x11C430u);
    ctx->pc = 0x11C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C428u;
    // 0x11c42c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11C428u, 0x11C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C430u;
label_11c430:
    // 0x11c430: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x11c430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c434: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x11c434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11c438: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C438u;
    {
        const bool branch_taken_0x11c438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C438u;
        // 0x11c43c: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c438) {
            ctx->pc = 0x11C448u;
            goto label_11c448;
        }
    }
    ctx->pc = 0x11C440u;
    // 0x11c440: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C440u;
    {
        const bool branch_taken_0x11c440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C440u;
        // 0x11c444: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c440) {
            ctx->pc = 0x11C450u;
            goto label_11c450;
        }
    }
    ctx->pc = 0x11C448u;
label_11c448:
    // 0x11c448: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x11C448u;
    {
        const bool branch_taken_0x11c448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C448u;
        // 0x11c44c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c448) {
            ctx->pc = 0x11C4ACu;
            goto label_11c4ac;
        }
    }
    ctx->pc = 0x11C450u;
label_11c450:
    // 0x11c450: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11C450u;
    {
        const bool branch_taken_0x11c450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C450u;
        // 0x11c454: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c450) {
            ctx->pc = 0x11C4ACu;
            goto label_11c4ac;
        }
    }
    ctx->pc = 0x11C458u;
    // 0x11c458: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x11c458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x11c45c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C45Cu;
    {
        const bool branch_taken_0x11c45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C45Cu;
        // 0x11c460: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c45c) {
            ctx->pc = 0x11C474u;
            goto label_11c474;
        }
    }
    ctx->pc = 0x11C464u;
    // 0x11c464: 0x480fff8  bltz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11C464u;
    {
        const bool branch_taken_0x11c464 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C464u;
        // 0x11c468: 0x28820020  slti        $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c464) {
            ctx->pc = 0x11C448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c448;
        }
    }
    ctx->pc = 0x11C46Cu;
    // 0x11c46c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C46Cu;
    {
        const bool branch_taken_0x11c46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c46c) {
            ctx->pc = 0x11C470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C46Cu;
            // 0x11c470: 0x2882003d  slti        $v0, $a0, 0x3D (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)61) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C480u;
            goto label_11c480;
        }
    }
    ctx->pc = 0x11C474u;
label_11c474:
    // 0x11c474: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11c474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11c478: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x11C478u;
    {
        const bool branch_taken_0x11c478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C478u;
        // 0x11c47c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c478) {
            ctx->pc = 0x11C4ACu;
            goto label_11c4ac;
        }
    }
    ctx->pc = 0x11C480u;
label_11c480:
    // 0x11c480: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C480u;
    {
        const bool branch_taken_0x11c480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C480u;
        // 0x11c484: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c480) {
            ctx->pc = 0x11C498u;
            goto label_11c498;
        }
    }
    ctx->pc = 0x11C488u;
    // 0x11c488: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x11c488u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c48c: 0x2483ffc4  addiu       $v1, $a0, -0x3C
    ctx->pc = 0x11c48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x11c490: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11C490u;
    {
        const bool branch_taken_0x11c490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C490u;
        // 0x11c494: 0x621014  dsllv       $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 3) & 0x3F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c490) {
            ctx->pc = 0x11C4A4u;
            goto label_11c4a4;
        }
    }
    ctx->pc = 0x11C498u;
label_11c498:
    // 0x11c498: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x11c498u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c49c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11c49cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11c4a0: 0x621016  dsrlv       $v0, $v0, $v1
    ctx->pc = 0x11c4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (GPR_U32(ctx, 3) & 0x3F));
label_11c4a4:
    // 0x11c4a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11c4a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11c4a8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11c4a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_11c4ac:
    // 0x11c4ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11c4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4B0u;
        // 0x11c4b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C4B8u;
label_11c4b8:
    // 0x11c4b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11c4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11c4bc: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x11c4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x11c4c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11c4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c4c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11c4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11c4c8: 0xc046e6c  jal         func_11B9B0
    ctx->pc = 0x11C4C8u;
    SET_GPR_U32(ctx, 31, 0x11C4D0u);
    ctx->pc = 0x11C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4C8u;
    // 0x11c4cc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B9B0u, 0x11C4C8u, 0x11C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C4D0u;
label_11c4d0:
    // 0x11c4d0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11c4d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11c4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c4d8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x11c4d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x11c4dc: 0xc046e20  jal         func_11B880
    ctx->pc = 0x11C4DCu;
    SET_GPR_U32(ctx, 31, 0x11C4E4u);
    ctx->pc = 0x11C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C4DCu;
    // 0x11c4e0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B880u, 0x11C4DCu, 0x11C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C4E4u;
label_11c4e4:
    // 0x11c4e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11c4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x11C4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4E8u;
        // 0x11c4ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C4F0u;
}
