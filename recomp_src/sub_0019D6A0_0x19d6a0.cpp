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

// Function: sub_0019D6A0
// Address: 0x19d6a0 - 0x19d9d0
void sub_0019D6A0_0x19d6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D6A0_0x19d6a0");
#endif

    switch (ctx->pc) {
        case 0x19d6f8u: goto label_19d6f8;
        case 0x19d708u: goto label_19d708;
        case 0x19d71cu: goto label_19d71c;
        case 0x19d774u: goto label_19d774;
        case 0x19d798u: goto label_19d798;
        case 0x19d7d0u: goto label_19d7d0;
        case 0x19d7d8u: goto label_19d7d8;
        case 0x19d7e4u: goto label_19d7e4;
        case 0x19d81cu: goto label_19d81c;
        case 0x19d83cu: goto label_19d83c;
        case 0x19d844u: goto label_19d844;
        case 0x19d868u: goto label_19d868;
        case 0x19d87cu: goto label_19d87c;
        case 0x19d894u: goto label_19d894;
        case 0x19d8c8u: goto label_19d8c8;
        case 0x19d8d4u: goto label_19d8d4;
        case 0x19d8e8u: goto label_19d8e8;
        case 0x19d8f4u: goto label_19d8f4;
        case 0x19d900u: goto label_19d900;
        case 0x19d90cu: goto label_19d90c;
        case 0x19d91cu: goto label_19d91c;
        case 0x19d92cu: goto label_19d92c;
        case 0x19d93cu: goto label_19d93c;
        case 0x19d950u: goto label_19d950;
        case 0x19d964u: goto label_19d964;
        case 0x19d974u: goto label_19d974;
        case 0x19d984u: goto label_19d984;
        case 0x19d990u: goto label_19d990;
        case 0x19d998u: goto label_19d998;
        case 0x19d9a4u: goto label_19d9a4;
        default: break;
    }

    ctx->pc = 0x19d6a0u;

    // 0x19d6a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19d6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19d6a4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x19d6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x19d6a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d6ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d6b0: 0x93838a24  lbu         $v1, -0x75DC($gp)
    ctx->pc = 0x19d6b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937124)));
    // 0x19d6b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d6b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d6b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19d6bc: 0x108300a9  beq         $a0, $v1, . + 4 + (0xA9 << 2)
    ctx->pc = 0x19D6BCu;
    {
        const bool branch_taken_0x19d6bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d6bc) {
            ctx->pc = 0x19D964u;
            goto label_19d964;
        }
    }
    ctx->pc = 0x19D6C4u;
    // 0x19d6c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19d6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19d6c8: 0x10830098  beq         $a0, $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x19D6C8u;
    {
        const bool branch_taken_0x19d6c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d6c8) {
            ctx->pc = 0x19D92Cu;
            goto label_19d92c;
        }
    }
    ctx->pc = 0x19D6D0u;
    // 0x19d6d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19d6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d6d4: 0x1083006f  beq         $a0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x19D6D4u;
    {
        const bool branch_taken_0x19d6d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d6d4) {
            ctx->pc = 0x19D894u;
            goto label_19d894;
        }
    }
    ctx->pc = 0x19D6DCu;
    // 0x19d6dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19d6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d6e0: 0x10830058  beq         $a0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x19D6E0u;
    {
        const bool branch_taken_0x19d6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19d6e0) {
            ctx->pc = 0x19D844u;
            goto label_19d844;
        }
    }
    ctx->pc = 0x19D6E8u;
    // 0x19d6e8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D6E8u;
    {
        const bool branch_taken_0x19d6e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d6e8) {
            ctx->pc = 0x19D6F8u;
            goto label_19d6f8;
        }
    }
    ctx->pc = 0x19D6F0u;
    // 0x19d6f0: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x19D6F0u;
    {
        const bool branch_taken_0x19d6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d6f0) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D6F8u;
label_19d6f8:
    // 0x19d6f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19d6f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19d6fc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19d6fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19d700: 0xc048f44  jal         func_123D10
    ctx->pc = 0x19D700u;
    SET_GPR_U32(ctx, 31, 0x19D708u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x19D700u, 0x19D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D708u;
label_19d708:
    // 0x19d708: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x19D708u;
    {
        const bool branch_taken_0x19d708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d708) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D710u;
    // 0x19d710: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d710u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d714: 0xc04e6b0  jal         func_139AC0
    ctx->pc = 0x19D714u;
    SET_GPR_U32(ctx, 31, 0x19D71Cu);
    ctx->pc = 0x139AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139AC0u, 0x19D714u, 0x19D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D71Cu;
label_19d71c:
    // 0x19d71c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d720: 0xa3828a24  sb          $v0, -0x75DC($gp)
    ctx->pc = 0x19d720u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937124), (uint8_t)GPR_U32(ctx, 2));
    // 0x19d724: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d728: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d72c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d72cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d730: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d734: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d738: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d73c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19d73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d740: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x19d740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x19d744: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x19d744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19d748: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x19d748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x19d74c: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x19D74Cu;
    {
        const bool branch_taken_0x19d74c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d74c) {
            ctx->pc = 0x19D7D8u;
            goto label_19d7d8;
        }
    }
    ctx->pc = 0x19D754u;
    // 0x19d754: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d758: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19d758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d75c: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x19d75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x19d760: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D760u;
    {
        const bool branch_taken_0x19d760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d760) {
            ctx->pc = 0x19D774u;
            goto label_19d774;
        }
    }
    ctx->pc = 0x19D768u;
    // 0x19d768: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19d768u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d76c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x19D76Cu;
    {
        const bool branch_taken_0x19d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d76c) {
            ctx->pc = 0x19D7B4u;
            goto label_19d7b4;
        }
    }
    ctx->pc = 0x19D774u;
label_19d774:
    // 0x19d774: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d774u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d778: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19d778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d77c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x19d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19d780: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D780u;
    {
        const bool branch_taken_0x19d780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d780) {
            ctx->pc = 0x19D798u;
            goto label_19d798;
        }
    }
    ctx->pc = 0x19D788u;
    // 0x19d788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19d788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d78c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19d78cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d790: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19D790u;
    {
        const bool branch_taken_0x19d790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d790) {
            ctx->pc = 0x19D7B4u;
            goto label_19d7b4;
        }
    }
    ctx->pc = 0x19D798u;
label_19d798:
    // 0x19d798: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d79c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19d79cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d7a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19d7a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D7A4u;
    {
        const bool branch_taken_0x19d7a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19d7a4) {
            ctx->pc = 0x19D7B4u;
            goto label_19d7b4;
        }
    }
    ctx->pc = 0x19D7ACu;
    // 0x19d7ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d7b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19d7b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19d7b4:
    // 0x19d7b4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x19d7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19d7b8: 0x278280a4  addiu       $v0, $gp, -0x7F5C
    ctx->pc = 0x19d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934692));
    // 0x19d7bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d7c0: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d7c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d7c4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x19d7c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d7c8: 0xc04e648  jal         func_139920
    ctx->pc = 0x19D7C8u;
    SET_GPR_U32(ctx, 31, 0x19D7D0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19D7C8u, 0x19D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7D0u;
label_19d7d0:
    // 0x19d7d0: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x19D7D0u;
    {
        const bool branch_taken_0x19d7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d7d0) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D7D8u;
label_19d7d8:
    // 0x19d7d8: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d7d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d7dc: 0xc050610  jal         func_141840
    ctx->pc = 0x19D7DCu;
    SET_GPR_U32(ctx, 31, 0x19D7E4u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x19D7DCu, 0x19D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D7E4u;
label_19d7e4:
    // 0x19d7e4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19d7e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d7e8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x19d7e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19d7ec: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x19d7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x19d7f0: 0x24633f80  addiu       $v1, $v1, 0x3F80
    ctx->pc = 0x19d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16256));
    // 0x19d7f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19d7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19d7f8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x19d7f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19d7fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19d7fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d800: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19d800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19d804: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D804u;
    {
        const bool branch_taken_0x19d804 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19d804) {
            ctx->pc = 0x19D81Cu;
            goto label_19d81c;
        }
    }
    ctx->pc = 0x19D80Cu;
    // 0x19d80c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19d80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19d810: 0xa3838a24  sb          $v1, -0x75DC($gp)
    ctx->pc = 0x19d810u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937124), (uint8_t)GPR_U32(ctx, 3));
    // 0x19d814: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x19D814u;
    {
        const bool branch_taken_0x19d814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d814) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D81Cu;
label_19d81c:
    // 0x19d81c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x19d81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19d820: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x19d820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x19d824: 0x24423f80  addiu       $v0, $v0, 0x3F80
    ctx->pc = 0x19d824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16256));
    // 0x19d828: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d82c: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d82cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d830: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x19d830u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d834: 0xc04e648  jal         func_139920
    ctx->pc = 0x19D834u;
    SET_GPR_U32(ctx, 31, 0x19D83Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19D834u, 0x19D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D83Cu;
label_19d83c:
    // 0x19d83c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x19D83Cu;
    {
        const bool branch_taken_0x19d83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d83c) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D844u;
label_19d844:
    // 0x19d844: 0x9382883c  lbu         $v0, -0x77C4($gp)
    ctx->pc = 0x19d844u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d848: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19d848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d84c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x19d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x19d850: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19d850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19d854: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x19d854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x19d858: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d85c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x19d85cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x19d860: 0xc048f44  jal         func_123D10
    ctx->pc = 0x19D860u;
    SET_GPR_U32(ctx, 31, 0x19D868u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x19D860u, 0x19D868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D868u;
label_19d868:
    // 0x19d868: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x19D868u;
    {
        const bool branch_taken_0x19d868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d868) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D870u;
    // 0x19d870: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d870u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d874: 0xc04e6b0  jal         func_139AC0
    ctx->pc = 0x19D874u;
    SET_GPR_U32(ctx, 31, 0x19D87Cu);
    ctx->pc = 0x139AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139AC0u, 0x19D874u, 0x19D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D87Cu;
label_19d87c:
    // 0x19d87c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d880: 0xa3838a24  sb          $v1, -0x75DC($gp)
    ctx->pc = 0x19d880u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937124), (uint8_t)GPR_U32(ctx, 3));
    // 0x19d884: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x19d884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19d888: 0xa3838a28  sb          $v1, -0x75D8($gp)
    ctx->pc = 0x19d888u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937128), (uint8_t)GPR_U32(ctx, 3));
    // 0x19d88c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x19D88Cu;
    {
        const bool branch_taken_0x19d88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d88c) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D894u;
label_19d894:
    // 0x19d894: 0x93838a28  lbu         $v1, -0x75D8($gp)
    ctx->pc = 0x19d894u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937128)));
    // 0x19d898: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x19d898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19d89c: 0xa3838a28  sb          $v1, -0x75D8($gp)
    ctx->pc = 0x19d89cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937128), (uint8_t)GPR_U32(ctx, 3));
    // 0x19d8a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19d8a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d8a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19d8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19d8a8: 0x14600040  bnez        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x19D8A8u;
    {
        const bool branch_taken_0x19d8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d8a8) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D8B0u;
    // 0x19d8b0: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x19d8b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x19d8b4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19d8b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d8b8: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d8b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d8bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19d8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d8c0: 0xc062dc0  jal         func_18B700
    ctx->pc = 0x19D8C0u;
    SET_GPR_U32(ctx, 31, 0x19D8C8u);
    ctx->pc = 0x18B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B700u, 0x19D8C0u, 0x19D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8C8u;
label_19d8c8:
    // 0x19d8c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d8c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d8cc: 0xc04f018  jal         func_13C060
    ctx->pc = 0x19D8CCu;
    SET_GPR_U32(ctx, 31, 0x19D8D4u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x19D8CCu, 0x19D8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8D4u;
label_19d8d4:
    // 0x19d8d4: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d8d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d8d8: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x19d8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x19d8dc: 0x72203628  paddub      $a2, $s1, $zero
    ctx->pc = 0x19d8dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x19d8e0: 0xc04ed38  jal         func_13B4E0
    ctx->pc = 0x19D8E0u;
    SET_GPR_U32(ctx, 31, 0x19D8E8u);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x19D8E0u, 0x19D8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8E8u;
label_19d8e8:
    // 0x19d8e8: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d8e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d8ec: 0xc04f504  jal         func_13D410
    ctx->pc = 0x19D8ECu;
    SET_GPR_U32(ctx, 31, 0x19D8F4u);
    ctx->pc = 0x13D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D410u, 0x19D8ECu, 0x19D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8F4u;
label_19d8f4:
    // 0x19d8f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d8f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d8f8: 0xc04e6d8  jal         func_139B60
    ctx->pc = 0x19D8F8u;
    SET_GPR_U32(ctx, 31, 0x19D900u);
    ctx->pc = 0x139B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B60u, 0x19D8F8u, 0x19D900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D900u;
label_19d900:
    // 0x19d900: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d900u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d904: 0xc04e6d8  jal         func_139B60
    ctx->pc = 0x19D904u;
    SET_GPR_U32(ctx, 31, 0x19D90Cu);
    ctx->pc = 0x139B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B60u, 0x19D904u, 0x19D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D90Cu;
label_19d90c:
    // 0x19d90c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d90cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d910: 0x9385883c  lbu         $a1, -0x77C4($gp)
    ctx->pc = 0x19d910u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d914: 0xc054dd0  jal         func_153740
    ctx->pc = 0x19D914u;
    SET_GPR_U32(ctx, 31, 0x19D91Cu);
    ctx->pc = 0x153740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153740u, 0x19D914u, 0x19D91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D91Cu;
label_19d91c:
    // 0x19d91c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19d91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19d920: 0xa3838a24  sb          $v1, -0x75DC($gp)
    ctx->pc = 0x19d920u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937124), (uint8_t)GPR_U32(ctx, 3));
    // 0x19d924: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x19D924u;
    {
        const bool branch_taken_0x19d924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d924) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D92Cu;
label_19d92c:
    // 0x19d92c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19d92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19d930: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x19d930u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x19d934: 0xc048f58  jal         func_123D60
    ctx->pc = 0x19D934u;
    SET_GPR_U32(ctx, 31, 0x19D93Cu);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x19D934u, 0x19D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D93Cu;
label_19d93c:
    // 0x19d93c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x19D93Cu;
    {
        const bool branch_taken_0x19d93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d93c) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D944u;
    // 0x19d944: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d944u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d948: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x19D948u;
    SET_GPR_U32(ctx, 31, 0x19D950u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19D948u, 0x19D950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D950u;
label_19d950:
    // 0x19d950: 0xa3808a24  sb          $zero, -0x75DC($gp)
    ctx->pc = 0x19d950u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937124), (uint8_t)GPR_U32(ctx, 0));
    // 0x19d954: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19d954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19d958: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19d958u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d95c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19D95Cu;
    {
        const bool branch_taken_0x19d95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d95c) {
            ctx->pc = 0x19D9ACu;
            goto label_19d9ac;
        }
    }
    ctx->pc = 0x19D964u;
label_19d964:
    // 0x19d964: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d964u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d968: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x19d968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19d96c: 0xc04e648  jal         func_139920
    ctx->pc = 0x19D96Cu;
    SET_GPR_U32(ctx, 31, 0x19D974u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19D96Cu, 0x19D974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D974u;
label_19d974:
    // 0x19d974: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x19d974u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
    // 0x19d978: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19d978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d97c: 0xc062dc0  jal         func_18B700
    ctx->pc = 0x19D97Cu;
    SET_GPR_U32(ctx, 31, 0x19D984u);
    ctx->pc = 0x18B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B700u, 0x19D97Cu, 0x19D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D984u;
label_19d984:
    // 0x19d984: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d984u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d988: 0xc04f018  jal         func_13C060
    ctx->pc = 0x19D988u;
    SET_GPR_U32(ctx, 31, 0x19D990u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x19D988u, 0x19D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D990u;
label_19d990:
    // 0x19d990: 0xc053030  jal         func_14C0C0
    ctx->pc = 0x19D990u;
    SET_GPR_U32(ctx, 31, 0x19D998u);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x19D990u, 0x19D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D998u;
label_19d998:
    // 0x19d998: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19d998u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19d99c: 0xc04e6d8  jal         func_139B60
    ctx->pc = 0x19D99Cu;
    SET_GPR_U32(ctx, 31, 0x19D9A4u);
    ctx->pc = 0x139B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B60u, 0x19D99Cu, 0x19D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9A4u;
label_19d9a4:
    // 0x19d9a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19d9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19d9a8: 0xa3838a24  sb          $v1, -0x75DC($gp)
    ctx->pc = 0x19d9a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937124), (uint8_t)GPR_U32(ctx, 3));
label_19d9ac:
    // 0x19d9ac: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x19d9acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d9b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d9b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d9b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x19d9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19d9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x19D9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D9C4u;
    // 0x19d9c4: 0x0  nop
    ctx->pc = 0x19d9c4u;
    // NOP
    // 0x19d9c8: 0x0  nop
    ctx->pc = 0x19d9c8u;
    // NOP
    // 0x19d9cc: 0x0  nop
    ctx->pc = 0x19d9ccu;
    // NOP
    ctx->pc = 0x19d9d0u;
}
