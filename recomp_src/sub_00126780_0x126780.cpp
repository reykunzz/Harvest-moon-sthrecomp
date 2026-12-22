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

// Function: sub_00126780
// Address: 0x126780 - 0x126810
void sub_00126780_0x126780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126780_0x126780");
#endif

    switch (ctx->pc) {
        case 0x1267d4u: goto label_1267d4;
        default: break;
    }

    ctx->pc = 0x126780u;

    // 0x126780: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126780u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126784: 0x0  nop
    ctx->pc = 0x126784u;
    // NOP
    // 0x126788: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x126788u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12678c: 0x0  nop
    ctx->pc = 0x12678cu;
    // NOP
    // 0x126790: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x126790u;
    {
        const bool branch_taken_0x126790 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x126794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126790u;
        // 0x126794: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126790) {
            ctx->pc = 0x1267D8u;
            goto label_1267d8;
        }
    }
    ctx->pc = 0x126798u;
    // 0x126798: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12679c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12679cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1267a0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267a4: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x1267a4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[12]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1267a8: 0xe420ee9c  swc1        $f0, -0x1164($at)
    ctx->pc = 0x1267a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE9Cu, _value); } while (0); }
    // 0x1267ac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267b0: 0xe42ceea0  swc1        $f12, -0x1160($at)
    ctx->pc = 0x1267b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EEA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA0u, _value); } while (0); }
    // 0x1267b4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267b8: 0xac20eea4  sw          $zero, -0x115C($at)
    ctx->pc = 0x1267b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA4u, _value); } while (0);
    // 0x1267bc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267c0: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x1267c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1267c4: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1267c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x1267c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1267CCu;
    {
        const bool branch_taken_0x1267cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1267D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1267CCu;
        // 0x1267d0: 0xa423eec4  sh          $v1, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1267cc) {
            ctx->pc = 0x126804u;
            goto label_126804;
        }
    }
    ctx->pc = 0x1267D4u;
label_1267d4:
    // 0x1267d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1267d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1267d8:
    // 0x1267d8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267dc: 0xac23ee9c  sw          $v1, -0x1164($at)
    ctx->pc = 0x1267dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EE9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE9Cu, _value); } while (0);
    // 0x1267e0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267e4: 0xac20eea0  sw          $zero, -0x1160($at)
    ctx->pc = 0x1267e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA0u, _value); } while (0);
    // 0x1267e8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267ec: 0xac20eea4  sw          $zero, -0x115C($at)
    ctx->pc = 0x1267ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA4u, _value); } while (0);
    // 0x1267f0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1267f4: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x1267f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1267f8: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x1267f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
    // 0x1267fc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1267fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126800: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x126800u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_126804:
    // 0x126804: 0x3e00008  jr          $ra
    ctx->pc = 0x126804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12680Cu;
    // 0x12680c: 0x0  nop
    ctx->pc = 0x12680cu;
    // NOP
    ctx->pc = 0x126810u;
}
