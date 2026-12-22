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

// Function: sub_00126840
// Address: 0x126840 - 0x1268d0
void sub_00126840_0x126840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126840_0x126840");
#endif

    switch (ctx->pc) {
        case 0x126894u: goto label_126894;
        default: break;
    }

    ctx->pc = 0x126840u;

    // 0x126840: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126840u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126844: 0x0  nop
    ctx->pc = 0x126844u;
    // NOP
    // 0x126848: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x126848u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12684c: 0x0  nop
    ctx->pc = 0x12684cu;
    // NOP
    // 0x126850: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x126850u;
    {
        const bool branch_taken_0x126850 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x126854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126850u;
        // 0x126854: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126850) {
            ctx->pc = 0x126898u;
            goto label_126898;
        }
    }
    ctx->pc = 0x126858u;
    // 0x126858: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12685c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12685cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126860: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126864: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x126864u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[12]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x126868: 0xe420eea8  swc1        $f0, -0x1158($at)
    ctx->pc = 0x126868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EEA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA8u, _value); } while (0); }
    // 0x12686c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12686cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126870: 0xe42ceeac  swc1        $f12, -0x1154($at)
    ctx->pc = 0x126870u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EEACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEACu, _value); } while (0); }
    // 0x126874: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126878: 0xac20eeb0  sw          $zero, -0x1150($at)
    ctx->pc = 0x126878u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEB0u, _value); } while (0);
    // 0x12687c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12687cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126880: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x126880u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126884: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x126884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x126888: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12688c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12688Cu;
    {
        const bool branch_taken_0x12688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12688Cu;
        // 0x126890: 0xa423eec4  sh          $v1, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12688c) {
            ctx->pc = 0x1268C4u;
            goto label_1268c4;
        }
    }
    ctx->pc = 0x126894u;
label_126894:
    // 0x126894: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_126898:
    // 0x126898: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12689c: 0xac23eea8  sw          $v1, -0x1158($at)
    ctx->pc = 0x12689cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA8u, _value); } while (0);
    // 0x1268a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1268a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1268a4: 0xac20eeac  sw          $zero, -0x1154($at)
    ctx->pc = 0x1268a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEACu, _value); } while (0);
    // 0x1268a8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1268a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1268ac: 0xac20eeb0  sw          $zero, -0x1150($at)
    ctx->pc = 0x1268acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEB0u, _value); } while (0);
    // 0x1268b0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1268b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1268b4: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x1268b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1268b8: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x1268b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x1268bc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1268bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1268c0: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x1268c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_1268c4:
    // 0x1268c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1268C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1268C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1268CCu;
    // 0x1268cc: 0x0  nop
    ctx->pc = 0x1268ccu;
    // NOP
    ctx->pc = 0x1268d0u;
}
