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

// Function: sub_00126A30
// Address: 0x126a30 - 0x126a90
void sub_00126A30_0x126a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126A30_0x126a30");
#endif

    switch (ctx->pc) {
        case 0x126a70u: goto label_126a70;
        default: break;
    }

    ctx->pc = 0x126a30u;

    // 0x126a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x126a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x126a34: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x126a34u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x126a38: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x126a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x126a3c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a40: 0xe420ee70  swc1        $f0, -0x1190($at)
    ctx->pc = 0x126a40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE70u, _value); } while (0); }
    // 0x126a44: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x126a44u;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x126a48: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a4c: 0xe420ee74  swc1        $f0, -0x118C($at)
    ctx->pc = 0x126a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE74u, _value); } while (0); }
    // 0x126a50: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a54: 0xe42eee78  swc1        $f14, -0x1188($at)
    ctx->pc = 0x126a54u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE78u, _value); } while (0); }
    // 0x126a58: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126a5c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a60: 0xac22ee7c  sw          $v0, -0x1184($at)
    ctx->pc = 0x126a60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EE7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE7Cu, _value); } while (0);
    // 0x126a64: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x126a68: 0xc04a240  jal         func_128900
    ctx->pc = 0x126A68u;
    SET_GPR_U32(ctx, 31, 0x126A70u);
    ctx->pc = 0x126A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126A68u;
    // 0x126a6c: 0x2444ee70  addiu       $a0, $v0, -0x1190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x126A68u, 0x126A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126A70u;
label_126a70:
    // 0x126a70: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a74: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x126a74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126a78: 0x34630800  ori         $v1, $v1, 0x800
    ctx->pc = 0x126a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
    // 0x126a7c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a80: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x126a80u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
    // 0x126a84: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x126a84u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126a88: 0x3e00008  jr          $ra
    ctx->pc = 0x126A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126A88u;
        // 0x126a8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126A90u;
}
