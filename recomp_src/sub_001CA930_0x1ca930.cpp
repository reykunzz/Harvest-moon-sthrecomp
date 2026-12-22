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

// Function: sub_001CA930
// Address: 0x1ca930 - 0x1ca9b0
void sub_001CA930_0x1ca930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA930_0x1ca930");
#endif

    switch (ctx->pc) {
        case 0x1ca978u: goto label_1ca978;
        case 0x1ca988u: goto label_1ca988;
        case 0x1ca994u: goto label_1ca994;
        default: break;
    }

    ctx->pc = 0x1ca930u;

    // 0x1ca930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ca930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ca934: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ca934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ca938: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1ca938u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ca93c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x1ca93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x1ca940: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x1ca940u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ca944: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1ca944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1ca948: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1ca948u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca94c: 0xa7828ae4  sh          $v0, -0x751C($gp)
    ctx->pc = 0x1ca94cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937316), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ca950: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1ca950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ca954: 0xaf828ae0  sw          $v0, -0x7520($gp)
    ctx->pc = 0x1ca954u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937312), GPR_U32(ctx, 2));
    // 0x1ca958: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1ca958u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca95c: 0xa7828adc  sh          $v0, -0x7524($gp)
    ctx->pc = 0x1ca95cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937308), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ca960: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1ca960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ca964: 0xaf828ad8  sw          $v0, -0x7528($gp)
    ctx->pc = 0x1ca964u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937304), GPR_U32(ctx, 2));
    // 0x1ca968: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1ca968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ca96c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ca96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ca970: 0xc059b64  jal         func_166D90
    ctx->pc = 0x1CA970u;
    SET_GPR_U32(ctx, 31, 0x1CA978u);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x1CA970u, 0x1CA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA978u;
label_1ca978:
    // 0x1ca978: 0x97848adc  lhu         $a0, -0x7524($gp)
    ctx->pc = 0x1ca978u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937308)));
    // 0x1ca97c: 0x8f858ad8  lw          $a1, -0x7528($gp)
    ctx->pc = 0x1ca97cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937304)));
    // 0x1ca980: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x1CA980u;
    SET_GPR_U32(ctx, 31, 0x1CA988u);
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x1CA980u, 0x1CA988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA988u;
label_1ca988:
    // 0x1ca988: 0x97848adc  lhu         $a0, -0x7524($gp)
    ctx->pc = 0x1ca988u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937308)));
    // 0x1ca98c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1CA98Cu;
    SET_GPR_U32(ctx, 31, 0x1CA994u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1CA98Cu, 0x1CA994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA994u;
label_1ca994:
    // 0x1ca994: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ca994u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca998: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ca998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ca99c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA9A4u;
    // 0x1ca9a4: 0x0  nop
    ctx->pc = 0x1ca9a4u;
    // NOP
    // 0x1ca9a8: 0x0  nop
    ctx->pc = 0x1ca9a8u;
    // NOP
    // 0x1ca9ac: 0x0  nop
    ctx->pc = 0x1ca9acu;
    // NOP
    ctx->pc = 0x1ca9b0u;
}
