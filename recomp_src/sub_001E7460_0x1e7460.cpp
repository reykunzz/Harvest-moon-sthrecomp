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

// Function: sub_001E7460
// Address: 0x1e7460 - 0x1e7580
void sub_001E7460_0x1e7460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7460_0x1e7460");
#endif

    switch (ctx->pc) {
        case 0x1e7498u: goto label_1e7498;
        case 0x1e74acu: goto label_1e74ac;
        case 0x1e74d0u: goto label_1e74d0;
        case 0x1e74e4u: goto label_1e74e4;
        case 0x1e7508u: goto label_1e7508;
        case 0x1e751cu: goto label_1e751c;
        case 0x1e7540u: goto label_1e7540;
        case 0x1e7554u: goto label_1e7554;
        default: break;
    }

    ctx->pc = 0x1e7460u;

    // 0x1e7460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e7460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e7464: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1e7464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1e7468: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e7468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e746c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e746cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7470: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7474: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7478: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e7478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e747c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e747cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e7480: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e7480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7484: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7484u;
    {
        const bool branch_taken_0x1e7484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7484) {
            ctx->pc = 0x1E7498u;
            goto label_1e7498;
        }
    }
    ctx->pc = 0x1E748Cu;
    // 0x1e748c: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x1e748cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E7490u;
    {
        const bool branch_taken_0x1e7490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7490) {
            ctx->pc = 0x1E749Cu;
            goto label_1e749c;
        }
    }
    ctx->pc = 0x1E7498u;
label_1e7498:
    // 0x1e7498: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x1e7498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e749c:
    // 0x1e749c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1e749cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e74a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e74a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e74a4: 0xc079d60  jal         func_1E7580
    ctx->pc = 0x1E74A4u;
    SET_GPR_U32(ctx, 31, 0x1E74ACu);
    ctx->pc = 0x1E7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7580u, 0x1E74A4u, 0x1E74ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74ACu;
label_1e74ac:
    // 0x1e74ac: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e74acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e74b0: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e74b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e74b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e74b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e74b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e74b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e74bc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E74BCu;
    {
        const bool branch_taken_0x1e74bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e74bc) {
            ctx->pc = 0x1E74D0u;
            goto label_1e74d0;
        }
    }
    ctx->pc = 0x1E74C4u;
    // 0x1e74c4: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x1e74c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e74c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E74C8u;
    {
        const bool branch_taken_0x1e74c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e74c8) {
            ctx->pc = 0x1E74D4u;
            goto label_1e74d4;
        }
    }
    ctx->pc = 0x1E74D0u;
label_1e74d0:
    // 0x1e74d0: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x1e74d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e74d4:
    // 0x1e74d4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x1e74d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e74d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e74d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e74dc: 0xc079d60  jal         func_1E7580
    ctx->pc = 0x1E74DCu;
    SET_GPR_U32(ctx, 31, 0x1E74E4u);
    ctx->pc = 0x1E7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7580u, 0x1E74DCu, 0x1E74E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E74E4u;
label_1e74e4:
    // 0x1e74e4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e74e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e74e8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e74e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e74ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e74ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e74f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e74f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e74f4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E74F4u;
    {
        const bool branch_taken_0x1e74f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e74f4) {
            ctx->pc = 0x1E7508u;
            goto label_1e7508;
        }
    }
    ctx->pc = 0x1E74FCu;
    // 0x1e74fc: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x1e74fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7500: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E7500u;
    {
        const bool branch_taken_0x1e7500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7500) {
            ctx->pc = 0x1E750Cu;
            goto label_1e750c;
        }
    }
    ctx->pc = 0x1E7508u;
label_1e7508:
    // 0x1e7508: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x1e7508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e750c:
    // 0x1e750c: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1e750cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1e7510: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e7510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e7514: 0xc079d60  jal         func_1E7580
    ctx->pc = 0x1E7514u;
    SET_GPR_U32(ctx, 31, 0x1E751Cu);
    ctx->pc = 0x1E7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7580u, 0x1E7514u, 0x1E751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E751Cu;
label_1e751c:
    // 0x1e751c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e751cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e7520: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e7520u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e7524: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e7524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e7528: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e7528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e752c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E752Cu;
    {
        const bool branch_taken_0x1e752c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e752c) {
            ctx->pc = 0x1E7540u;
            goto label_1e7540;
        }
    }
    ctx->pc = 0x1E7534u;
    // 0x1e7534: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x1e7534u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7538: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E7538u;
    {
        const bool branch_taken_0x1e7538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7538) {
            ctx->pc = 0x1E7544u;
            goto label_1e7544;
        }
    }
    ctx->pc = 0x1E7540u;
label_1e7540:
    // 0x1e7540: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x1e7540u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1e7544:
    // 0x1e7544: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x1e7544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1e7548: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e7548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e754c: 0xc079d60  jal         func_1E7580
    ctx->pc = 0x1E754Cu;
    SET_GPR_U32(ctx, 31, 0x1E7554u);
    ctx->pc = 0x1E7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7580u, 0x1E754Cu, 0x1E7554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7554u;
label_1e7554:
    // 0x1e7554: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1e7554u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7558: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e7558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e755c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e755cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7560: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7564: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7568: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1e7568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e756c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E756Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E756Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7574u;
    // 0x1e7574: 0x0  nop
    ctx->pc = 0x1e7574u;
    // NOP
    // 0x1e7578: 0x0  nop
    ctx->pc = 0x1e7578u;
    // NOP
    // 0x1e757c: 0x0  nop
    ctx->pc = 0x1e757cu;
    // NOP
    ctx->pc = 0x1e7580u;
}
