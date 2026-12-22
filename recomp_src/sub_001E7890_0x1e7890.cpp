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

// Function: sub_001E7890
// Address: 0x1e7890 - 0x1e7910
void sub_001E7890_0x1e7890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7890_0x1e7890");
#endif

    switch (ctx->pc) {
        case 0x1e78c0u: goto label_1e78c0;
        default: break;
    }

    ctx->pc = 0x1e7890u;

    // 0x1e7890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e7894: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e7894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e7898: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e7898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e789c: 0x9063002e  lbu         $v1, 0x2E($v1)
    ctx->pc = 0x1e789cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x1e78a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e78a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e78a4: 0x30640003  andi        $a0, $v1, 0x3
    ctx->pc = 0x1e78a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1e78a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e78a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e78ac: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E78ACu;
    {
        const bool branch_taken_0x1e78ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e78ac) {
            ctx->pc = 0x1E78F8u;
            goto label_1e78f8;
        }
    }
    ctx->pc = 0x1E78B4u;
    // 0x1e78b4: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x1e78b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1e78b8: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1E78B8u;
    SET_GPR_U32(ctx, 31, 0x1E78C0u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1E78B8u, 0x1E78C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E78C0u;
label_1e78c0:
    // 0x1e78c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1e78c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1e78c4: 0x94233fa0  lhu         $v1, 0x3FA0($at)
    ctx->pc = 0x1e78c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x833FA0u));
    // 0x1e78c8: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x1e78c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1e78cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1e78ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1e78d0: 0xa4233fa0  sh          $v1, 0x3FA0($at)
    ctx->pc = 0x1e78d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x833FA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x833FA0u, _value); } while (0);
    // 0x1e78d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1e78d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1e78d8: 0x94233fa0  lhu         $v1, 0x3FA0($at)
    ctx->pc = 0x1e78d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x833FA0u));
    // 0x1e78dc: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1e78dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1e78e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1e78e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1e78e4: 0xa4233fa0  sh          $v1, 0x3FA0($at)
    ctx->pc = 0x1e78e4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x833FA0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x833FA0u, _value); } while (0);
    // 0x1e78e8: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e78e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e78ec: 0x9083002e  lbu         $v1, 0x2E($a0)
    ctx->pc = 0x1e78ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1e78f0: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x1e78f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x1e78f4: 0xa083002e  sb          $v1, 0x2E($a0)
    ctx->pc = 0x1e78f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 46), (uint8_t)GPR_U32(ctx, 3));
label_1e78f8:
    // 0x1e78f8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e78f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e78fc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e78fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e7900: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7908u;
    // 0x1e7908: 0x0  nop
    ctx->pc = 0x1e7908u;
    // NOP
    // 0x1e790c: 0x0  nop
    ctx->pc = 0x1e790cu;
    // NOP
    ctx->pc = 0x1e7910u;
}
