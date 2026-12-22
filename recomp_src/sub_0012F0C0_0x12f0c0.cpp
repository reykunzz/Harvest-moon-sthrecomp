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

// Function: sub_0012F0C0
// Address: 0x12f0c0 - 0x12f1b0
void sub_0012F0C0_0x12f0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F0C0_0x12f0c0");
#endif

    switch (ctx->pc) {
        case 0x12f0d4u: goto label_12f0d4;
        case 0x12f0e0u: goto label_12f0e0;
        case 0x12f0e8u: goto label_12f0e8;
        case 0x12f0f4u: goto label_12f0f4;
        case 0x12f0fcu: goto label_12f0fc;
        case 0x12f104u: goto label_12f104;
        case 0x12f110u: goto label_12f110;
        default: break;
    }

    ctx->pc = 0x12f0c0u;

    // 0x12f0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12f0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12f0c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12f0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12f0c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f0cc: 0xc04be70  jal         func_12F9C0
    ctx->pc = 0x12F0CCu;
    SET_GPR_U32(ctx, 31, 0x12F0D4u);
    ctx->pc = 0x12F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F9C0u, 0x12F0CCu, 0x12F0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F0D4u;
label_12f0d4:
    // 0x12f0d4: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x12f0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x12f0d8: 0xc04bebc  jal         func_12FAF0
    ctx->pc = 0x12F0D8u;
    SET_GPR_U32(ctx, 31, 0x12F0E0u);
    ctx->pc = 0x12FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FAF0u, 0x12F0D8u, 0x12F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F0E0u;
label_12f0e0:
    // 0x12f0e0: 0xc04bb90  jal         func_12EE40
    ctx->pc = 0x12F0E0u;
    SET_GPR_U32(ctx, 31, 0x12F0E8u);
    ctx->pc = 0x12EE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EE40u, 0x12F0E0u, 0x12F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F0E8u;
label_12f0e8:
    // 0x12f0e8: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x12f0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x12f0ec: 0xc04b900  jal         func_12E400
    ctx->pc = 0x12F0ECu;
    SET_GPR_U32(ctx, 31, 0x12F0F4u);
    ctx->pc = 0x12E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E400u, 0x12F0ECu, 0x12F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F0F4u;
label_12f0f4:
    // 0x12f0f4: 0xc04ba60  jal         func_12E980
    ctx->pc = 0x12F0F4u;
    SET_GPR_U32(ctx, 31, 0x12F0FCu);
    ctx->pc = 0x12E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E980u, 0x12F0F4u, 0x12F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F0FCu;
label_12f0fc:
    // 0x12f0fc: 0xc04ba8c  jal         func_12EA30
    ctx->pc = 0x12F0FCu;
    SET_GPR_U32(ctx, 31, 0x12F104u);
    ctx->pc = 0x12EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EA30u, 0x12F0FCu, 0x12F104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F104u;
label_12f104:
    // 0x12f104: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12f104u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f108: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x12F108u;
    {
        const bool branch_taken_0x12f108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f108) {
            ctx->pc = 0x12F180u;
            goto label_12f180;
        }
    }
    ctx->pc = 0x12F110u;
label_12f110:
    // 0x12f110: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12f110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12f114: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f114u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f118: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f11c: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f120: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f124: 0xa460000c  sh          $zero, 0xC($v1)
    ctx->pc = 0x12f124u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x12f128: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12f128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12f12c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f12cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f130: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f134: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f138: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f13c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x12f13cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x12f140: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12f140u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f144: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12f144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12f148: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f14c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f14cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f150: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f154: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f158: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12f158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12f15c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12f15cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f160: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12f160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12f164: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12f164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12f168: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12f168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12f16c: 0x2463ff50  addiu       $v1, $v1, -0xB0
    ctx->pc = 0x12f16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967120));
    // 0x12f170: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12f170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12f174: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x12f174u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x12f178: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x12f178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12f17c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x12f17cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_12f180:
    // 0x12f180: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12f180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12f184: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x12f184u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12f188: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x12F188u;
    {
        const bool branch_taken_0x12f188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f188) {
            ctx->pc = 0x12F110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f110;
        }
    }
    ctx->pc = 0x12F190u;
    // 0x12f190: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12f190u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f198: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12f198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12f19c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F1A4u;
    // 0x12f1a4: 0x0  nop
    ctx->pc = 0x12f1a4u;
    // NOP
    // 0x12f1a8: 0x0  nop
    ctx->pc = 0x12f1a8u;
    // NOP
    // 0x12f1ac: 0x0  nop
    ctx->pc = 0x12f1acu;
    // NOP
    ctx->pc = 0x12f1b0u;
}
