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

// Function: sub_001E44A0
// Address: 0x1e44a0 - 0x1e45e0
void sub_001E44A0_0x1e44a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E44A0_0x1e44a0");
#endif

    switch (ctx->pc) {
        case 0x1e44d0u: goto label_1e44d0;
        case 0x1e44f8u: goto label_1e44f8;
        case 0x1e4520u: goto label_1e4520;
        case 0x1e453cu: goto label_1e453c;
        case 0x1e4564u: goto label_1e4564;
        case 0x1e458cu: goto label_1e458c;
        case 0x1e45acu: goto label_1e45ac;
        case 0x1e45d0u: goto label_1e45d0;
        default: break;
    }

    ctx->pc = 0x1e44a0u;

    // 0x1e44a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e44a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e44a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e44a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e44a8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e44a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e44ac: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e44acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e44b0: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1e44b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1e44b4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e44b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e44b8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e44b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e44bc: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e44bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e44c0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e44c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e44c4: 0x8c4600c0  lw          $a2, 0xC0($v0)
    ctx->pc = 0x1e44c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x1e44c8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E44C8u;
    SET_GPR_U32(ctx, 31, 0x1E44D0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E44C8u, 0x1E44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44D0u;
label_1e44d0:
    // 0x1e44d0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e44d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e44d4: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e44d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e44d8: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x1e44d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x1e44dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e44dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e44e0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e44e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e44e4: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e44e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e44e8: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e44ec: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1e44ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1e44f0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E44F0u;
    SET_GPR_U32(ctx, 31, 0x1E44F8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E44F0u, 0x1E44F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44F8u;
label_1e44f8:
    // 0x1e44f8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e44f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e44fc: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e44fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e4500: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x1e4500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x1e4504: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e4504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e4508: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e450c: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e450cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e4510: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e4510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e4514: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1e4514u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e4518: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E4518u;
    SET_GPR_U32(ctx, 31, 0x1E4520u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E4518u, 0x1E4520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4520u;
label_1e4520:
    // 0x1e4520: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e4520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e4524: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1e4524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e4528: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1e4528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1e452c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1e452cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1e4530: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4530u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4534: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1E4534u;
    SET_GPR_U32(ctx, 31, 0x1E453Cu);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1E4534u, 0x1E453Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E453Cu;
label_1e453c:
    // 0x1e453c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e453cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4540: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e4540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e4544: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1e4544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1e4548: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e4548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e454c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e454cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4550: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e4550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e4554: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e4554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e4558: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1e4558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e455c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E455Cu;
    SET_GPR_U32(ctx, 31, 0x1E4564u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E455Cu, 0x1E4564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4564u;
label_1e4564:
    // 0x1e4564: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4568: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1e4568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1e456c: 0x24420011  addiu       $v0, $v0, 0x11
    ctx->pc = 0x1e456cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
    // 0x1e4570: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e4570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e4574: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4578: 0x8c450050  lw          $a1, 0x50($v0)
    ctx->pc = 0x1e4578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1e457c: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e457cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e4580: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1e4580u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1e4584: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1E4584u;
    SET_GPR_U32(ctx, 31, 0x1E458Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1E4584u, 0x1E458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E458Cu;
label_1e458c:
    // 0x1e458c: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e458cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e4590: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1e4590u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1e4594: 0x3c0200a2  lui         $v0, 0xA2
    ctx->pc = 0x1e4594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)162 << 16));
    // 0x1e4598: 0x34478000  ori         $a3, $v0, 0x8000
    ctx->pc = 0x1e4598u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1e459c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e459cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e45a0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e45a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e45a4: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x1E45A4u;
    SET_GPR_U32(ctx, 31, 0x1E45ACu);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x1E45A4u, 0x1E45ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E45ACu;
label_1e45ac:
    // 0x1e45ac: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e45acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e45b0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e45b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e45b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e45b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e45b8: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x1e45b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1e45bc: 0x8c650050  lw          $a1, 0x50($v1)
    ctx->pc = 0x1e45bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1e45c0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1e45c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e45c4: 0x8c4700c0  lw          $a3, 0xC0($v0)
    ctx->pc = 0x1e45c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x1e45c8: 0xc077708  jal         func_1DDC20
    ctx->pc = 0x1E45C8u;
    SET_GPR_U32(ctx, 31, 0x1E45D0u);
    ctx->pc = 0x1DDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC20u, 0x1E45C8u, 0x1E45D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E45D0u;
label_1e45d0:
    // 0x1e45d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e45d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e45d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e45d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e45d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E45D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E45D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E45E0u;
}
