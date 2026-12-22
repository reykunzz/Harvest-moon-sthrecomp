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

// Function: sub_001E22C0
// Address: 0x1e22c0 - 0x1e2380
void sub_001E22C0_0x1e22c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E22C0_0x1e22c0");
#endif

    switch (ctx->pc) {
        case 0x1e2328u: goto label_1e2328;
        case 0x1e2330u: goto label_1e2330;
        case 0x1e234cu: goto label_1e234c;
        case 0x1e2368u: goto label_1e2368;
        default: break;
    }

    ctx->pc = 0x1e22c0u;

    // 0x1e22c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e22c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e22c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e22c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e22c8: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1e22c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1e22cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e22ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e22d0: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1e22d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1e22d4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E22D4u;
    {
        const bool branch_taken_0x1e22d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e22d4) {
            ctx->pc = 0x1E2304u;
            goto label_1e2304;
        }
    }
    ctx->pc = 0x1E22DCu;
    // 0x1e22dc: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1e22dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1e22e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e22e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e22e4: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x1e22e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1e22e8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E22E8u;
    {
        const bool branch_taken_0x1e22e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e22e8) {
            ctx->pc = 0x1E2304u;
            goto label_1e2304;
        }
    }
    ctx->pc = 0x1E22F0u;
    // 0x1e22f0: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1e22f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1e22f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e22f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e22f8: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x1e22f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1e22fc: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E22FCu;
    {
        const bool branch_taken_0x1e22fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e22fc) {
            ctx->pc = 0x1E2330u;
            goto label_1e2330;
        }
    }
    ctx->pc = 0x1E2304u;
label_1e2304:
    // 0x1e2304: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e2304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2308: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e230c: 0xa0430012  sb          $v1, 0x12($v0)
    ctx->pc = 0x1e230cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e2310: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2314: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1e2314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e2318: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e2318u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e231c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e231cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2320: 0xc078d10  jal         func_1E3440
    ctx->pc = 0x1E2320u;
    SET_GPR_U32(ctx, 31, 0x1E2328u);
    ctx->pc = 0x1E3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3440u, 0x1E2320u, 0x1E2328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2328u;
label_1e2328:
    // 0x1e2328: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E2328u;
    {
        const bool branch_taken_0x1e2328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2328) {
            ctx->pc = 0x1E234Cu;
            goto label_1e234c;
        }
    }
    ctx->pc = 0x1E2330u;
label_1e2330:
    // 0x1e2330: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2334: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1e2334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e2338: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x1e2338u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1e233c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e233cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2340: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e2340u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2344: 0xc0788e0  jal         func_1E2380
    ctx->pc = 0x1E2344u;
    SET_GPR_U32(ctx, 31, 0x1E234Cu);
    ctx->pc = 0x1E2380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2380u, 0x1E2344u, 0x1E234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E234Cu;
label_1e234c:
    // 0x1e234c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e234cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2350: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1e2350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1e2354: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x1e2354u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x1e2358: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1e2358u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e235c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e235cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2360: 0xc0788e0  jal         func_1E2380
    ctx->pc = 0x1E2360u;
    SET_GPR_U32(ctx, 31, 0x1E2368u);
    ctx->pc = 0x1E2380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2380u, 0x1E2360u, 0x1E2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2368u;
label_1e2368:
    // 0x1e2368: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e2368u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e236c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e236cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e2370: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2378u;
    // 0x1e2378: 0x0  nop
    ctx->pc = 0x1e2378u;
    // NOP
    // 0x1e237c: 0x0  nop
    ctx->pc = 0x1e237cu;
    // NOP
    ctx->pc = 0x1e2380u;
}
