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

// Function: sub_001E92F0
// Address: 0x1e92f0 - 0x1e93b0
void sub_001E92F0_0x1e92f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E92F0_0x1e92f0");
#endif

    switch (ctx->pc) {
        case 0x1e9308u: goto label_1e9308;
        case 0x1e9318u: goto label_1e9318;
        case 0x1e9328u: goto label_1e9328;
        case 0x1e9330u: goto label_1e9330;
        case 0x1e9340u: goto label_1e9340;
        case 0x1e9350u: goto label_1e9350;
        case 0x1e935cu: goto label_1e935c;
        case 0x1e936cu: goto label_1e936c;
        case 0x1e938cu: goto label_1e938c;
        case 0x1e9394u: goto label_1e9394;
        default: break;
    }

    ctx->pc = 0x1e92f0u;

    // 0x1e92f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e92f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e92f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e92f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e92f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e92f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e92fc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e92fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9300: 0xc07a4ec  jal         func_1E93B0
    ctx->pc = 0x1E9300u;
    SET_GPR_U32(ctx, 31, 0x1E9308u);
    ctx->pc = 0x1E93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E93B0u, 0x1E9300u, 0x1E9308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9308u;
label_1e9308:
    // 0x1e9308: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9308u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e930c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e930cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e9310: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E9310u;
    SET_GPR_U32(ctx, 31, 0x1E9318u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E9310u, 0x1E9318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9318u;
label_1e9318:
    // 0x1e9318: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9318u;
    {
        const bool branch_taken_0x1e9318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9318) {
            ctx->pc = 0x1E9330u;
            goto label_1e9330;
        }
    }
    ctx->pc = 0x1E9320u;
    // 0x1e9320: 0xc07a54c  jal         func_1E9530
    ctx->pc = 0x1E9320u;
    SET_GPR_U32(ctx, 31, 0x1E9328u);
    ctx->pc = 0x1E9530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9530u, 0x1E9320u, 0x1E9328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9328u;
label_1e9328:
    // 0x1e9328: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E9328u;
    {
        const bool branch_taken_0x1e9328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9328) {
            ctx->pc = 0x1E937Cu;
            goto label_1e937c;
        }
    }
    ctx->pc = 0x1E9330u;
label_1e9330:
    // 0x1e9330: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9330u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9334: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e9334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e9338: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E9338u;
    SET_GPR_U32(ctx, 31, 0x1E9340u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E9338u, 0x1E9340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9340u;
label_1e9340:
    // 0x1e9340: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9340u;
    {
        const bool branch_taken_0x1e9340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9340) {
            ctx->pc = 0x1E935Cu;
            goto label_1e935c;
        }
    }
    ctx->pc = 0x1E9348u;
    // 0x1e9348: 0xc07a560  jal         func_1E9580
    ctx->pc = 0x1E9348u;
    SET_GPR_U32(ctx, 31, 0x1E9350u);
    ctx->pc = 0x1E9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9580u, 0x1E9348u, 0x1E9350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9350u;
label_1e9350:
    // 0x1e9350: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e9350u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e9354: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9354u;
    {
        const bool branch_taken_0x1e9354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9354) {
            ctx->pc = 0x1E937Cu;
            goto label_1e937c;
        }
    }
    ctx->pc = 0x1E935Cu;
label_1e935c:
    // 0x1e935c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e935cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9360: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1e9360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1e9364: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E9364u;
    SET_GPR_U32(ctx, 31, 0x1E936Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E9364u, 0x1E936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E936Cu;
label_1e936c:
    // 0x1e936c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E936Cu;
    {
        const bool branch_taken_0x1e936c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e936c) {
            ctx->pc = 0x1E937Cu;
            goto label_1e937c;
        }
    }
    ctx->pc = 0x1E9374u;
    // 0x1e9374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9378: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e9378u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1e937c:
    // 0x1e937c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E937Cu;
    {
        const bool branch_taken_0x1e937c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e937c) {
            ctx->pc = 0x1E938Cu;
            goto label_1e938c;
        }
    }
    ctx->pc = 0x1E9384u;
    // 0x1e9384: 0xc07a8e8  jal         func_1EA3A0
    ctx->pc = 0x1E9384u;
    SET_GPR_U32(ctx, 31, 0x1E938Cu);
    ctx->pc = 0x1EA3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3A0u, 0x1E9384u, 0x1E938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E938Cu;
label_1e938c:
    // 0x1e938c: 0xc07a600  jal         func_1E9800
    ctx->pc = 0x1E938Cu;
    SET_GPR_U32(ctx, 31, 0x1E9394u);
    ctx->pc = 0x1E9800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9800u, 0x1E938Cu, 0x1E9394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9394u;
label_1e9394:
    // 0x1e9394: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e9394u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9398: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e939c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e939cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e93a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E93A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E93A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E93A8u;
    // 0x1e93a8: 0x0  nop
    ctx->pc = 0x1e93a8u;
    // NOP
    // 0x1e93ac: 0x0  nop
    ctx->pc = 0x1e93acu;
    // NOP
    ctx->pc = 0x1e93b0u;
}
