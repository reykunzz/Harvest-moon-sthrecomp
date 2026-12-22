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

// Function: sub_0021C9A0
// Address: 0x21c9a0 - 0x21ca30
void sub_0021C9A0_0x21c9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C9A0_0x21c9a0");
#endif

    switch (ctx->pc) {
        case 0x21c9e0u: goto label_21c9e0;
        default: break;
    }

    ctx->pc = 0x21c9a0u;

    // 0x21c9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21c9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21c9a4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x21c9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x21c9a8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c9ac: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x21c9acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x21c9b0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21c9b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21c9b4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x21c9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21c9b8: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x21C9B8u;
    {
        const bool branch_taken_0x21c9b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c9b8) {
            ctx->pc = 0x21CA24u;
            goto label_21ca24;
        }
    }
    ctx->pc = 0x21C9C0u;
    // 0x21c9c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21c9c4: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21C9C4u;
    {
        const bool branch_taken_0x21c9c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c9c4) {
            ctx->pc = 0x21CA08u;
            goto label_21ca08;
        }
    }
    ctx->pc = 0x21C9CCu;
    // 0x21c9cc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21c9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21c9d0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C9D0u;
    {
        const bool branch_taken_0x21c9d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c9d0) {
            ctx->pc = 0x21C9E0u;
            goto label_21c9e0;
        }
    }
    ctx->pc = 0x21C9D8u;
    // 0x21c9d8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21C9D8u;
    {
        const bool branch_taken_0x21c9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c9d8) {
            ctx->pc = 0x21CA24u;
            goto label_21ca24;
        }
    }
    ctx->pc = 0x21C9E0u;
label_21c9e0:
    // 0x21c9e0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21c9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21c9e4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c9e8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21c9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21c9ec: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21c9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c9f0: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x21c9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21c9f4: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x21c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x21c9f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21c9f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21c9fc: 0x0  nop
    ctx->pc = 0x21c9fcu;
    // NOP
    // 0x21ca00: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21ca00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21ca04: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x21ca04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
label_21ca08:
    // 0x21ca08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21ca08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21ca0c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21ca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ca10: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x21ca10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x21ca14: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21ca14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ca18: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x21ca18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21ca1c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21ca1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ca20: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x21ca20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
label_21ca24:
    // 0x21ca24: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21ca24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21ca28: 0x3e00008  jr          $ra
    ctx->pc = 0x21CA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CA30u;
}
