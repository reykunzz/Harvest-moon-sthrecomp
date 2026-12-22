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

// Function: sub_001E9800
// Address: 0x1e9800 - 0x1e9a10
void sub_001E9800_0x1e9800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9800_0x1e9800");
#endif

    switch (ctx->pc) {
        case 0x1e987cu: goto label_1e987c;
        case 0x1e9890u: goto label_1e9890;
        case 0x1e9898u: goto label_1e9898;
        case 0x1e98acu: goto label_1e98ac;
        case 0x1e98c0u: goto label_1e98c0;
        case 0x1e9994u: goto label_1e9994;
        case 0x1e99c0u: goto label_1e99c0;
        case 0x1e99c8u: goto label_1e99c8;
        case 0x1e99f4u: goto label_1e99f4;
        default: break;
    }

    ctx->pc = 0x1e9800u;

    // 0x1e9800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e9800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e9804: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e9804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e9808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e980c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e980cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9810: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1e9810u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e9814: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e9814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9818: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e9818u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e981c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e981cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9820: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1e9820u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1e9824: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e9824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9828: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e9828u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e982c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e982cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e9830: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e9830u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9834: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1e9834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e9838: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e9838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e983c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e983cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9840: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e9840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e9844: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9848: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1e9848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e984c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e984cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9850: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1e9850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1e9854: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e9854u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e9858: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1e9858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e985c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e985cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e9860: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E9860u;
    {
        const bool branch_taken_0x1e9860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e9860) {
            ctx->pc = 0x1E9898u;
            goto label_1e9898;
        }
    }
    ctx->pc = 0x1E9868u;
    // 0x1e9868: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e986c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e986cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e9870: 0x244403f0  addiu       $a0, $v0, 0x3F0
    ctx->pc = 0x1e9870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1008));
    // 0x1e9874: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1E9874u;
    SET_GPR_U32(ctx, 31, 0x1E987Cu);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1E9874u, 0x1E987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E987Cu;
label_1e987c:
    // 0x1e987c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e987cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9880: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e9880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e9884: 0x244403a8  addiu       $a0, $v0, 0x3A8
    ctx->pc = 0x1e9884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 936));
    // 0x1e9888: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1E9888u;
    SET_GPR_U32(ctx, 31, 0x1E9890u);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1E9888u, 0x1E9890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9890u;
label_1e9890:
    // 0x1e9890: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E9890u;
    {
        const bool branch_taken_0x1e9890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9890) {
            ctx->pc = 0x1E98C0u;
            goto label_1e98c0;
        }
    }
    ctx->pc = 0x1E9898u;
label_1e9898:
    // 0x1e9898: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e989c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e989cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e98a0: 0x244403cc  addiu       $a0, $v0, 0x3CC
    ctx->pc = 0x1e98a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 972));
    // 0x1e98a4: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1E98A4u;
    SET_GPR_U32(ctx, 31, 0x1E98ACu);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1E98A4u, 0x1E98ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E98ACu;
label_1e98ac:
    // 0x1e98ac: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e98acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e98b0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e98b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e98b4: 0x24440384  addiu       $a0, $v0, 0x384
    ctx->pc = 0x1e98b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 900));
    // 0x1e98b8: 0xc07782c  jal         func_1DE0B0
    ctx->pc = 0x1E98B8u;
    SET_GPR_U32(ctx, 31, 0x1E98C0u);
    ctx->pc = 0x1DE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE0B0u, 0x1E98B8u, 0x1E98C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E98C0u;
label_1e98c0:
    // 0x1e98c0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e98c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e98c4: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1E98C4u;
    {
        const bool branch_taken_0x1e98c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e98c4) {
            ctx->pc = 0x1E99C8u;
            goto label_1e99c8;
        }
    }
    ctx->pc = 0x1E98CCu;
    // 0x1e98cc: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e98ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e98d0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e98d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e98d4: 0x90420121  lbu         $v0, 0x121($v0)
    ctx->pc = 0x1e98d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 289)));
    // 0x1e98d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e98d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e98dc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e98dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e98e0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e98e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e98e4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e98e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e98e8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e98e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e98ec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e98ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e98f0: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e98f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e98f4: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1e98f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e98f8: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e98f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e98fc: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e98fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e9900: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9904: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1e9904u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1e9908: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e9908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e990c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e990cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e9910: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e9910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e9914: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e9914u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9918: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x1e9918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e991c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e991cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e9920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e9920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9924: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e9924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e9928: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e992c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1e992cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e9930: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1e9930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9934: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9938: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x1e9938u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e993c: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e993cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9940: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e9940u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e9944: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9948: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1e9948u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1e994c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e994cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9950: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e9950u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e9954: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e9954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e9958: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e9958u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e995c: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x1e995cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e9960: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e9960u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e9964: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e9964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9968: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e9968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e996c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e996cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9970: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1e9970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e9974: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e9974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9978: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e997c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e9980: 0xc4cc0000  lwc1        $f12, 0x0($a2)
    ctx->pc = 0x1e9980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e9984: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x1e9984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e9988: 0xc44e012c  lwc1        $f14, 0x12C($v0)
    ctx->pc = 0x1e9988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1e998c: 0xc057010  jal         func_15C040
    ctx->pc = 0x1E998Cu;
    SET_GPR_U32(ctx, 31, 0x1E9994u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x1E998Cu, 0x1E9994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9994u;
label_1e9994:
    // 0x1e9994: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9998: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e9998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e999c: 0x90420121  lbu         $v0, 0x121($v0)
    ctx->pc = 0x1e999cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 289)));
    // 0x1e99a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e99a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e99a4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e99a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e99a8: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e99a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e99ac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e99acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e99b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e99b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e99b4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e99b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e99b8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1E99B8u;
    SET_GPR_U32(ctx, 31, 0x1E99C0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1E99B8u, 0x1E99C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E99C0u;
label_1e99c0:
    // 0x1e99c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E99C0u;
    {
        const bool branch_taken_0x1e99c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e99c0) {
            ctx->pc = 0x1E99F4u;
            goto label_1e99f4;
        }
    }
    ctx->pc = 0x1E99C8u;
label_1e99c8:
    // 0x1e99c8: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e99c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e99cc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e99ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e99d0: 0x90420121  lbu         $v0, 0x121($v0)
    ctx->pc = 0x1e99d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 289)));
    // 0x1e99d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e99d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e99d8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e99d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e99dc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e99dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e99e0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e99e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e99e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e99e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e99e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e99e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e99ec: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1E99ECu;
    SET_GPR_U32(ctx, 31, 0x1E99F4u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1E99ECu, 0x1E99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E99F4u;
label_1e99f4:
    // 0x1e99f4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e99f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e99f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e99f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e99fc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e99fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e9a00: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9A08u;
    // 0x1e9a08: 0x0  nop
    ctx->pc = 0x1e9a08u;
    // NOP
    // 0x1e9a0c: 0x0  nop
    ctx->pc = 0x1e9a0cu;
    // NOP
    ctx->pc = 0x1e9a10u;
}
