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

// Function: sub_001EF250
// Address: 0x1ef250 - 0x1ef3b0
void sub_001EF250_0x1ef250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF250_0x1ef250");
#endif

    switch (ctx->pc) {
        case 0x1ef2b0u: goto label_1ef2b0;
        case 0x1ef308u: goto label_1ef308;
        case 0x1ef340u: goto label_1ef340;
        case 0x1ef35cu: goto label_1ef35c;
        case 0x1ef378u: goto label_1ef378;
        case 0x1ef394u: goto label_1ef394;
        default: break;
    }

    ctx->pc = 0x1ef250u;

    // 0x1ef250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ef250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ef254: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1ef254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1ef258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ef258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ef25c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef260: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1ef260u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ef264: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1ef264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef268: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1ef268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ef26c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef270: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ef270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ef274: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x1ef274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1ef278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef27c: 0x8c510090  lw          $s1, 0x90($v0)
    ctx->pc = 0x1ef27cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x1ef280: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1ef280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef284: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1ef284u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ef288: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ef288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef28c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1ef28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1ef290: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x1ef290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1ef294: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ef294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef298: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1ef298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1ef29c: 0x24443e90  addiu       $a0, $v0, 0x3E90
    ctx->pc = 0x1ef29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16016));
    // 0x1ef2a0: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x1ef2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1ef2a4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1ef2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ef2a8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1EF2A8u;
    SET_GPR_U32(ctx, 31, 0x1EF2B0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1EF2A8u, 0x1EF2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF2B0u;
label_1ef2b0:
    // 0x1ef2b0: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ef2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef2b4: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ef2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x1ef2b8: 0x904200cf  lbu         $v0, 0xCF($v0)
    ctx->pc = 0x1ef2b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 207)));
    // 0x1ef2bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ef2bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef2c0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1ef2c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ef2c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ef2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef2c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef2cc: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x1ef2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1ef2d0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1ef2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1ef2d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EF2D4u;
    {
        const bool branch_taken_0x1ef2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef2d4) {
            ctx->pc = 0x1EF2FCu;
            goto label_1ef2fc;
        }
    }
    ctx->pc = 0x1EF2DCu;
    // 0x1ef2dc: 0x32230800  andi        $v1, $s1, 0x800
    ctx->pc = 0x1ef2dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
    // 0x1ef2e0: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1ef2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1ef2e4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF2E4u;
    {
        const bool branch_taken_0x1ef2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ef2e4) {
            ctx->pc = 0x1EF2FCu;
            goto label_1ef2fc;
        }
    }
    ctx->pc = 0x1EF2ECu;
    // 0x1ef2ec: 0x32231000  andi        $v1, $s1, 0x1000
    ctx->pc = 0x1ef2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4096);
    // 0x1ef2f0: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1ef2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1ef2f4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF2F4u;
    {
        const bool branch_taken_0x1ef2f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ef2f4) {
            ctx->pc = 0x1EF308u;
            goto label_1ef308;
        }
    }
    ctx->pc = 0x1EF2FCu;
label_1ef2fc:
    // 0x1ef2fc: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1ef2fcu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ef300: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1EF300u;
    {
        const bool branch_taken_0x1ef300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef300) {
            ctx->pc = 0x1EF398u;
            goto label_1ef398;
        }
    }
    ctx->pc = 0x1EF308u;
label_1ef308:
    // 0x1ef308: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1ef308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ef30c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1ef30cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ef310: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ef310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef314: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x1ef314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x1ef318: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ef318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ef31c: 0x904200a4  lbu         $v0, 0xA4($v0)
    ctx->pc = 0x1ef31cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x1ef320: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1ef320u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ef324: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1ef324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ef328: 0x2841005a  slti        $at, $v0, 0x5A
    ctx->pc = 0x1ef328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1ef32c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF32Cu;
    {
        const bool branch_taken_0x1ef32c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef32c) {
            ctx->pc = 0x1EF340u;
            goto label_1ef340;
        }
    }
    ctx->pc = 0x1EF334u;
    // 0x1ef334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ef334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef338: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1EF338u;
    {
        const bool branch_taken_0x1ef338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef338) {
            ctx->pc = 0x1EF398u;
            goto label_1ef398;
        }
    }
    ctx->pc = 0x1EF340u;
label_1ef340:
    // 0x1ef340: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1ef340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ef344: 0x28410096  slti        $at, $v0, 0x96
    ctx->pc = 0x1ef344u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x1ef348: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF348u;
    {
        const bool branch_taken_0x1ef348 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef348) {
            ctx->pc = 0x1EF35Cu;
            goto label_1ef35c;
        }
    }
    ctx->pc = 0x1EF350u;
    // 0x1ef350: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ef350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ef354: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1EF354u;
    {
        const bool branch_taken_0x1ef354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef354) {
            ctx->pc = 0x1EF398u;
            goto label_1ef398;
        }
    }
    ctx->pc = 0x1EF35Cu;
label_1ef35c:
    // 0x1ef35c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1ef35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ef360: 0x284100dc  slti        $at, $v0, 0xDC
    ctx->pc = 0x1ef360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)220) ? 1 : 0);
    // 0x1ef364: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF364u;
    {
        const bool branch_taken_0x1ef364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef364) {
            ctx->pc = 0x1EF378u;
            goto label_1ef378;
        }
    }
    ctx->pc = 0x1EF36Cu;
    // 0x1ef36c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ef36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ef370: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1EF370u;
    {
        const bool branch_taken_0x1ef370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef370) {
            ctx->pc = 0x1EF398u;
            goto label_1ef398;
        }
    }
    ctx->pc = 0x1EF378u;
label_1ef378:
    // 0x1ef378: 0x32230004  andi        $v1, $s1, 0x4
    ctx->pc = 0x1ef378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
    // 0x1ef37c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ef37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef380: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF380u;
    {
        const bool branch_taken_0x1ef380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ef380) {
            ctx->pc = 0x1EF394u;
            goto label_1ef394;
        }
    }
    ctx->pc = 0x1EF388u;
    // 0x1ef388: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ef388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ef38c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EF38Cu;
    {
        const bool branch_taken_0x1ef38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef38c) {
            ctx->pc = 0x1EF398u;
            goto label_1ef398;
        }
    }
    ctx->pc = 0x1EF394u;
label_1ef394:
    // 0x1ef394: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ef394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1ef398:
    // 0x1ef398: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1ef398u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef3a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef3a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef3a4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ef3a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ef3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF3B0u;
}
