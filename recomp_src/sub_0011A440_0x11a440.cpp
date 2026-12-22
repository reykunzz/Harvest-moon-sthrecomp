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

// Function: sub_0011A440
// Address: 0x11a440 - 0x11a530
void sub_0011A440_0x11a440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A440_0x11a440");
#endif

    switch (ctx->pc) {
        case 0x11a460u: goto label_11a460;
        case 0x11a478u: goto label_11a478;
        case 0x11a480u: goto label_11a480;
        case 0x11a494u: goto label_11a494;
        case 0x11a49cu: goto label_11a49c;
        case 0x11a4a8u: goto label_11a4a8;
        case 0x11a4b4u: goto label_11a4b4;
        case 0x11a4c0u: goto label_11a4c0;
        case 0x11a4d4u: goto label_11a4d4;
        case 0x11a4e4u: goto label_11a4e4;
        case 0x11a4ecu: goto label_11a4ec;
        case 0x11a4fcu: goto label_11a4fc;
        case 0x11a504u: goto label_11a504;
        default: break;
    }

    ctx->pc = 0x11a440u;

    // 0x11a440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11a440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11a444: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11a444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a448: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11a448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x11a44c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11a44cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a450: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11a450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11a454: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x11a454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11a458: 0xc04709e  jal         func_11C278
    ctx->pc = 0x11A458u;
    SET_GPR_U32(ctx, 31, 0x11A460u);
    ctx->pc = 0x11A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A458u;
    // 0x11a45c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x11A458u, 0x11A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A460u;
label_11a460:
    // 0x11a460: 0x440002c  bltz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x11A460u;
    {
        const bool branch_taken_0x11a460 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x11A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A460u;
        // 0x11a464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a460) {
            ctx->pc = 0x11A514u;
            goto label_11a514;
        }
    }
    ctx->pc = 0x11A468u;
    // 0x11a468: 0x3405f7c0  ori         $a1, $zero, 0xF7C0
    ctx->pc = 0x11a468u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63424);
    // 0x11a46c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11a46cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x11a470: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11A470u;
    SET_GPR_U32(ctx, 31, 0x11A478u);
    ctx->pc = 0x11A474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A470u;
    // 0x11a474: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11A470u, 0x11A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A478u;
label_11a478:
    // 0x11a478: 0xc047106  jal         func_11C418
    ctx->pc = 0x11A478u;
    SET_GPR_U32(ctx, 31, 0x11A480u);
    ctx->pc = 0x11A47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A478u;
    // 0x11a47c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C418u, 0x11A478u, 0x11A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A480u;
label_11a480:
    // 0x11a480: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x11a480u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a484: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A484u;
    {
        const bool branch_taken_0x11a484 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x11A488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A484u;
        // 0x11a488: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a484) {
            ctx->pc = 0x11A49Cu;
            goto label_11a49c;
        }
    }
    ctx->pc = 0x11A48Cu;
    // 0x11a48c: 0xc04694c  jal         func_11A530
    ctx->pc = 0x11A48Cu;
    SET_GPR_U32(ctx, 31, 0x11A494u);
    ctx->pc = 0x11A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A48Cu;
    // 0x11a490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A530u, 0x11A48Cu, 0x11A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A494u;
label_11a494:
    // 0x11a494: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11A494u;
    {
        const bool branch_taken_0x11a494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A494u;
        // 0x11a498: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a494) {
            ctx->pc = 0x11A4B8u;
            goto label_11a4b8;
        }
    }
    ctx->pc = 0x11A49Cu;
label_11a49c:
    // 0x11a49c: 0x10207a  dsrl        $a0, $s0, 1
    ctx->pc = 0x11a49cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> 1);
    // 0x11a4a0: 0xc04694c  jal         func_11A530
    ctx->pc = 0x11A4A0u;
    SET_GPR_U32(ctx, 31, 0x11A4A8u);
    ctx->pc = 0x11A4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4A0u;
    // 0x11a4a4: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A530u, 0x11A4A0u, 0x11A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4A8u;
label_11a4a8:
    // 0x11a4a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11a4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a4ac: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11A4ACu;
    SET_GPR_U32(ctx, 31, 0x11A4B4u);
    ctx->pc = 0x11A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4ACu;
    // 0x11a4b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11A4ACu, 0x11A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4B4u;
label_11a4b4:
    // 0x11a4b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11a4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11a4b8:
    // 0x11a4b8: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x11A4B8u;
    SET_GPR_U32(ctx, 31, 0x11A4C0u);
    ctx->pc = 0x11A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4B8u;
    // 0x11a4bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x11A4B8u, 0x11A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4C0u;
label_11a4c0:
    // 0x11a4c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11a4c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a4c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11a4c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a4c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11a4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a4cc: 0xc04709e  jal         func_11C278
    ctx->pc = 0x11A4CCu;
    SET_GPR_U32(ctx, 31, 0x11A4D4u);
    ctx->pc = 0x11A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4CCu;
    // 0x11a4d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x11A4CCu, 0x11A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4D4u;
label_11a4d4:
    // 0x11a4d4: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11A4D4u;
    {
        const bool branch_taken_0x11a4d4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x11A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A4D4u;
        // 0x11a4d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a4d4) {
            ctx->pc = 0x11A4FCu;
            goto label_11a4fc;
        }
    }
    ctx->pc = 0x11A4DCu;
    // 0x11a4dc: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x11A4DCu;
    SET_GPR_U32(ctx, 31, 0x11A4E4u);
    ctx->pc = 0x11A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4DCu;
    // 0x11a4e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x11A4DCu, 0x11A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4E4u;
label_11a4e4:
    // 0x11a4e4: 0xc047106  jal         func_11C418
    ctx->pc = 0x11A4E4u;
    SET_GPR_U32(ctx, 31, 0x11A4ECu);
    ctx->pc = 0x11A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4E4u;
    // 0x11a4e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C418u, 0x11A4E4u, 0x11A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A4ECu;
label_11a4ec:
    // 0x11a4ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11a4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a4f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11a4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11a4f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11A4F4u;
    {
        const bool branch_taken_0x11a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A4F4u;
        // 0x11a4f8: 0x202802f  dsubu       $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) - GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a4f4) {
            ctx->pc = 0x11A510u;
            goto label_11a510;
        }
    }
    ctx->pc = 0x11A4FCu;
label_11a4fc:
    // 0x11a4fc: 0xc047106  jal         func_11C418
    ctx->pc = 0x11A4FCu;
    SET_GPR_U32(ctx, 31, 0x11A504u);
    ctx->pc = 0x11A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A4FCu;
    // 0x11a500: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C418u, 0x11A4FCu, 0x11A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A504u;
label_11a504:
    // 0x11a504: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11a504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11a508: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11a508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11a50c: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x11a50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_11a510:
    // 0x11a510: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11a510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11a514:
    // 0x11a514: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11a514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a518: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11a518u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a51c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11a51cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a520: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11a520u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11a524: 0x3e00008  jr          $ra
    ctx->pc = 0x11A524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A524u;
        // 0x11a528: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A52Cu;
    // 0x11a52c: 0x0  nop
    ctx->pc = 0x11a52cu;
    // NOP
    ctx->pc = 0x11a530u;
}
