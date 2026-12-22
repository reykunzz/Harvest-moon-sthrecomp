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

// Function: sub_001BF620
// Address: 0x1bf620 - 0x1bf6e0
void sub_001BF620_0x1bf620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF620_0x1bf620");
#endif

    switch (ctx->pc) {
        case 0x1bf670u: goto label_1bf670;
        default: break;
    }

    ctx->pc = 0x1bf620u;

    // 0x1bf620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bf620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bf624: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1bf624u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bf628: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1bf628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf62c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BF62Cu;
    {
        const bool branch_taken_0x1bf62c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf62c) {
            ctx->pc = 0x1BF670u;
            goto label_1bf670;
        }
    }
    ctx->pc = 0x1BF634u;
    // 0x1bf634: 0x93838ab4  lbu         $v1, -0x754C($gp)
    ctx->pc = 0x1bf634u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937268)));
    // 0x1bf638: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bf638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bf63c: 0xa3838ab4  sb          $v1, -0x754C($gp)
    ctx->pc = 0x1bf63cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937268), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bf640: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf644: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf648: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x1bf648u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf64c: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BF64Cu;
    {
        const bool branch_taken_0x1bf64c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf64c) {
            ctx->pc = 0x1BF6A4u;
            goto label_1bf6a4;
        }
    }
    ctx->pc = 0x1BF654u;
    // 0x1bf654: 0x93838938  lbu         $v1, -0x76C8($gp)
    ctx->pc = 0x1bf654u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936888)));
    // 0x1bf658: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1bf658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1bf65c: 0xa3838938  sb          $v1, -0x76C8($gp)
    ctx->pc = 0x1bf65cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936888), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bf660: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bf660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bf664: 0xa3838ab4  sb          $v1, -0x754C($gp)
    ctx->pc = 0x1bf664u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937268), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bf668: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1BF668u;
    {
        const bool branch_taken_0x1bf668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf668) {
            ctx->pc = 0x1BF6A4u;
            goto label_1bf6a4;
        }
    }
    ctx->pc = 0x1BF670u;
label_1bf670:
    // 0x1bf670: 0x93838ab0  lbu         $v1, -0x7550($gp)
    ctx->pc = 0x1bf670u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937264)));
    // 0x1bf674: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bf674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bf678: 0xa3838ab0  sb          $v1, -0x7550($gp)
    ctx->pc = 0x1bf678u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937264), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bf67c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf680: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf684: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x1bf684u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bf688: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF688u;
    {
        const bool branch_taken_0x1bf688 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf688) {
            ctx->pc = 0x1BF6A4u;
            goto label_1bf6a4;
        }
    }
    ctx->pc = 0x1BF690u;
    // 0x1bf690: 0x9383893c  lbu         $v1, -0x76C4($gp)
    ctx->pc = 0x1bf690u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936892)));
    // 0x1bf694: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1bf694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1bf698: 0xa383893c  sb          $v1, -0x76C4($gp)
    ctx->pc = 0x1bf698u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936892), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bf69c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bf69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bf6a0: 0xa3838ab0  sb          $v1, -0x7550($gp)
    ctx->pc = 0x1bf6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937264), (uint8_t)GPR_U32(ctx, 3));
label_1bf6a4:
    // 0x1bf6a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf6a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf6a8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf6ac: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1bf6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1bf6b0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1bf6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1bf6b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf6b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf6b8: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bf6b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf6bc: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1bf6bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1bf6c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf6c4: 0xa023a004  sb          $v1, -0x5FFC($at)
    ctx->pc = 0x1bf6c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1bf6c8: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1bf6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bf6cc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1bf6ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bf6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF6D8u;
    // 0x1bf6d8: 0x0  nop
    ctx->pc = 0x1bf6d8u;
    // NOP
    // 0x1bf6dc: 0x0  nop
    ctx->pc = 0x1bf6dcu;
    // NOP
    ctx->pc = 0x1bf6e0u;
}
