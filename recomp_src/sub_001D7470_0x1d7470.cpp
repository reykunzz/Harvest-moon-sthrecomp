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

// Function: sub_001D7470
// Address: 0x1d7470 - 0x1d75a0
void sub_001D7470_0x1d7470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7470_0x1d7470");
#endif

    switch (ctx->pc) {
        case 0x1d74b8u: goto label_1d74b8;
        case 0x1d74e0u: goto label_1d74e0;
        case 0x1d74ecu: goto label_1d74ec;
        case 0x1d7514u: goto label_1d7514;
        case 0x1d7520u: goto label_1d7520;
        case 0x1d7548u: goto label_1d7548;
        case 0x1d7554u: goto label_1d7554;
        case 0x1d757cu: goto label_1d757c;
        case 0x1d7588u: goto label_1d7588;
        default: break;
    }

    ctx->pc = 0x1d7470u;

    // 0x1d7470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7474: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1d7474u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d7478: 0x83a20008  lb          $v0, 0x8($sp)
    ctx->pc = 0x1d7478u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d747c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d747cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d7480: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d7480u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d7484: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d7484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d7488: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D7488u;
    {
        const bool branch_taken_0x1d7488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d7488) {
            ctx->pc = 0x1D7554u;
            goto label_1d7554;
        }
    }
    ctx->pc = 0x1D7490u;
    // 0x1d7490: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d7490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d7494: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D7494u;
    {
        const bool branch_taken_0x1d7494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d7494) {
            ctx->pc = 0x1D7520u;
            goto label_1d7520;
        }
    }
    ctx->pc = 0x1D749Cu;
    // 0x1d749c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d749cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d74a0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D74A0u;
    {
        const bool branch_taken_0x1d74a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d74a0) {
            ctx->pc = 0x1D74ECu;
            goto label_1d74ec;
        }
    }
    ctx->pc = 0x1D74A8u;
    // 0x1d74a8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D74A8u;
    {
        const bool branch_taken_0x1d74a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74a8) {
            ctx->pc = 0x1D74B8u;
            goto label_1d74b8;
        }
    }
    ctx->pc = 0x1D74B0u;
    // 0x1d74b0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1D74B0u;
    {
        const bool branch_taken_0x1d74b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74b0) {
            ctx->pc = 0x1D7588u;
            goto label_1d7588;
        }
    }
    ctx->pc = 0x1D74B8u;
label_1d74b8:
    // 0x1d74b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d74b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d74bc: 0x80420012  lb          $v0, 0x12($v0)
    ctx->pc = 0x1d74bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d74c0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d74c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d74c4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d74c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d74c8: 0x2841ffc1  slti        $at, $v0, -0x3F
    ctx->pc = 0x1d74c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967233) ? 1 : 0);
    // 0x1d74cc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D74CCu;
    {
        const bool branch_taken_0x1d74cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74cc) {
            ctx->pc = 0x1D74E0u;
            goto label_1d74e0;
        }
    }
    ctx->pc = 0x1D74D4u;
    // 0x1d74d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d74d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d74d8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1D74D8u;
    {
        const bool branch_taken_0x1d74d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74d8) {
            ctx->pc = 0x1D758Cu;
            goto label_1d758c;
        }
    }
    ctx->pc = 0x1D74E0u;
label_1d74e0:
    // 0x1d74e0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d74e0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d74e4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1D74E4u;
    {
        const bool branch_taken_0x1d74e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d74e4) {
            ctx->pc = 0x1D758Cu;
            goto label_1d758c;
        }
    }
    ctx->pc = 0x1D74ECu;
label_1d74ec:
    // 0x1d74ec: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d74ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d74f0: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1d74f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1d74f4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d74f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d74f8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d74f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d74fc: 0x2841ffc1  slti        $at, $v0, -0x3F
    ctx->pc = 0x1d74fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967233) ? 1 : 0);
    // 0x1d7500: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7500u;
    {
        const bool branch_taken_0x1d7500 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7500) {
            ctx->pc = 0x1D7514u;
            goto label_1d7514;
        }
    }
    ctx->pc = 0x1D7508u;
    // 0x1d7508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d750c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D750Cu;
    {
        const bool branch_taken_0x1d750c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d750c) {
            ctx->pc = 0x1D758Cu;
            goto label_1d758c;
        }
    }
    ctx->pc = 0x1D7514u;
label_1d7514:
    // 0x1d7514: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d7514u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7518: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1D7518u;
    {
        const bool branch_taken_0x1d7518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7518) {
            ctx->pc = 0x1D758Cu;
            goto label_1d758c;
        }
    }
    ctx->pc = 0x1D7520u;
label_1d7520:
    // 0x1d7520: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7524: 0x80420012  lb          $v0, 0x12($v0)
    ctx->pc = 0x1d7524u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d7528: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d7528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d752c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d752cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d7530: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x1d7530u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1d7534: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7534u;
    {
        const bool branch_taken_0x1d7534 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7534) {
            ctx->pc = 0x1D7548u;
            goto label_1d7548;
        }
    }
    ctx->pc = 0x1D753Cu;
    // 0x1d753c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d753cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7540: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1D7540u;
    {
        const bool branch_taken_0x1d7540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7540) {
            ctx->pc = 0x1D758Cu;
            goto label_1d758c;
        }
    }
    ctx->pc = 0x1D7548u;
label_1d7548:
    // 0x1d7548: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d7548u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d754c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D754Cu;
    {
        const bool branch_taken_0x1d754c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d754c) {
            ctx->pc = 0x1D758Cu;
            goto label_1d758c;
        }
    }
    ctx->pc = 0x1D7554u;
label_1d7554:
    // 0x1d7554: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7558: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1d7558u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1d755c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d755cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d7560: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d7560u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d7564: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x1d7564u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1d7568: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7568u;
    {
        const bool branch_taken_0x1d7568 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7568) {
            ctx->pc = 0x1D757Cu;
            goto label_1d757c;
        }
    }
    ctx->pc = 0x1D7570u;
    // 0x1d7570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7574: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7574u;
    {
        const bool branch_taken_0x1d7574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7574) {
            ctx->pc = 0x1D758Cu;
            goto label_1d758c;
        }
    }
    ctx->pc = 0x1D757Cu;
label_1d757c:
    // 0x1d757c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d757cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7580u;
    {
        const bool branch_taken_0x1d7580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7580) {
            ctx->pc = 0x1D758Cu;
            goto label_1d758c;
        }
    }
    ctx->pc = 0x1D7588u;
label_1d7588:
    // 0x1d7588: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d7588u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d758c:
    // 0x1d758c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d758cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7590: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7598u;
    // 0x1d7598: 0x0  nop
    ctx->pc = 0x1d7598u;
    // NOP
    // 0x1d759c: 0x0  nop
    ctx->pc = 0x1d759cu;
    // NOP
    ctx->pc = 0x1d75a0u;
}
