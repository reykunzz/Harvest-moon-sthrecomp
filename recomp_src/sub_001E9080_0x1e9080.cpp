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

// Function: sub_001E9080
// Address: 0x1e9080 - 0x1e9130
void sub_001E9080_0x1e9080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9080_0x1e9080");
#endif

    switch (ctx->pc) {
        case 0x1e9090u: goto label_1e9090;
        case 0x1e90b0u: goto label_1e90b0;
        case 0x1e90c4u: goto label_1e90c4;
        case 0x1e90d8u: goto label_1e90d8;
        case 0x1e9104u: goto label_1e9104;
        case 0x1e910cu: goto label_1e910c;
        case 0x1e9118u: goto label_1e9118;
        default: break;
    }

    ctx->pc = 0x1e9080u;

    // 0x1e9080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9084: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9088: 0xc07a44c  jal         func_1E9130
    ctx->pc = 0x1E9088u;
    SET_GPR_U32(ctx, 31, 0x1E9090u);
    ctx->pc = 0x1E9130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9130u, 0x1E9088u, 0x1E9090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9090u;
label_1e9090:
    // 0x1e9090: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9094: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9094u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9098: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1e9098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1e909c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1e909cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1e90a0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1e90a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e90a4: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x1e90a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1e90a8: 0xc077708  jal         func_1DDC20
    ctx->pc = 0x1E90A8u;
    SET_GPR_U32(ctx, 31, 0x1E90B0u);
    ctx->pc = 0x1DDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC20u, 0x1E90A8u, 0x1E90B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90B0u;
label_1e90b0:
    // 0x1e90b0: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e90b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e90b4: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x1e90b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1e90b8: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x1e90b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e90bc: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x1E90BCu;
    SET_GPR_U32(ctx, 31, 0x1E90C4u);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x1E90BCu, 0x1E90C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90C4u;
label_1e90c4:
    // 0x1e90c4: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e90c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e90c8: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x1e90c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1e90cc: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x1e90ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e90d0: 0xc0777fc  jal         func_1DDFF0
    ctx->pc = 0x1E90D0u;
    SET_GPR_U32(ctx, 31, 0x1E90D8u);
    ctx->pc = 0x1DDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDFF0u, 0x1E90D0u, 0x1E90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90D8u;
label_1e90d8:
    // 0x1e90d8: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e90d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e90dc: 0x34425180  ori         $v0, $v0, 0x5180
    ctx->pc = 0x1e90dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20864);
    // 0x1e90e0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e90e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e90e4: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e90e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e90e8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x1e90e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e90ec: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e90ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e90f0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e90f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e90f4: 0xc46c0418  lwc1        $f12, 0x418($v1)
    ctx->pc = 0x1e90f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e90f8: 0xc44d041c  lwc1        $f13, 0x41C($v0)
    ctx->pc = 0x1e90f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e90fc: 0xc07a6ec  jal         func_1E9BB0
    ctx->pc = 0x1E90FCu;
    SET_GPR_U32(ctx, 31, 0x1E9104u);
    ctx->pc = 0x1E9BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9BB0u, 0x1E90FCu, 0x1E9104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9104u;
label_1e9104:
    // 0x1e9104: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1E9104u;
    SET_GPR_U32(ctx, 31, 0x1E910Cu);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1E9104u, 0x1E910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E910Cu;
label_1e910c:
    // 0x1e910c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e910cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e9110: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E9110u;
    SET_GPR_U32(ctx, 31, 0x1E9118u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E9110u, 0x1E9118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9118u;
label_1e9118:
    // 0x1e9118: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e9118u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e911c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e911cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9120: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9128u;
    // 0x1e9128: 0x0  nop
    ctx->pc = 0x1e9128u;
    // NOP
    // 0x1e912c: 0x0  nop
    ctx->pc = 0x1e912cu;
    // NOP
    ctx->pc = 0x1e9130u;
}
