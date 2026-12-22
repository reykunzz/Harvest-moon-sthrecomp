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

// Function: sub_001E05C0
// Address: 0x1e05c0 - 0x1e0670
void sub_001E05C0_0x1e05c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E05C0_0x1e05c0");
#endif

    switch (ctx->pc) {
        case 0x1e05f0u: goto label_1e05f0;
        case 0x1e060cu: goto label_1e060c;
        case 0x1e0628u: goto label_1e0628;
        case 0x1e0630u: goto label_1e0630;
        case 0x1e0638u: goto label_1e0638;
        case 0x1e0640u: goto label_1e0640;
        case 0x1e0648u: goto label_1e0648;
        case 0x1e0654u: goto label_1e0654;
        default: break;
    }

    ctx->pc = 0x1e05c0u;

    // 0x1e05c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e05c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e05c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e05c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e05c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e05c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e05cc: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e05ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e05d0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e05d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e05d4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1e05d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1e05d8: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1e05d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1e05dc: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e05dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e05e0: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1e05e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1e05e4: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x1e05e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1e05e8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E05E8u;
    SET_GPR_U32(ctx, 31, 0x1E05F0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E05E8u, 0x1E05F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05F0u;
label_1e05f0:
    // 0x1e05f0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1e05f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1e05f4: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1e05f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1e05f8: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e05f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e05fc: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1e05fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e0600: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x1e0600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1e0604: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E0604u;
    SET_GPR_U32(ctx, 31, 0x1E060Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E0604u, 0x1E060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E060Cu;
label_1e060c:
    // 0x1e060c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e060cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e0610: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1e0610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e0614: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e0614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e0618: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1e0618u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1e061c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e061cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0620: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1E0620u;
    SET_GPR_U32(ctx, 31, 0x1E0628u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1E0620u, 0x1E0628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0628u;
label_1e0628:
    // 0x1e0628: 0xc07819c  jal         func_1E0670
    ctx->pc = 0x1E0628u;
    SET_GPR_U32(ctx, 31, 0x1E0630u);
    ctx->pc = 0x1E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0670u, 0x1E0628u, 0x1E0630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0630u;
label_1e0630:
    // 0x1e0630: 0xc0788b0  jal         func_1E22C0
    ctx->pc = 0x1E0630u;
    SET_GPR_U32(ctx, 31, 0x1E0638u);
    ctx->pc = 0x1E22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E22C0u, 0x1E0630u, 0x1E0638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0638u;
label_1e0638:
    // 0x1e0638: 0xc078204  jal         func_1E0810
    ctx->pc = 0x1E0638u;
    SET_GPR_U32(ctx, 31, 0x1E0640u);
    ctx->pc = 0x1E0810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0810u, 0x1E0638u, 0x1E0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0640u;
label_1e0640:
    // 0x1e0640: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1E0640u;
    SET_GPR_U32(ctx, 31, 0x1E0648u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1E0640u, 0x1E0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0648u;
label_1e0648:
    // 0x1e0648: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e0648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e064c: 0xc078c10  jal         func_1E3040
    ctx->pc = 0x1E064Cu;
    SET_GPR_U32(ctx, 31, 0x1E0654u);
    ctx->pc = 0x1E3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3040u, 0x1E064Cu, 0x1E0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0654u;
label_1e0654:
    // 0x1e0654: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e0654u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0658: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e0658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e065c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E065Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E065Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0664u;
    // 0x1e0664: 0x0  nop
    ctx->pc = 0x1e0664u;
    // NOP
    // 0x1e0668: 0x0  nop
    ctx->pc = 0x1e0668u;
    // NOP
    // 0x1e066c: 0x0  nop
    ctx->pc = 0x1e066cu;
    // NOP
    ctx->pc = 0x1e0670u;
}
