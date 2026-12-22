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

// Function: sub_001CF030
// Address: 0x1cf030 - 0x1cf090
void sub_001CF030_0x1cf030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF030_0x1cf030");
#endif

    switch (ctx->pc) {
        case 0x1cf07cu: goto label_1cf07c;
        default: break;
    }

    ctx->pc = 0x1cf030u;

    // 0x1cf030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf034: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cf038: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf03c: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x1cf03cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1cf040: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf044: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cf044u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cf048: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf04c: 0x94223fa0  lhu         $v0, 0x3FA0($at)
    ctx->pc = 0x1cf04cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x833FA0u));
    // 0x1cf050: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1cf050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1cf054: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf058: 0xa4223fa0  sh          $v0, 0x3FA0($at)
    ctx->pc = 0x1cf058u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833FA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x833FA0u, _value); } while (0);
    // 0x1cf05c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf05cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf060: 0x94223fa0  lhu         $v0, 0x3FA0($at)
    ctx->pc = 0x1cf060u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x833FA0u));
    // 0x1cf064: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x1cf064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x1cf068: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf06c: 0xa4223fa0  sh          $v0, 0x3FA0($at)
    ctx->pc = 0x1cf06cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x833FA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x833FA0u, _value); } while (0);
    // 0x1cf070: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x1cf070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1cf074: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1CF074u;
    SET_GPR_U32(ctx, 31, 0x1CF07Cu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1CF074u, 0x1CF07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF07Cu;
label_1cf07c:
    // 0x1cf07c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf07cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf080: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf084: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF08Cu;
    // 0x1cf08c: 0x0  nop
    ctx->pc = 0x1cf08cu;
    // NOP
    ctx->pc = 0x1cf090u;
}
