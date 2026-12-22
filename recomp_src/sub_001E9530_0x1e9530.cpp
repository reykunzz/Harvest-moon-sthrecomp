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

// Function: sub_001E9530
// Address: 0x1e9530 - 0x1e9580
void sub_001E9530_0x1e9530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9530_0x1e9530");
#endif

    switch (ctx->pc) {
        case 0x1e9540u: goto label_1e9540;
        case 0x1e956cu: goto label_1e956c;
        default: break;
    }

    ctx->pc = 0x1e9530u;

    // 0x1e9530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9534: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e9534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e9538: 0xc07a774  jal         func_1E9DD0
    ctx->pc = 0x1E9538u;
    SET_GPR_U32(ctx, 31, 0x1E9540u);
    ctx->pc = 0x1E9DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9DD0u, 0x1E9538u, 0x1E9540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9540u;
label_1e9540:
    // 0x1e9540: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e9540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e9544: 0x34425180  ori         $v0, $v0, 0x5180
    ctx->pc = 0x1e9544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20864);
    // 0x1e9548: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e9548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e954c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e954cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9550: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x1e9550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e9554: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9558: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1e9558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1e955c: 0xc46c0418  lwc1        $f12, 0x418($v1)
    ctx->pc = 0x1e955cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e9560: 0xc44d041c  lwc1        $f13, 0x41C($v0)
    ctx->pc = 0x1e9560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1052)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1e9564: 0xc07a6ec  jal         func_1E9BB0
    ctx->pc = 0x1E9564u;
    SET_GPR_U32(ctx, 31, 0x1E956Cu);
    ctx->pc = 0x1E9BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9BB0u, 0x1E9564u, 0x1E956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E956Cu;
label_1e956c:
    // 0x1e956c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e956cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9570: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9574: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E957Cu;
    // 0x1e957c: 0x0  nop
    ctx->pc = 0x1e957cu;
    // NOP
    ctx->pc = 0x1e9580u;
}
