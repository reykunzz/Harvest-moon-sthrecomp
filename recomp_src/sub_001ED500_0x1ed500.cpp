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

// Function: sub_001ED500
// Address: 0x1ed500 - 0x1ed5d0
void sub_001ED500_0x1ed500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED500_0x1ed500");
#endif

    switch (ctx->pc) {
        case 0x1ed530u: goto label_1ed530;
        case 0x1ed554u: goto label_1ed554;
        case 0x1ed57cu: goto label_1ed57c;
        case 0x1ed5a4u: goto label_1ed5a4;
        case 0x1ed5c0u: goto label_1ed5c0;
        default: break;
    }

    ctx->pc = 0x1ed500u;

    // 0x1ed500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed504: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ed504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ed508: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed50c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ed50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ed510: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1ed510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1ed514: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ed514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ed518: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed51c: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1ed51cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed520: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed524: 0x8c460088  lw          $a2, 0x88($v0)
    ctx->pc = 0x1ed524u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x1ed528: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1ED528u;
    SET_GPR_U32(ctx, 31, 0x1ED530u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1ED528u, 0x1ED530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED530u;
label_1ed530:
    // 0x1ed530: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1ed530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed534: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ed534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed538: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed53c: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x1ed53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ed540: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x1ed540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1ed544: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ed544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ed548: 0x8c470088  lw          $a3, 0x88($v0)
    ctx->pc = 0x1ed548u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x1ed54c: 0xc077708  jal         func_1DDC20
    ctx->pc = 0x1ED54Cu;
    SET_GPR_U32(ctx, 31, 0x1ED554u);
    ctx->pc = 0x1DDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC20u, 0x1ED54Cu, 0x1ED554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED554u;
label_1ed554:
    // 0x1ed554: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed558: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ed558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ed55c: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1ed55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1ed560: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ed560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ed564: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed568: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1ed568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed56c: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1ed56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1ed570: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1ed570u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1ed574: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1ED574u;
    SET_GPR_U32(ctx, 31, 0x1ED57Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1ED574u, 0x1ED57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED57Cu;
label_1ed57c:
    // 0x1ed57c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed580: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1ed580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ed584: 0x2442000b  addiu       $v0, $v0, 0xB
    ctx->pc = 0x1ed584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x1ed588: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ed588u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ed58c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ed58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ed590: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1ed590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ed594: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1ed594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1ed598: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1ed598u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1ed59c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1ED59Cu;
    SET_GPR_U32(ctx, 31, 0x1ED5A4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1ED59Cu, 0x1ED5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5A4u;
label_1ed5a4:
    // 0x1ed5a4: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1ed5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1ed5a8: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1ed5a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1ed5ac: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1ed5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1ed5b0: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1ed5b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1ed5b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ed5b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ed5b8: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1ED5B8u;
    SET_GPR_U32(ctx, 31, 0x1ED5C0u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1ED5B8u, 0x1ED5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5C0u;
label_1ed5c0:
    // 0x1ed5c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ed5c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed5c4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ed5c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ed5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED5D0u;
}
