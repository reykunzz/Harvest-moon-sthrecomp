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

// Function: sub_001CE220
// Address: 0x1ce220 - 0x1ce6c0
void sub_001CE220_0x1ce220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE220_0x1ce220");
#endif

    switch (ctx->pc) {
        case 0x1ce254u: goto label_1ce254;
        case 0x1ce270u: goto label_1ce270;
        case 0x1ce2a4u: goto label_1ce2a4;
        case 0x1ce324u: goto label_1ce324;
        case 0x1ce368u: goto label_1ce368;
        case 0x1ce38cu: goto label_1ce38c;
        case 0x1ce450u: goto label_1ce450;
        case 0x1ce498u: goto label_1ce498;
        default: break;
    }

    ctx->pc = 0x1ce220u;

    // 0x1ce220: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ce220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ce224: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x1ce224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x1ce228: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ce228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ce22c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ce22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ce230: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ce230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ce234: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ce234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ce238: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ce238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ce23c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ce23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ce240: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce244: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x1ce244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x1ce248: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1ce248u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ce24c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1CE24Cu;
    {
        const bool branch_taken_0x1ce24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce24c) {
            ctx->pc = 0x1CE2E0u;
            goto label_1ce2e0;
        }
    }
    ctx->pc = 0x1CE254u;
label_1ce254:
    // 0x1ce254: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1ce254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce258: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce258u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce25c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1ce25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ce260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ce264: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x1ce264u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ce268: 0xc073724  jal         func_1CDC90
    ctx->pc = 0x1CE268u;
    SET_GPR_U32(ctx, 31, 0x1CE270u);
    ctx->pc = 0x1CDC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDC90u, 0x1CE268u, 0x1CE270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE270u;
label_1ce270:
    // 0x1ce270: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1ce270u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce274: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ce274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ce278: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ce278u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce27c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ce27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce280: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CE280u;
    {
        const bool branch_taken_0x1ce280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ce280) {
            ctx->pc = 0x1CE2A4u;
            goto label_1ce2a4;
        }
    }
    ctx->pc = 0x1CE288u;
    // 0x1ce288: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce28c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce28cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce290: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce294: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce298: 0xa0740000  sb          $s4, 0x0($v1)
    ctx->pc = 0x1ce298u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x1ce29c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1CE29Cu;
    {
        const bool branch_taken_0x1ce29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce29c) {
            ctx->pc = 0x1CE2D0u;
            goto label_1ce2d0;
        }
    }
    ctx->pc = 0x1CE2A4u;
label_1ce2a4:
    // 0x1ce2a4: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce2a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce2a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce2ac: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ce2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce2b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce2b4: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x1ce2b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ce2b8: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce2b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce2bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce2bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce2c0: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce2c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce2c8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1ce2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ce2cc: 0x0  nop
    ctx->pc = 0x1ce2ccu;
    // NOP
label_1ce2d0:
    // 0x1ce2d0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1ce2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ce2d4: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1ce2d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce2d8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1ce2d8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1ce2dc: 0x0  nop
    ctx->pc = 0x1ce2dcu;
    // NOP
label_1ce2e0:
    // 0x1ce2e0: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce2e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce2e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce2e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce2e8: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ce2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce2ec: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1ce2ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1ce2f0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1ce2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ce2f4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ce2f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ce2f8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ce2f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ce2fc: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1CE2FCu;
    {
        const bool branch_taken_0x1ce2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce2fc) {
            ctx->pc = 0x1CE254u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce254;
        }
    }
    ctx->pc = 0x1CE304u;
    // 0x1ce304: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1ce304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1ce308: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1ce308u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1ce30c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1ce30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1ce310: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ce310u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ce314: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1ce314u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce318: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1ce318u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1ce31c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CE31Cu;
    {
        const bool branch_taken_0x1ce31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce31c) {
            ctx->pc = 0x1CE348u;
            goto label_1ce348;
        }
    }
    ctx->pc = 0x1CE324u;
label_1ce324:
    // 0x1ce324: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1ce324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce328: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce32c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce32cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce330: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce334: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce338: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1ce338u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ce33c: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1ce33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ce340: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1ce340u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce344: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1ce344u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1ce348:
    // 0x1ce348: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1ce348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce34c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce34cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce350: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1ce350u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ce354: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1CE354u;
    {
        const bool branch_taken_0x1ce354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce354) {
            ctx->pc = 0x1CE324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce324;
        }
    }
    ctx->pc = 0x1CE35Cu;
    // 0x1ce35c: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1ce35cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ce360: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1CE360u;
    {
        const bool branch_taken_0x1ce360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce360) {
            ctx->pc = 0x1CE430u;
            goto label_1ce430;
        }
    }
    ctx->pc = 0x1CE368u;
label_1ce368:
    // 0x1ce368: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1ce368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce36c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce36cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce370: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ce370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ce374: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1ce374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce378: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce378u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce37c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ce37cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce380: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ce380u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ce384: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1CE384u;
    {
        const bool branch_taken_0x1ce384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce384) {
            ctx->pc = 0x1CE410u;
            goto label_1ce410;
        }
    }
    ctx->pc = 0x1CE38Cu;
label_1ce38c:
    // 0x1ce38c: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce38cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce390: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce390u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce394: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce398: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce39c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce39cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce3a0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1ce3a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce3a4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce3a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce3a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce3a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce3ac: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce3b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce3b4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce3b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce3b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ce3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce3bc: 0x14a30010  bne         $a1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CE3BCu;
    {
        const bool branch_taken_0x1ce3bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ce3bc) {
            ctx->pc = 0x1CE400u;
            goto label_1ce400;
        }
    }
    ctx->pc = 0x1CE3C4u;
    // 0x1ce3c4: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce3c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce3c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce3c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce3cc: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce3d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce3d4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce3d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce3d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ce3d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce3dc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ce3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce3e0: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CE3E0u;
    {
        const bool branch_taken_0x1ce3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ce3e0) {
            ctx->pc = 0x1CE400u;
            goto label_1ce400;
        }
    }
    ctx->pc = 0x1CE3E8u;
    // 0x1ce3e8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1ce3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce3ec: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce3ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce3f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce3f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce3f4: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce3f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce3fc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1ce3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1ce400:
    // 0x1ce400: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ce400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ce404: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ce404u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce408: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ce408u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ce40c: 0x0  nop
    ctx->pc = 0x1ce40cu;
    // NOP
label_1ce410:
    // 0x1ce410: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ce410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce414: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce414u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce418: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1ce418u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ce41c: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1CE41Cu;
    {
        const bool branch_taken_0x1ce41c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce41c) {
            ctx->pc = 0x1CE38Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce38c;
        }
    }
    ctx->pc = 0x1CE424u;
    // 0x1ce424: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1ce424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ce428: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1ce428u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce42c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1ce42cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1ce430:
    // 0x1ce430: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1ce430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce434: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce434u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce438: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1ce438u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ce43c: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x1CE43Cu;
    {
        const bool branch_taken_0x1ce43c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce43c) {
            ctx->pc = 0x1CE368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce368;
        }
    }
    ctx->pc = 0x1CE444u;
    // 0x1ce444: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1ce444u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ce448: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x1CE448u;
    {
        const bool branch_taken_0x1ce448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce448) {
            ctx->pc = 0x1CE678u;
            goto label_1ce678;
        }
    }
    ctx->pc = 0x1CE450u;
label_1ce450:
    // 0x1ce450: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1ce450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1ce454: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x1ce454u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce458: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce45c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce45cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce460: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce464: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce468: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce46c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1ce46cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce470: 0x307600ff  andi        $s6, $v1, 0xFF
    ctx->pc = 0x1ce470u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce474: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1ce474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce478: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce478u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce47c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ce47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ce480: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1ce480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce484: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce484u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce488: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ce488u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce48c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ce48cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ce490: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1CE490u;
    {
        const bool branch_taken_0x1ce490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce490) {
            ctx->pc = 0x1CE608u;
            goto label_1ce608;
        }
    }
    ctx->pc = 0x1CE498u;
label_1ce498:
    // 0x1ce498: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ce498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce49c: 0x286300fa  slti        $v1, $v1, 0xFA
    ctx->pc = 0x1ce49cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x1ce4a0: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CE4A0u;
    {
        const bool branch_taken_0x1ce4a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce4a0) {
            ctx->pc = 0x1CE528u;
            goto label_1ce528;
        }
    }
    ctx->pc = 0x1CE4A8u;
    // 0x1ce4a8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ce4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce4ac: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1ce4acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1ce4b0: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1CE4B0u;
    {
        const bool branch_taken_0x1ce4b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce4b0) {
            ctx->pc = 0x1CE528u;
            goto label_1ce528;
        }
    }
    ctx->pc = 0x1CE4B8u;
    // 0x1ce4b8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce4b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce4bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce4bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce4c0: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce4c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce4c8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce4c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce4cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ce4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce4d0: 0x286300fa  slti        $v1, $v1, 0xFA
    ctx->pc = 0x1ce4d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x1ce4d4: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CE4D4u;
    {
        const bool branch_taken_0x1ce4d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce4d4) {
            ctx->pc = 0x1CE528u;
            goto label_1ce528;
        }
    }
    ctx->pc = 0x1CE4DCu;
    // 0x1ce4dc: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce4dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce4e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce4e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce4e4: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce4e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce4ec: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce4ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce4f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ce4f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce4f4: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1ce4f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1ce4f8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1CE4F8u;
    {
        const bool branch_taken_0x1ce4f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce4f8) {
            ctx->pc = 0x1CE528u;
            goto label_1ce528;
        }
    }
    ctx->pc = 0x1CE500u;
    // 0x1ce500: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce500u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce504: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce504u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce508: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce50c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce510: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce514: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ce514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce518: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ce518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce51c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ce51cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ce520: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1CE520u;
    {
        const bool branch_taken_0x1ce520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce520) {
            ctx->pc = 0x1CE5D8u;
            goto label_1ce5d8;
        }
    }
    ctx->pc = 0x1CE528u;
label_1ce528:
    // 0x1ce528: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ce528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce52c: 0x286300fa  slti        $v1, $v1, 0xFA
    ctx->pc = 0x1ce52cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x1ce530: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE530u;
    {
        const bool branch_taken_0x1ce530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce530) {
            ctx->pc = 0x1CE548u;
            goto label_1ce548;
        }
    }
    ctx->pc = 0x1CE538u;
    // 0x1ce538: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1ce538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce53c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ce53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce540: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CE540u;
    {
        const bool branch_taken_0x1ce540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ce540) {
            ctx->pc = 0x1CE590u;
            goto label_1ce590;
        }
    }
    ctx->pc = 0x1CE548u;
label_1ce548:
    // 0x1ce548: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce54c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce54cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce550: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce554: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce558: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce55c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ce55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce560: 0x286300fa  slti        $v1, $v1, 0xFA
    ctx->pc = 0x1ce560u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x1ce564: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CE564u;
    {
        const bool branch_taken_0x1ce564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce564) {
            ctx->pc = 0x1CE590u;
            goto label_1ce590;
        }
    }
    ctx->pc = 0x1CE56Cu;
    // 0x1ce56c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce56cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce570: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce570u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce574: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce578: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce57c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce57cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce580: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ce580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce584: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1ce584u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1ce588: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CE588u;
    {
        const bool branch_taken_0x1ce588 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce588) {
            ctx->pc = 0x1CE5D8u;
            goto label_1ce5d8;
        }
    }
    ctx->pc = 0x1CE590u;
label_1ce590:
    // 0x1ce590: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ce590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce594: 0x286300fa  slti        $v1, $v1, 0xFA
    ctx->pc = 0x1ce594u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x1ce598: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CE598u;
    {
        const bool branch_taken_0x1ce598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce598) {
            ctx->pc = 0x1CE5B0u;
            goto label_1ce5b0;
        }
    }
    ctx->pc = 0x1CE5A0u;
    // 0x1ce5a0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1ce5a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce5a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ce5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce5a8: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CE5A8u;
    {
        const bool branch_taken_0x1ce5a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ce5a8) {
            ctx->pc = 0x1CE5F8u;
            goto label_1ce5f8;
        }
    }
    ctx->pc = 0x1CE5B0u;
label_1ce5b0:
    // 0x1ce5b0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce5b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce5b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce5b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce5b8: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce5bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce5c0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce5c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce5c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ce5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce5c8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1ce5c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce5cc: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1ce5ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ce5d0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CE5D0u;
    {
        const bool branch_taken_0x1ce5d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce5d0) {
            ctx->pc = 0x1CE5F8u;
            goto label_1ce5f8;
        }
    }
    ctx->pc = 0x1CE5D8u;
label_1ce5d8:
    // 0x1ce5d8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ce5d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce5dc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce5dcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce5e0: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce5e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce5e8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce5e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce5ec: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1ce5ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce5f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1ce5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ce5f4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x1ce5f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ce5f8:
    // 0x1ce5f8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ce5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ce5fc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ce5fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce600: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ce600u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ce604: 0x0  nop
    ctx->pc = 0x1ce604u;
    // NOP
label_1ce608:
    // 0x1ce608: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ce608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ce60c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce60cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce610: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1ce610u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ce614: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x1CE614u;
    {
        const bool branch_taken_0x1ce614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce614) {
            ctx->pc = 0x1CE498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce498;
        }
    }
    ctx->pc = 0x1CE61Cu;
    // 0x1ce61c: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x1ce61cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1ce620: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce624: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce628: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1ce628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce62c: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x1ce62cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ce630: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce630u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce634: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce634u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce638: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce63c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce640: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1ce640u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ce644: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x1ce644u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1ce648: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce64c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce650: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1ce650u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ce654: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x1ce654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce658: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ce658u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ce65c: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1ce65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ce660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ce660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ce664: 0xa0750000  sb          $s5, 0x0($v1)
    ctx->pc = 0x1ce664u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x1ce668: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1ce668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ce66c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x1ce66cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ce670: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1ce670u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1ce674: 0x0  nop
    ctx->pc = 0x1ce674u;
    // NOP
label_1ce678:
    // 0x1ce678: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x1ce678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1ce67c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce67cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce680: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1ce680u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ce684: 0x1460ff72  bnez        $v1, . + 4 + (-0x8E << 2)
    ctx->pc = 0x1CE684u;
    {
        const bool branch_taken_0x1ce684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce684) {
            ctx->pc = 0x1CE450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ce450;
        }
    }
    ctx->pc = 0x1CE68Cu;
    // 0x1ce68c: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x1ce68cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ce690: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ce690u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ce694: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ce694u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ce698: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ce698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ce69c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ce69cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ce6a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ce6a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce6a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ce6a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce6a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce6ac: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1ce6acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ce6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE6B8u;
    // 0x1ce6b8: 0x0  nop
    ctx->pc = 0x1ce6b8u;
    // NOP
    // 0x1ce6bc: 0x0  nop
    ctx->pc = 0x1ce6bcu;
    // NOP
    ctx->pc = 0x1ce6c0u;
}
