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

// Function: sub_00161330
// Address: 0x161330 - 0x1613c0
void sub_00161330_0x161330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161330_0x161330");
#endif

    switch (ctx->pc) {
        case 0x161378u: goto label_161378;
        case 0x161380u: goto label_161380;
        case 0x1613a0u: goto label_1613a0;
        case 0x1613a8u: goto label_1613a8;
        case 0x1613b0u: goto label_1613b0;
        default: break;
    }

    ctx->pc = 0x161330u;

    // 0x161330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161334: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x161334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x161338: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x161338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x16133c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x16133cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x161340: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x161340u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161344: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161348: 0xa022a2f7  sb          $v0, -0x5D09($at)
    ctx->pc = 0x161348u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
    // 0x16134c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x16134cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161350: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161354: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x161354u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x161358: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16135c: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x16135cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x161360: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161364: 0x9025a2f6  lbu         $a1, -0x5D0A($at)
    ctx->pc = 0x161364u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x161368: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x161368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16136c: 0x2446a2f8  addiu       $a2, $v0, -0x5D08
    ctx->pc = 0x16136cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943480));
    // 0x161370: 0xc059030  jal         func_1640C0
    ctx->pc = 0x161370u;
    SET_GPR_U32(ctx, 31, 0x161378u);
    ctx->pc = 0x1640C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1640C0u, 0x161370u, 0x161378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161378u;
label_161378:
    // 0x161378: 0xc059e98  jal         func_167A60
    ctx->pc = 0x161378u;
    SET_GPR_U32(ctx, 31, 0x161380u);
    ctx->pc = 0x167A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167A60u, 0x161378u, 0x161380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161380u;
label_161380:
    // 0x161380: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x161380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x161384: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x161384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x161388: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x161388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x16138c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16138cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161390: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x161390u;
    {
        const bool branch_taken_0x161390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x161390) {
            ctx->pc = 0x1613A8u;
            goto label_1613a8;
        }
    }
    ctx->pc = 0x161398u;
    // 0x161398: 0xc058ff0  jal         func_163FC0
    ctx->pc = 0x161398u;
    SET_GPR_U32(ctx, 31, 0x1613A0u);
    ctx->pc = 0x163FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163FC0u, 0x161398u, 0x1613A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1613A0u;
label_1613a0:
    // 0x1613a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1613A0u;
    {
        const bool branch_taken_0x1613a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1613a0) {
            ctx->pc = 0x1613B0u;
            goto label_1613b0;
        }
    }
    ctx->pc = 0x1613A8u;
label_1613a8:
    // 0x1613a8: 0xc059024  jal         func_164090
    ctx->pc = 0x1613A8u;
    SET_GPR_U32(ctx, 31, 0x1613B0u);
    ctx->pc = 0x164090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164090u, 0x1613A8u, 0x1613B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1613B0u;
label_1613b0:
    // 0x1613b0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1613b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1613b4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1613b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1613b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1613B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1613B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1613C0u;
}
