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

// Function: sub_0011A530
// Address: 0x11a530 - 0x11a5c8
void sub_0011A530_0x11a530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A530_0x11a530");
#endif

    switch (ctx->pc) {
        case 0x11a558u: goto label_11a558;
        case 0x11a564u: goto label_11a564;
        case 0x11a570u: goto label_11a570;
        case 0x11a590u: goto label_11a590;
        case 0x11a5a8u: goto label_11a5a8;
        case 0x11a5b4u: goto label_11a5b4;
        default: break;
    }

    ctx->pc = 0x11a530u;

    // 0x11a530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11a530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11a534: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11a534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11a538: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11a538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a53c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11a53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x11a540: 0x341181e0  ori         $s1, $zero, 0x81E0
    ctx->pc = 0x11a540u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33248);
    // 0x11a544: 0x118bfc  dsll32      $s1, $s1, 15
    ctx->pc = 0x11a544u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 15));
    // 0x11a548: 0x10203f  dsra32      $a0, $s0, 0
    ctx->pc = 0x11a548u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x11a54c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11a54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11a550: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x11A550u;
    SET_GPR_U32(ctx, 31, 0x11A558u);
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x11A550u, 0x11A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A558u;
label_11a558:
    // 0x11a558: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11a558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a55c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11A55Cu;
    SET_GPR_U32(ctx, 31, 0x11A564u);
    ctx->pc = 0x11A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A55Cu;
    // 0x11a560: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11A55Cu, 0x11A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A564u;
label_11a564:
    // 0x11a564: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11a564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a568: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11A568u;
    SET_GPR_U32(ctx, 31, 0x11A570u);
    ctx->pc = 0x11A56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A568u;
    // 0x11a56c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11A568u, 0x11A570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A570u;
label_11a570:
    // 0x11a570: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11a570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a574: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11a574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11a578: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11a578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x11a57c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x11a57cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x11a580: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x11a580u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x11a584: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x11a584u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x11a588: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x11A588u;
    SET_GPR_U32(ctx, 31, 0x11A590u);
    ctx->pc = 0x11A58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A588u;
    // 0x11a58c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x11A588u, 0x11A590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A590u;
label_11a590:
    // 0x11a590: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11A590u;
    {
        const bool branch_taken_0x11a590 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x11A594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A590u;
        // 0x11a594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a590) {
            ctx->pc = 0x11A5ACu;
            goto label_11a5ac;
        }
    }
    ctx->pc = 0x11A598u;
    // 0x11a598: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x11a598u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x11a59c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11a59cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x11a5a0: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11A5A0u;
    SET_GPR_U32(ctx, 31, 0x11A5A8u);
    ctx->pc = 0x11A5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A5A0u;
    // 0x11a5a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11A5A0u, 0x11A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A5A8u;
label_11a5a8:
    // 0x11a5a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11a5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11a5ac:
    // 0x11a5ac: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11A5ACu;
    SET_GPR_U32(ctx, 31, 0x11A5B4u);
    ctx->pc = 0x11A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A5ACu;
    // 0x11a5b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11A5ACu, 0x11A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A5B4u;
label_11a5b4:
    // 0x11a5b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11a5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a5b8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11a5b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a5bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11a5bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11a5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x11A5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A5C0u;
        // 0x11a5c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A5C8u;
}
