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

// Function: sub_001EA340
// Address: 0x1ea340 - 0x1ea3a0
void sub_001EA340_0x1ea340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA340_0x1ea340");
#endif

    switch (ctx->pc) {
        case 0x1ea364u: goto label_1ea364;
        default: break;
    }

    ctx->pc = 0x1ea340u;

    // 0x1ea340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea344: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ea344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ea348: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea34c: 0x80430007  lb          $v1, 0x7($v0)
    ctx->pc = 0x1ea34cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1ea350: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea354: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1ea354u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ea358: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x1ea358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1ea35c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1EA35Cu;
    SET_GPR_U32(ctx, 31, 0x1EA364u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1EA35Cu, 0x1EA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA364u;
label_1ea364:
    // 0x1ea364: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ea364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ea368: 0x94233fa0  lhu         $v1, 0x3FA0($at)
    ctx->pc = 0x1ea368u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x833FA0u));
    // 0x1ea36c: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x1ea36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1ea370: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ea370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ea374: 0xa4233fa0  sh          $v1, 0x3FA0($at)
    ctx->pc = 0x1ea374u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x833FA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x833FA0u, _value); } while (0);
    // 0x1ea378: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ea378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ea37c: 0x94233fa0  lhu         $v1, 0x3FA0($at)
    ctx->pc = 0x1ea37cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x833FA0u));
    // 0x1ea380: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1ea380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1ea384: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ea384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ea388: 0xa4233fa0  sh          $v1, 0x3FA0($at)
    ctx->pc = 0x1ea388u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x833FA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x833FA0u, _value); } while (0);
    // 0x1ea38c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ea38cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea390: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ea390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea394: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA39Cu;
    // 0x1ea39c: 0x0  nop
    ctx->pc = 0x1ea39cu;
    // NOP
    ctx->pc = 0x1ea3a0u;
}
