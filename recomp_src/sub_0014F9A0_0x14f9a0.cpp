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

// Function: sub_0014F9A0
// Address: 0x14f9a0 - 0x14fa10
void sub_0014F9A0_0x14f9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F9A0_0x14f9a0");
#endif

    ctx->pc = 0x14f9a0u;

    // 0x14f9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f9a4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x14f9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x14f9a8: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x14f9a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x14f9ac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14f9acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14f9b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x14f9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14f9b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x14f9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f9b8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x14f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14f9bc: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x14f9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x14f9c0: 0x24631d00  addiu       $v1, $v1, 0x1D00
    ctx->pc = 0x14f9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
    // 0x14f9c4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x14f9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f9c8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14f9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14f9cc: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x14f9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x14f9d0: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x14f9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f9d4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x14f9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f9d8: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x14f9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f9dc: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x14f9dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x14f9e0: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x14f9e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x14f9e4: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x14f9e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x14f9e8: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x14f9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x14f9ec: 0xc4820010  lwc1        $f2, 0x10($a0)
    ctx->pc = 0x14f9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14f9f0: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x14f9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14f9f4: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x14f9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f9f8: 0xe4620010  swc1        $f2, 0x10($v1)
    ctx->pc = 0x14f9f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x14f9fc: 0xe4610014  swc1        $f1, 0x14($v1)
    ctx->pc = 0x14f9fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x14fa00: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x14fa00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x14fa04: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14fa04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14fa08: 0x3e00008  jr          $ra
    ctx->pc = 0x14FA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14FA10u;
}
