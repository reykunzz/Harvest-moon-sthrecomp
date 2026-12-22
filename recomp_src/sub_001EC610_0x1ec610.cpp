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

// Function: sub_001EC610
// Address: 0x1ec610 - 0x1ec660
void sub_001EC610_0x1ec610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC610_0x1ec610");
#endif

    ctx->pc = 0x1ec610u;

    // 0x1ec610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ec614: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1ec614u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec618: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1ec618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ec61c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec620: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ec620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ec624: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1ec624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1ec628: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1ec628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ec62c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1ec62cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1ec630: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec634: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x1ec634u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec638: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x1ec638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ec63c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec640: 0x2463004c  addiu       $v1, $v1, 0x4C
    ctx->pc = 0x1ec640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 76));
    // 0x1ec644: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec644u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec648: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec64c: 0xa0640009  sb          $a0, 0x9($v1)
    ctx->pc = 0x1ec64cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec650: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ec650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ec654: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC65Cu;
    // 0x1ec65c: 0x0  nop
    ctx->pc = 0x1ec65cu;
    // NOP
    ctx->pc = 0x1ec660u;
}
