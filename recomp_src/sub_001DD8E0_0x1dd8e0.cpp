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

// Function: sub_001DD8E0
// Address: 0x1dd8e0 - 0x1dd9b0
void sub_001DD8E0_0x1dd8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD8E0_0x1dd8e0");
#endif

    switch (ctx->pc) {
        case 0x1dd908u: goto label_1dd908;
        case 0x1dd924u: goto label_1dd924;
        case 0x1dd930u: goto label_1dd930;
        case 0x1dd994u: goto label_1dd994;
        default: break;
    }

    ctx->pc = 0x1dd8e0u;

    // 0x1dd8e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dd8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dd8e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1dd8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1dd8e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd8ec: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1dd8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dd8f0: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x1dd8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x1dd8f4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1dd8f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd8f8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dd8f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd8fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd8fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd900: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1DD900u;
    SET_GPR_U32(ctx, 31, 0x1DD908u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1DD900u, 0x1DD908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD908u;
label_1dd908:
    // 0x1dd908: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd90c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1dd90cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dd910: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD910u;
    {
        const bool branch_taken_0x1dd910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd910) {
            ctx->pc = 0x1DD924u;
            goto label_1dd924;
        }
    }
    ctx->pc = 0x1DD918u;
    // 0x1dd918: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dd918u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd91c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1DD91Cu;
    {
        const bool branch_taken_0x1dd91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd91c) {
            ctx->pc = 0x1DD998u;
            goto label_1dd998;
        }
    }
    ctx->pc = 0x1DD924u;
label_1dd924:
    // 0x1dd924: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd924u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd928: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1DD928u;
    SET_GPR_U32(ctx, 31, 0x1DD930u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1DD928u, 0x1DD930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD930u;
label_1dd930:
    // 0x1dd930: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x1dd930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd934: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1dd934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dd938: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd93c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1dd93cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd940: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dd940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dd944: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1dd944u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dd948: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dd948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dd94c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1dd94cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd950: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd954: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x1dd954u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1dd958: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1DD958u;
    {
        const bool branch_taken_0x1dd958 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd958) {
            ctx->pc = 0x1DD988u;
            goto label_1dd988;
        }
    }
    ctx->pc = 0x1DD960u;
    // 0x1dd960: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1dd960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dd964: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1dd964u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd968: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dd968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd96c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1dd96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1dd970: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1dd970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1dd974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dd974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd978: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1dd978u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd97c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd980: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD980u;
    {
        const bool branch_taken_0x1dd980 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1dd980) {
            ctx->pc = 0x1DD994u;
            goto label_1dd994;
        }
    }
    ctx->pc = 0x1DD988u;
label_1dd988:
    // 0x1dd988: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1dd988u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd98c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DD98Cu;
    {
        const bool branch_taken_0x1dd98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd98c) {
            ctx->pc = 0x1DD998u;
            goto label_1dd998;
        }
    }
    ctx->pc = 0x1DD994u;
label_1dd994:
    // 0x1dd994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dd998:
    // 0x1dd998: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1dd998u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd99c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd99cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd9a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1dd9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dd9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD9ACu;
    // 0x1dd9ac: 0x0  nop
    ctx->pc = 0x1dd9acu;
    // NOP
    ctx->pc = 0x1dd9b0u;
}
