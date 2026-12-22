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

// Function: sub_001485D0
// Address: 0x1485d0 - 0x148670
void sub_001485D0_0x1485d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001485D0_0x1485d0");
#endif

    switch (ctx->pc) {
        case 0x1485ecu: goto label_1485ec;
        case 0x148608u: goto label_148608;
        case 0x148624u: goto label_148624;
        case 0x148640u: goto label_148640;
        case 0x14865cu: goto label_14865c;
        default: break;
    }

    ctx->pc = 0x1485d0u;

    // 0x1485d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1485d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1485d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1485d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1485d8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1485d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1485dc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1485dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1485e0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1485e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1485e4: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x1485E4u;
    SET_GPR_U32(ctx, 31, 0x1485ECu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1485E4u, 0x1485ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1485ECu;
label_1485ec:
    // 0x1485ec: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1485ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1485f0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1485f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1485f4: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x1485f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x1485f8: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1485f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1485fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1485fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148600: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x148600u;
    SET_GPR_U32(ctx, 31, 0x148608u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x148600u, 0x148608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148608u;
label_148608:
    // 0x148608: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x148608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14860c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14860cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148610: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x148610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x148614: 0x3446a000  ori         $a2, $v0, 0xA000
    ctx->pc = 0x148614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x148618: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x148618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14861c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x14861Cu;
    SET_GPR_U32(ctx, 31, 0x148624u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x14861Cu, 0x148624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148624u;
label_148624:
    // 0x148624: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x148624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x148628: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14862c: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x14862cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x148630: 0x3446b000  ori         $a2, $v0, 0xB000
    ctx->pc = 0x148630u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x148634: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x148634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x148638: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x148638u;
    SET_GPR_U32(ctx, 31, 0x148640u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x148638u, 0x148640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148640u;
label_148640:
    // 0x148640: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x148640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x148644: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148644u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148648: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x148648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x14864c: 0x3446c000  ori         $a2, $v0, 0xC000
    ctx->pc = 0x14864cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x148650: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x148650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x148654: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x148654u;
    SET_GPR_U32(ctx, 31, 0x14865Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x148654u, 0x14865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14865Cu;
label_14865c:
    // 0x14865c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14865cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148660: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x148660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x148664: 0x3e00008  jr          $ra
    ctx->pc = 0x148664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14866Cu;
    // 0x14866c: 0x0  nop
    ctx->pc = 0x14866cu;
    // NOP
    ctx->pc = 0x148670u;
}
