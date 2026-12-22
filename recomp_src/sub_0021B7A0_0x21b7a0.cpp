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

// Function: sub_0021B7A0
// Address: 0x21b7a0 - 0x21b8d0
void sub_0021B7A0_0x21b7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B7A0_0x21b7a0");
#endif

    switch (ctx->pc) {
        case 0x21b7a0u: goto label_21b7a0;
        case 0x21b7a4u: goto label_21b7a4;
        case 0x21b7a8u: goto label_21b7a8;
        case 0x21b7acu: goto label_21b7ac;
        case 0x21b7b0u: goto label_21b7b0;
        case 0x21b7b4u: goto label_21b7b4;
        case 0x21b7b8u: goto label_21b7b8;
        case 0x21b7bcu: goto label_21b7bc;
        case 0x21b7c0u: goto label_21b7c0;
        case 0x21b7c4u: goto label_21b7c4;
        case 0x21b7c8u: goto label_21b7c8;
        case 0x21b7ccu: goto label_21b7cc;
        case 0x21b7d0u: goto label_21b7d0;
        case 0x21b7d4u: goto label_21b7d4;
        case 0x21b7d8u: goto label_21b7d8;
        case 0x21b7dcu: goto label_21b7dc;
        case 0x21b7e0u: goto label_21b7e0;
        case 0x21b7e4u: goto label_21b7e4;
        case 0x21b7e8u: goto label_21b7e8;
        case 0x21b7ecu: goto label_21b7ec;
        case 0x21b7f0u: goto label_21b7f0;
        case 0x21b7f4u: goto label_21b7f4;
        case 0x21b7f8u: goto label_21b7f8;
        case 0x21b7fcu: goto label_21b7fc;
        case 0x21b800u: goto label_21b800;
        case 0x21b804u: goto label_21b804;
        case 0x21b808u: goto label_21b808;
        case 0x21b80cu: goto label_21b80c;
        case 0x21b810u: goto label_21b810;
        case 0x21b814u: goto label_21b814;
        case 0x21b818u: goto label_21b818;
        case 0x21b81cu: goto label_21b81c;
        case 0x21b820u: goto label_21b820;
        case 0x21b824u: goto label_21b824;
        case 0x21b828u: goto label_21b828;
        case 0x21b82cu: goto label_21b82c;
        case 0x21b830u: goto label_21b830;
        case 0x21b834u: goto label_21b834;
        case 0x21b838u: goto label_21b838;
        case 0x21b83cu: goto label_21b83c;
        case 0x21b840u: goto label_21b840;
        case 0x21b844u: goto label_21b844;
        case 0x21b848u: goto label_21b848;
        case 0x21b84cu: goto label_21b84c;
        case 0x21b850u: goto label_21b850;
        case 0x21b854u: goto label_21b854;
        case 0x21b858u: goto label_21b858;
        case 0x21b85cu: goto label_21b85c;
        case 0x21b860u: goto label_21b860;
        case 0x21b864u: goto label_21b864;
        case 0x21b868u: goto label_21b868;
        case 0x21b86cu: goto label_21b86c;
        case 0x21b870u: goto label_21b870;
        case 0x21b874u: goto label_21b874;
        case 0x21b878u: goto label_21b878;
        case 0x21b87cu: goto label_21b87c;
        case 0x21b880u: goto label_21b880;
        case 0x21b884u: goto label_21b884;
        case 0x21b888u: goto label_21b888;
        case 0x21b88cu: goto label_21b88c;
        case 0x21b890u: goto label_21b890;
        case 0x21b894u: goto label_21b894;
        case 0x21b898u: goto label_21b898;
        case 0x21b89cu: goto label_21b89c;
        case 0x21b8a0u: goto label_21b8a0;
        case 0x21b8a4u: goto label_21b8a4;
        case 0x21b8a8u: goto label_21b8a8;
        case 0x21b8acu: goto label_21b8ac;
        case 0x21b8b0u: goto label_21b8b0;
        case 0x21b8b4u: goto label_21b8b4;
        case 0x21b8b8u: goto label_21b8b8;
        case 0x21b8bcu: goto label_21b8bc;
        case 0x21b8c0u: goto label_21b8c0;
        case 0x21b8c4u: goto label_21b8c4;
        case 0x21b8c8u: goto label_21b8c8;
        case 0x21b8ccu: goto label_21b8cc;
        default: break;
    }

    ctx->pc = 0x21b7a0u;

label_21b7a0:
    // 0x21b7a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_21b7a4:
    // 0x21b7a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21b7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_21b7a8:
    // 0x21b7a8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
label_21b7ac:
    // 0x21b7ac: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x21b7acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_21b7b0:
    // 0x21b7b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21b7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21b7b4:
    // 0x21b7b4: 0x2c81000e  sltiu       $at, $a0, 0xE
    ctx->pc = 0x21b7b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_21b7b8:
    // 0x21b7b8: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
label_21b7bc:
    if (ctx->pc == 0x21B7BCu) {
        ctx->pc = 0x21B7C0u;
        goto label_21b7c0;
    }
    ctx->pc = 0x21B7B8u;
    {
        const bool branch_taken_0x21b7b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b7b8) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B7C0u;
label_21b7c0:
    // 0x21b7c0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_21b7c4:
    // 0x21b7c4: 0x24436d20  addiu       $v1, $v0, 0x6D20
    ctx->pc = 0x21b7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 27936));
label_21b7c8:
    // 0x21b7c8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x21b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_21b7cc:
    // 0x21b7cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21b7d0:
    // 0x21b7d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_21b7d4:
    // 0x21b7d4: 0x400008  jr          $v0
label_21b7d8:
    if (ctx->pc == 0x21B7D8u) {
        ctx->pc = 0x21B7DCu;
        goto label_21b7dc;
    }
    ctx->pc = 0x21B7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B7D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21B7DCu;
label_21b7dc:
    // 0x21b7dc: 0xc086e34  jal         func_21B8D0
label_21b7e0:
    if (ctx->pc == 0x21B7E0u) {
        ctx->pc = 0x21B7E4u;
        goto label_21b7e4;
    }
    ctx->pc = 0x21B7DCu;
    SET_GPR_U32(ctx, 31, 0x21B7E4u);
    ctx->pc = 0x21B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8D0u, 0x21B7DCu, 0x21B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7E4u;
label_21b7e4:
    // 0x21b7e4: 0x10000033  b           . + 4 + (0x33 << 2)
label_21b7e8:
    if (ctx->pc == 0x21B7E8u) {
        ctx->pc = 0x21B7ECu;
        goto label_21b7ec;
    }
    ctx->pc = 0x21B7E4u;
    {
        const bool branch_taken_0x21b7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b7e4) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B7ECu;
label_21b7ec:
    // 0x21b7ec: 0xc086e44  jal         func_21B910
label_21b7f0:
    if (ctx->pc == 0x21B7F0u) {
        ctx->pc = 0x21B7F4u;
        goto label_21b7f4;
    }
    ctx->pc = 0x21B7ECu;
    SET_GPR_U32(ctx, 31, 0x21B7F4u);
    ctx->pc = 0x21B910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B910u, 0x21B7ECu, 0x21B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7F4u;
label_21b7f4:
    // 0x21b7f4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_21b7f8:
    if (ctx->pc == 0x21B7F8u) {
        ctx->pc = 0x21B7FCu;
        goto label_21b7fc;
    }
    ctx->pc = 0x21B7F4u;
    {
        const bool branch_taken_0x21b7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b7f4) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B7FCu;
label_21b7fc:
    // 0x21b7fc: 0xc086e5c  jal         func_21B970
label_21b800:
    if (ctx->pc == 0x21B800u) {
        ctx->pc = 0x21B804u;
        goto label_21b804;
    }
    ctx->pc = 0x21B7FCu;
    SET_GPR_U32(ctx, 31, 0x21B804u);
    ctx->pc = 0x21B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B970u, 0x21B7FCu, 0x21B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B804u;
label_21b804:
    // 0x21b804: 0x1000002b  b           . + 4 + (0x2B << 2)
label_21b808:
    if (ctx->pc == 0x21B808u) {
        ctx->pc = 0x21B80Cu;
        goto label_21b80c;
    }
    ctx->pc = 0x21B804u;
    {
        const bool branch_taken_0x21b804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b804) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B80Cu;
label_21b80c:
    // 0x21b80c: 0xc086e80  jal         func_21BA00
label_21b810:
    if (ctx->pc == 0x21B810u) {
        ctx->pc = 0x21B814u;
        goto label_21b814;
    }
    ctx->pc = 0x21B80Cu;
    SET_GPR_U32(ctx, 31, 0x21B814u);
    ctx->pc = 0x21BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BA00u, 0x21B80Cu, 0x21B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B814u;
label_21b814:
    // 0x21b814: 0x10000027  b           . + 4 + (0x27 << 2)
label_21b818:
    if (ctx->pc == 0x21B818u) {
        ctx->pc = 0x21B81Cu;
        goto label_21b81c;
    }
    ctx->pc = 0x21B814u;
    {
        const bool branch_taken_0x21b814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b814) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B81Cu;
label_21b81c:
    // 0x21b81c: 0xc086e94  jal         func_21BA50
label_21b820:
    if (ctx->pc == 0x21B820u) {
        ctx->pc = 0x21B824u;
        goto label_21b824;
    }
    ctx->pc = 0x21B81Cu;
    SET_GPR_U32(ctx, 31, 0x21B824u);
    ctx->pc = 0x21BA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BA50u, 0x21B81Cu, 0x21B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B824u;
label_21b824:
    // 0x21b824: 0x10000023  b           . + 4 + (0x23 << 2)
label_21b828:
    if (ctx->pc == 0x21B828u) {
        ctx->pc = 0x21B82Cu;
        goto label_21b82c;
    }
    ctx->pc = 0x21B824u;
    {
        const bool branch_taken_0x21b824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b824) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B82Cu;
label_21b82c:
    // 0x21b82c: 0xc086eac  jal         func_21BAB0
label_21b830:
    if (ctx->pc == 0x21B830u) {
        ctx->pc = 0x21B834u;
        goto label_21b834;
    }
    ctx->pc = 0x21B82Cu;
    SET_GPR_U32(ctx, 31, 0x21B834u);
    ctx->pc = 0x21BAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BAB0u, 0x21B82Cu, 0x21B834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B834u;
label_21b834:
    // 0x21b834: 0x1000001f  b           . + 4 + (0x1F << 2)
label_21b838:
    if (ctx->pc == 0x21B838u) {
        ctx->pc = 0x21B83Cu;
        goto label_21b83c;
    }
    ctx->pc = 0x21B834u;
    {
        const bool branch_taken_0x21b834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b834) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B83Cu;
label_21b83c:
    // 0x21b83c: 0xc086eec  jal         func_21BBB0
label_21b840:
    if (ctx->pc == 0x21B840u) {
        ctx->pc = 0x21B844u;
        goto label_21b844;
    }
    ctx->pc = 0x21B83Cu;
    SET_GPR_U32(ctx, 31, 0x21B844u);
    ctx->pc = 0x21BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BBB0u, 0x21B83Cu, 0x21B844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B844u;
label_21b844:
    // 0x21b844: 0x1000001b  b           . + 4 + (0x1B << 2)
label_21b848:
    if (ctx->pc == 0x21B848u) {
        ctx->pc = 0x21B84Cu;
        goto label_21b84c;
    }
    ctx->pc = 0x21B844u;
    {
        const bool branch_taken_0x21b844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b844) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B84Cu;
label_21b84c:
    // 0x21b84c: 0xc086f38  jal         func_21BCE0
label_21b850:
    if (ctx->pc == 0x21B850u) {
        ctx->pc = 0x21B854u;
        goto label_21b854;
    }
    ctx->pc = 0x21B84Cu;
    SET_GPR_U32(ctx, 31, 0x21B854u);
    ctx->pc = 0x21BCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BCE0u, 0x21B84Cu, 0x21B854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B854u;
label_21b854:
    // 0x21b854: 0x10000017  b           . + 4 + (0x17 << 2)
label_21b858:
    if (ctx->pc == 0x21B858u) {
        ctx->pc = 0x21B85Cu;
        goto label_21b85c;
    }
    ctx->pc = 0x21B854u;
    {
        const bool branch_taken_0x21b854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b854) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B85Cu;
label_21b85c:
    // 0x21b85c: 0xc086fc0  jal         func_21BF00
label_21b860:
    if (ctx->pc == 0x21B860u) {
        ctx->pc = 0x21B864u;
        goto label_21b864;
    }
    ctx->pc = 0x21B85Cu;
    SET_GPR_U32(ctx, 31, 0x21B864u);
    ctx->pc = 0x21BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BF00u, 0x21B85Cu, 0x21B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B864u;
label_21b864:
    // 0x21b864: 0x10000013  b           . + 4 + (0x13 << 2)
label_21b868:
    if (ctx->pc == 0x21B868u) {
        ctx->pc = 0x21B86Cu;
        goto label_21b86c;
    }
    ctx->pc = 0x21B864u;
    {
        const bool branch_taken_0x21b864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b864) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B86Cu;
label_21b86c:
    // 0x21b86c: 0xc086fd8  jal         func_21BF60
label_21b870:
    if (ctx->pc == 0x21B870u) {
        ctx->pc = 0x21B874u;
        goto label_21b874;
    }
    ctx->pc = 0x21B86Cu;
    SET_GPR_U32(ctx, 31, 0x21B874u);
    ctx->pc = 0x21BF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BF60u, 0x21B86Cu, 0x21B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B874u;
label_21b874:
    // 0x21b874: 0x1000000f  b           . + 4 + (0xF << 2)
label_21b878:
    if (ctx->pc == 0x21B878u) {
        ctx->pc = 0x21B87Cu;
        goto label_21b87c;
    }
    ctx->pc = 0x21B874u;
    {
        const bool branch_taken_0x21b874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b874) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B87Cu;
label_21b87c:
    // 0x21b87c: 0xc086fec  jal         func_21BFB0
label_21b880:
    if (ctx->pc == 0x21B880u) {
        ctx->pc = 0x21B884u;
        goto label_21b884;
    }
    ctx->pc = 0x21B87Cu;
    SET_GPR_U32(ctx, 31, 0x21B884u);
    ctx->pc = 0x21BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BFB0u, 0x21B87Cu, 0x21B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B884u;
label_21b884:
    // 0x21b884: 0x1000000b  b           . + 4 + (0xB << 2)
label_21b888:
    if (ctx->pc == 0x21B888u) {
        ctx->pc = 0x21B88Cu;
        goto label_21b88c;
    }
    ctx->pc = 0x21B884u;
    {
        const bool branch_taken_0x21b884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b884) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B88Cu;
label_21b88c:
    // 0x21b88c: 0xc08700c  jal         func_21C030
label_21b890:
    if (ctx->pc == 0x21B890u) {
        ctx->pc = 0x21B894u;
        goto label_21b894;
    }
    ctx->pc = 0x21B88Cu;
    SET_GPR_U32(ctx, 31, 0x21B894u);
    ctx->pc = 0x21C030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C030u, 0x21B88Cu, 0x21B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B894u;
label_21b894:
    // 0x21b894: 0x10000007  b           . + 4 + (0x7 << 2)
label_21b898:
    if (ctx->pc == 0x21B898u) {
        ctx->pc = 0x21B89Cu;
        goto label_21b89c;
    }
    ctx->pc = 0x21B894u;
    {
        const bool branch_taken_0x21b894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b894) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B89Cu;
label_21b89c:
    // 0x21b89c: 0xc08701c  jal         func_21C070
label_21b8a0:
    if (ctx->pc == 0x21B8A0u) {
        ctx->pc = 0x21B8A4u;
        goto label_21b8a4;
    }
    ctx->pc = 0x21B89Cu;
    SET_GPR_U32(ctx, 31, 0x21B8A4u);
    ctx->pc = 0x21C070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C070u, 0x21B89Cu, 0x21B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8A4u;
label_21b8a4:
    // 0x21b8a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_21b8a8:
    if (ctx->pc == 0x21B8A8u) {
        ctx->pc = 0x21B8ACu;
        goto label_21b8ac;
    }
    ctx->pc = 0x21B8A4u;
    {
        const bool branch_taken_0x21b8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b8a4) {
            ctx->pc = 0x21B8B4u;
            goto label_21b8b4;
        }
    }
    ctx->pc = 0x21B8ACu;
label_21b8ac:
    // 0x21b8ac: 0xc087038  jal         func_21C0E0
label_21b8b0:
    if (ctx->pc == 0x21B8B0u) {
        ctx->pc = 0x21B8B4u;
        goto label_21b8b4;
    }
    ctx->pc = 0x21B8ACu;
    SET_GPR_U32(ctx, 31, 0x21B8B4u);
    ctx->pc = 0x21C0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C0E0u, 0x21B8ACu, 0x21B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8B4u;
label_21b8b4:
    // 0x21b8b4: 0xc087800  jal         func_21E000
label_21b8b8:
    if (ctx->pc == 0x21B8B8u) {
        ctx->pc = 0x21B8BCu;
        goto label_21b8bc;
    }
    ctx->pc = 0x21B8B4u;
    SET_GPR_U32(ctx, 31, 0x21B8BCu);
    ctx->pc = 0x21E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E000u, 0x21B8B4u, 0x21B8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8BCu;
label_21b8bc:
    // 0x21b8bc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21b8bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21b8c0:
    // 0x21b8c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_21b8c4:
    // 0x21b8c4: 0x3e00008  jr          $ra
label_21b8c8:
    if (ctx->pc == 0x21B8C8u) {
        ctx->pc = 0x21B8CCu;
        goto label_21b8cc;
    }
    ctx->pc = 0x21B8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B8CCu;
label_21b8cc:
    // 0x21b8cc: 0x0  nop
    ctx->pc = 0x21b8ccu;
    // NOP
    ctx->pc = 0x21b8d0u;
}
