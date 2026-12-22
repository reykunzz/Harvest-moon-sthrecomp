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

// Function: sub_0011A5C8
// Address: 0x11a5c8 - 0x11a6a8
void sub_0011A5C8_0x11a5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A5C8_0x11a5c8");
#endif

    switch (ctx->pc) {
        case 0x11a62cu: goto label_11a62c;
        case 0x11a638u: goto label_11a638;
        case 0x11a644u: goto label_11a644;
        case 0x11a664u: goto label_11a664;
        case 0x11a67cu: goto label_11a67c;
        case 0x11a688u: goto label_11a688;
        case 0x11a690u: goto label_11a690;
        default: break;
    }

    ctx->pc = 0x11a5c8u;

    // 0x11a5c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11a5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11a5cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11a5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a5d0: 0x31afa  dsrl        $v1, $v1, 11
    ctx->pc = 0x11a5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 11);
    // 0x11a5d4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11a5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x11a5d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a5dc: 0x212f8  dsll        $v0, $v0, 11
    ctx->pc = 0x11a5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 11);
    // 0x11a5e0: 0x212ba  dsrl        $v0, $v0, 10
    ctx->pc = 0x11a5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 10);
    // 0x11a5e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11a5e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a5e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11a5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11a5ec: 0x223182d  daddu       $v1, $s1, $v1
    ctx->pc = 0x11a5ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 3));
    // 0x11a5f0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x11a5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11a5f4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x11a5f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11a5f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11A5F8u;
    {
        const bool branch_taken_0x11a5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A5F8u;
        // 0x11a5fc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a5f8) {
            ctx->pc = 0x11A618u;
            goto label_11a618;
        }
    }
    ctx->pc = 0x11A600u;
    // 0x11a600: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x11a600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x11a604: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11a604u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11a608: 0x304207ff  andi        $v0, $v0, 0x7FF
    ctx->pc = 0x11a608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x11a60c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x11A60Cu;
    {
        const bool branch_taken_0x11a60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A60Cu;
        // 0x11a610: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a60c) {
            ctx->pc = 0x11A618u;
            goto label_11a618;
        }
    }
    ctx->pc = 0x11A614u;
    // 0x11a614: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x11a614u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_11a618:
    // 0x11a618: 0x341081e0  ori         $s0, $zero, 0x81E0
    ctx->pc = 0x11a618u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33248);
    // 0x11a61c: 0x1083fc  dsll32      $s0, $s0, 15
    ctx->pc = 0x11a61cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 15));
    // 0x11a620: 0x11203f  dsra32      $a0, $s1, 0
    ctx->pc = 0x11a620u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x11a624: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x11A624u;
    SET_GPR_U32(ctx, 31, 0x11A62Cu);
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x11A624u, 0x11A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A62Cu;
label_11a62c:
    // 0x11a62c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11a62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a630: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11A630u;
    SET_GPR_U32(ctx, 31, 0x11A638u);
    ctx->pc = 0x11A634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A630u;
    // 0x11a634: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11A630u, 0x11A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A638u;
label_11a638:
    // 0x11a638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11a638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a63c: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x11A63Cu;
    SET_GPR_U32(ctx, 31, 0x11A644u);
    ctx->pc = 0x11A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A63Cu;
    // 0x11a640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x11A63Cu, 0x11A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A644u;
label_11a644:
    // 0x11a644: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x11a644u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x11a648: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x11a648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x11a64c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11a64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a650: 0x2308024  and         $s0, $s1, $s0
    ctx->pc = 0x11a650u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 16));
    // 0x11a654: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x11a654u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x11a658: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x11a658u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x11a65c: 0xc0470b2  jal         func_11C2C8
    ctx->pc = 0x11A65Cu;
    SET_GPR_U32(ctx, 31, 0x11A664u);
    ctx->pc = 0x11A660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A65Cu;
    // 0x11a660: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C2C8u, 0x11A65Cu, 0x11A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A664u;
label_11a664:
    // 0x11a664: 0x6030006  bgezl       $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11A664u;
    {
        const bool branch_taken_0x11a664 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x11a664) {
            ctx->pc = 0x11A668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A664u;
            // 0x11a668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A680u;
            goto label_11a680;
        }
    }
    ctx->pc = 0x11A66Cu;
    // 0x11a66c: 0x340583e0  ori         $a1, $zero, 0x83E0
    ctx->pc = 0x11a66cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33760);
    // 0x11a670: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11a670u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x11a674: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11A674u;
    SET_GPR_U32(ctx, 31, 0x11A67Cu);
    ctx->pc = 0x11A678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A674u;
    // 0x11a678: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11A674u, 0x11A67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A67Cu;
label_11a67c:
    // 0x11a67c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11a67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_11a680:
    // 0x11a680: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x11A680u;
    SET_GPR_U32(ctx, 31, 0x11A688u);
    ctx->pc = 0x11A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A680u;
    // 0x11a684: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x11A680u, 0x11A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A688u;
label_11a688:
    // 0x11a688: 0xc047148  jal         func_11C520
    ctx->pc = 0x11A688u;
    SET_GPR_U32(ctx, 31, 0x11A690u);
    ctx->pc = 0x11A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A688u;
    // 0x11a68c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C520u, 0x11A688u, 0x11A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A690u;
label_11a690:
    // 0x11a690: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11a690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a694: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11a694u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a698: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11a698u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a69c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11a69cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11a6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x11A6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A6A0u;
        // 0x11a6a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A6A8u;
}
