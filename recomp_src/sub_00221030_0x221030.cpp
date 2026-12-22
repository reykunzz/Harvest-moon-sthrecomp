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

// Function: sub_00221030
// Address: 0x221030 - 0x2210c0
void sub_00221030_0x221030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221030_0x221030");
#endif

    ctx->pc = 0x221030u;

    // 0x221030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221034: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x221034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x221038: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x221038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x22103c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x22103cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x221040: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x221040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221044: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x221044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x221048: 0x3c034315  lui         $v1, 0x4315
    ctx->pc = 0x221048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17173 << 16));
    // 0x22104c: 0x34634090  ori         $v1, $v1, 0x4090
    ctx->pc = 0x22104cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16528);
    // 0x221050: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x221050u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x221054: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x221054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x221058: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x221058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x22105c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x22105cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x221060: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x221060u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x221064: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x221064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x221068: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x221068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x22106c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x22106cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221070: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x221070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x221074: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x221074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x221078: 0x3c034315  lui         $v1, 0x4315
    ctx->pc = 0x221078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17173 << 16));
    // 0x22107c: 0x34634090  ori         $v1, $v1, 0x4090
    ctx->pc = 0x22107cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16528);
    // 0x221080: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x221080u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x221084: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x221084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x221088: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x221088u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x22108c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x22108cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x221090: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x221090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x221094: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x221094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x221098: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x221098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22109c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x22109cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2210a0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2210a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2210a4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x2210a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x2210a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2210a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2210ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2210ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2210ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2210B4u;
    // 0x2210b4: 0x0  nop
    ctx->pc = 0x2210b4u;
    // NOP
    // 0x2210b8: 0x0  nop
    ctx->pc = 0x2210b8u;
    // NOP
    // 0x2210bc: 0x0  nop
    ctx->pc = 0x2210bcu;
    // NOP
    ctx->pc = 0x2210c0u;
}
