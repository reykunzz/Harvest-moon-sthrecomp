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

// Function: sub_001EB910
// Address: 0x1eb910 - 0x1eb9e0
void sub_001EB910_0x1eb910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB910_0x1eb910");
#endif

    switch (ctx->pc) {
        case 0x1eb910u: goto label_1eb910;
        case 0x1eb914u: goto label_1eb914;
        case 0x1eb918u: goto label_1eb918;
        case 0x1eb91cu: goto label_1eb91c;
        case 0x1eb920u: goto label_1eb920;
        case 0x1eb924u: goto label_1eb924;
        case 0x1eb928u: goto label_1eb928;
        case 0x1eb92cu: goto label_1eb92c;
        case 0x1eb930u: goto label_1eb930;
        case 0x1eb934u: goto label_1eb934;
        case 0x1eb938u: goto label_1eb938;
        case 0x1eb93cu: goto label_1eb93c;
        case 0x1eb940u: goto label_1eb940;
        case 0x1eb944u: goto label_1eb944;
        case 0x1eb948u: goto label_1eb948;
        case 0x1eb94cu: goto label_1eb94c;
        case 0x1eb950u: goto label_1eb950;
        case 0x1eb954u: goto label_1eb954;
        case 0x1eb958u: goto label_1eb958;
        case 0x1eb95cu: goto label_1eb95c;
        case 0x1eb960u: goto label_1eb960;
        case 0x1eb964u: goto label_1eb964;
        case 0x1eb968u: goto label_1eb968;
        case 0x1eb96cu: goto label_1eb96c;
        case 0x1eb970u: goto label_1eb970;
        case 0x1eb974u: goto label_1eb974;
        case 0x1eb978u: goto label_1eb978;
        case 0x1eb97cu: goto label_1eb97c;
        case 0x1eb980u: goto label_1eb980;
        case 0x1eb984u: goto label_1eb984;
        case 0x1eb988u: goto label_1eb988;
        case 0x1eb98cu: goto label_1eb98c;
        case 0x1eb990u: goto label_1eb990;
        case 0x1eb994u: goto label_1eb994;
        case 0x1eb998u: goto label_1eb998;
        case 0x1eb99cu: goto label_1eb99c;
        case 0x1eb9a0u: goto label_1eb9a0;
        case 0x1eb9a4u: goto label_1eb9a4;
        case 0x1eb9a8u: goto label_1eb9a8;
        case 0x1eb9acu: goto label_1eb9ac;
        case 0x1eb9b0u: goto label_1eb9b0;
        case 0x1eb9b4u: goto label_1eb9b4;
        case 0x1eb9b8u: goto label_1eb9b8;
        case 0x1eb9bcu: goto label_1eb9bc;
        case 0x1eb9c0u: goto label_1eb9c0;
        case 0x1eb9c4u: goto label_1eb9c4;
        case 0x1eb9c8u: goto label_1eb9c8;
        case 0x1eb9ccu: goto label_1eb9cc;
        case 0x1eb9d0u: goto label_1eb9d0;
        case 0x1eb9d4u: goto label_1eb9d4;
        case 0x1eb9d8u: goto label_1eb9d8;
        case 0x1eb9dcu: goto label_1eb9dc;
        default: break;
    }

    ctx->pc = 0x1eb910u;

label_1eb910:
    // 0x1eb910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1eb914:
    // 0x1eb914: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1eb918:
    // 0x1eb918: 0xc077bb8  jal         func_1DEEE0
label_1eb91c:
    if (ctx->pc == 0x1EB91Cu) {
        ctx->pc = 0x1EB920u;
        goto label_1eb920;
    }
    ctx->pc = 0x1EB918u;
    SET_GPR_U32(ctx, 31, 0x1EB920u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x1EB918u, 0x1EB920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB920u;
label_1eb920:
    // 0x1eb920: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1eb920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
label_1eb924:
    // 0x1eb924: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x1eb924u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
label_1eb928:
    // 0x1eb928: 0xc07b21c  jal         func_1EC870
label_1eb92c:
    if (ctx->pc == 0x1EB92Cu) {
        ctx->pc = 0x1EB930u;
        goto label_1eb930;
    }
    ctx->pc = 0x1EB928u;
    SET_GPR_U32(ctx, 31, 0x1EB930u);
    ctx->pc = 0x1EC870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC870u, 0x1EB928u, 0x1EB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB930u;
label_1eb930:
    // 0x1eb930: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1eb930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
label_1eb934:
    // 0x1eb934: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1eb934u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1eb938:
    // 0x1eb938: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1eb938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
label_1eb93c:
    // 0x1eb93c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1eb93cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1eb940:
    // 0x1eb940: 0x2ca10007  sltiu       $at, $a1, 0x7
    ctx->pc = 0x1eb940u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1eb944:
    // 0x1eb944: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
label_1eb948:
    if (ctx->pc == 0x1EB948u) {
        ctx->pc = 0x1EB94Cu;
        goto label_1eb94c;
    }
    ctx->pc = 0x1EB944u;
    {
        const bool branch_taken_0x1eb944 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb944) {
            ctx->pc = 0x1EB9D0u;
            goto label_1eb9d0;
        }
    }
    ctx->pc = 0x1EB94Cu;
label_1eb94c:
    // 0x1eb94c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1eb94cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1eb950:
    // 0x1eb950: 0x24646670  addiu       $a0, $v1, 0x6670
    ctx->pc = 0x1eb950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 26224));
label_1eb954:
    // 0x1eb954: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1eb954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1eb958:
    // 0x1eb958: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1eb958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1eb95c:
    // 0x1eb95c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1eb95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1eb960:
    // 0x1eb960: 0x600008  jr          $v1
label_1eb964:
    if (ctx->pc == 0x1EB964u) {
        ctx->pc = 0x1EB968u;
        goto label_1eb968;
    }
    ctx->pc = 0x1EB960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB960u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EB968u;
label_1eb968:
    // 0x1eb968: 0xc07ae78  jal         func_1EB9E0
label_1eb96c:
    if (ctx->pc == 0x1EB96Cu) {
        ctx->pc = 0x1EB970u;
        goto label_1eb970;
    }
    ctx->pc = 0x1EB968u;
    SET_GPR_U32(ctx, 31, 0x1EB970u);
    ctx->pc = 0x1EB9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9E0u, 0x1EB968u, 0x1EB970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB970u;
label_1eb970:
    // 0x1eb970: 0x10000017  b           . + 4 + (0x17 << 2)
label_1eb974:
    if (ctx->pc == 0x1EB974u) {
        ctx->pc = 0x1EB978u;
        goto label_1eb978;
    }
    ctx->pc = 0x1EB970u;
    {
        const bool branch_taken_0x1eb970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb970) {
            ctx->pc = 0x1EB9D0u;
            goto label_1eb9d0;
        }
    }
    ctx->pc = 0x1EB978u;
label_1eb978:
    // 0x1eb978: 0xc07aec0  jal         func_1EBB00
label_1eb97c:
    if (ctx->pc == 0x1EB97Cu) {
        ctx->pc = 0x1EB980u;
        goto label_1eb980;
    }
    ctx->pc = 0x1EB978u;
    SET_GPR_U32(ctx, 31, 0x1EB980u);
    ctx->pc = 0x1EBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB00u, 0x1EB978u, 0x1EB980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB980u;
label_1eb980:
    // 0x1eb980: 0x10000013  b           . + 4 + (0x13 << 2)
label_1eb984:
    if (ctx->pc == 0x1EB984u) {
        ctx->pc = 0x1EB988u;
        goto label_1eb988;
    }
    ctx->pc = 0x1EB980u;
    {
        const bool branch_taken_0x1eb980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb980) {
            ctx->pc = 0x1EB9D0u;
            goto label_1eb9d0;
        }
    }
    ctx->pc = 0x1EB988u;
label_1eb988:
    // 0x1eb988: 0xc07aee4  jal         func_1EBB90
label_1eb98c:
    if (ctx->pc == 0x1EB98Cu) {
        ctx->pc = 0x1EB990u;
        goto label_1eb990;
    }
    ctx->pc = 0x1EB988u;
    SET_GPR_U32(ctx, 31, 0x1EB990u);
    ctx->pc = 0x1EBB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB90u, 0x1EB988u, 0x1EB990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB990u;
label_1eb990:
    // 0x1eb990: 0x1000000f  b           . + 4 + (0xF << 2)
label_1eb994:
    if (ctx->pc == 0x1EB994u) {
        ctx->pc = 0x1EB998u;
        goto label_1eb998;
    }
    ctx->pc = 0x1EB990u;
    {
        const bool branch_taken_0x1eb990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb990) {
            ctx->pc = 0x1EB9D0u;
            goto label_1eb9d0;
        }
    }
    ctx->pc = 0x1EB998u;
label_1eb998:
    // 0x1eb998: 0xc07aef4  jal         func_1EBBD0
label_1eb99c:
    if (ctx->pc == 0x1EB99Cu) {
        ctx->pc = 0x1EB9A0u;
        goto label_1eb9a0;
    }
    ctx->pc = 0x1EB998u;
    SET_GPR_U32(ctx, 31, 0x1EB9A0u);
    ctx->pc = 0x1EBBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBBD0u, 0x1EB998u, 0x1EB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9A0u;
label_1eb9a0:
    // 0x1eb9a0: 0x1000000b  b           . + 4 + (0xB << 2)
label_1eb9a4:
    if (ctx->pc == 0x1EB9A4u) {
        ctx->pc = 0x1EB9A8u;
        goto label_1eb9a8;
    }
    ctx->pc = 0x1EB9A0u;
    {
        const bool branch_taken_0x1eb9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb9a0) {
            ctx->pc = 0x1EB9D0u;
            goto label_1eb9d0;
        }
    }
    ctx->pc = 0x1EB9A8u;
label_1eb9a8:
    // 0x1eb9a8: 0xc07af54  jal         func_1EBD50
label_1eb9ac:
    if (ctx->pc == 0x1EB9ACu) {
        ctx->pc = 0x1EB9B0u;
        goto label_1eb9b0;
    }
    ctx->pc = 0x1EB9A8u;
    SET_GPR_U32(ctx, 31, 0x1EB9B0u);
    ctx->pc = 0x1EBD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBD50u, 0x1EB9A8u, 0x1EB9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9B0u;
label_1eb9b0:
    // 0x1eb9b0: 0x10000007  b           . + 4 + (0x7 << 2)
label_1eb9b4:
    if (ctx->pc == 0x1EB9B4u) {
        ctx->pc = 0x1EB9B8u;
        goto label_1eb9b8;
    }
    ctx->pc = 0x1EB9B0u;
    {
        const bool branch_taken_0x1eb9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb9b0) {
            ctx->pc = 0x1EB9D0u;
            goto label_1eb9d0;
        }
    }
    ctx->pc = 0x1EB9B8u;
label_1eb9b8:
    // 0x1eb9b8: 0xc07af7c  jal         func_1EBDF0
label_1eb9bc:
    if (ctx->pc == 0x1EB9BCu) {
        ctx->pc = 0x1EB9C0u;
        goto label_1eb9c0;
    }
    ctx->pc = 0x1EB9B8u;
    SET_GPR_U32(ctx, 31, 0x1EB9C0u);
    ctx->pc = 0x1EBDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBDF0u, 0x1EB9B8u, 0x1EB9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9C0u;
label_1eb9c0:
    // 0x1eb9c0: 0x10000003  b           . + 4 + (0x3 << 2)
label_1eb9c4:
    if (ctx->pc == 0x1EB9C4u) {
        ctx->pc = 0x1EB9C8u;
        goto label_1eb9c8;
    }
    ctx->pc = 0x1EB9C0u;
    {
        const bool branch_taken_0x1eb9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb9c0) {
            ctx->pc = 0x1EB9D0u;
            goto label_1eb9d0;
        }
    }
    ctx->pc = 0x1EB9C8u;
label_1eb9c8:
    // 0x1eb9c8: 0xc07af8c  jal         func_1EBE30
label_1eb9cc:
    if (ctx->pc == 0x1EB9CCu) {
        ctx->pc = 0x1EB9D0u;
        goto label_1eb9d0;
    }
    ctx->pc = 0x1EB9C8u;
    SET_GPR_U32(ctx, 31, 0x1EB9D0u);
    ctx->pc = 0x1EBE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE30u, 0x1EB9C8u, 0x1EB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9D0u;
label_1eb9d0:
    // 0x1eb9d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb9d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1eb9d4:
    // 0x1eb9d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb9d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1eb9d8:
    // 0x1eb9d8: 0x3e00008  jr          $ra
label_1eb9dc:
    if (ctx->pc == 0x1EB9DCu) {
        ctx->pc = 0x1EB9E0u;
        goto label_fallthrough_0x1eb9d8;
    }
    ctx->pc = 0x1EB9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1eb9d8:
    ctx->pc = 0x1EB9E0u;
}
