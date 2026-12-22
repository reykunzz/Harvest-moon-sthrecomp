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

// Function: sub_001BF220
// Address: 0x1bf220 - 0x1bf620
void sub_001BF220_0x1bf220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF220_0x1bf220");
#endif

    switch (ctx->pc) {
        case 0x1bf2a4u: goto label_1bf2a4;
        case 0x1bf2acu: goto label_1bf2ac;
        case 0x1bf2bcu: goto label_1bf2bc;
        case 0x1bf2c4u: goto label_1bf2c4;
        case 0x1bf2ecu: goto label_1bf2ec;
        case 0x1bf2f4u: goto label_1bf2f4;
        case 0x1bf31cu: goto label_1bf31c;
        case 0x1bf324u: goto label_1bf324;
        case 0x1bf334u: goto label_1bf334;
        case 0x1bf364u: goto label_1bf364;
        case 0x1bf4a0u: goto label_1bf4a0;
        case 0x1bf4d0u: goto label_1bf4d0;
        case 0x1bf590u: goto label_1bf590;
        case 0x1bf5c0u: goto label_1bf5c0;
        default: break;
    }

    ctx->pc = 0x1bf220u;

    // 0x1bf220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bf220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bf224: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1bf224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1bf228: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bf228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bf22c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1bf22cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bf230: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf234: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf234u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf238: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1bf238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1bf23c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf240: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf244: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf248: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf24c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf250: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bf250u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf254: 0x2107c  dsll32      $v0, $v0, 1
    ctx->pc = 0x1bf254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 1));
    // 0x1bf258: 0x2107e  dsrl32      $v0, $v0, 1
    ctx->pc = 0x1bf258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 1));
    // 0x1bf25c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf260: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf260u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf264: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf268: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bf268u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf26c: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1bf26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1bf270: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1bf270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bf274: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BF274u;
    {
        const bool branch_taken_0x1bf274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bf274) {
            ctx->pc = 0x1BF2C4u;
            goto label_1bf2c4;
        }
    }
    ctx->pc = 0x1BF27Cu;
    // 0x1bf27c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf280: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bf280u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf284: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1bf284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1bf288: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1bf288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bf28c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF28Cu;
    {
        const bool branch_taken_0x1bf28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bf28c) {
            ctx->pc = 0x1BF2ACu;
            goto label_1bf2ac;
        }
    }
    ctx->pc = 0x1BF294u;
    // 0x1bf294: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf298: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1bf298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1bf29c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF29Cu;
    SET_GPR_U32(ctx, 31, 0x1BF2A4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF29Cu, 0x1BF2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2A4u;
label_1bf2a4:
    // 0x1bf2a4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1BF2A4u;
    {
        const bool branch_taken_0x1bf2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf2a4) {
            ctx->pc = 0x1BF338u;
            goto label_1bf338;
        }
    }
    ctx->pc = 0x1BF2ACu;
label_1bf2ac:
    // 0x1bf2ac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf2b0: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1bf2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1bf2b4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF2B4u;
    SET_GPR_U32(ctx, 31, 0x1BF2BCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF2B4u, 0x1BF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2BCu;
label_1bf2bc:
    // 0x1bf2bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1BF2BCu;
    {
        const bool branch_taken_0x1bf2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf2bc) {
            ctx->pc = 0x1BF338u;
            goto label_1bf338;
        }
    }
    ctx->pc = 0x1BF2C4u;
label_1bf2c4:
    // 0x1bf2c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf2c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf2c8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bf2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf2cc: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1bf2ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1bf2d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bf2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bf2d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF2D4u;
    {
        const bool branch_taken_0x1bf2d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bf2d4) {
            ctx->pc = 0x1BF2F4u;
            goto label_1bf2f4;
        }
    }
    ctx->pc = 0x1BF2DCu;
    // 0x1bf2dc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf2e0: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x1bf2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1bf2e4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF2E4u;
    SET_GPR_U32(ctx, 31, 0x1BF2ECu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF2E4u, 0x1BF2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF2ECu;
label_1bf2ec:
    // 0x1bf2ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1BF2ECu;
    {
        const bool branch_taken_0x1bf2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf2ec) {
            ctx->pc = 0x1BF334u;
            goto label_1bf334;
        }
    }
    ctx->pc = 0x1BF2F4u;
label_1bf2f4:
    // 0x1bf2f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf2f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf2f8: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1bf2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf2fc: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1bf2fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1bf300: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1bf300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bf304: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF304u;
    {
        const bool branch_taken_0x1bf304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bf304) {
            ctx->pc = 0x1BF324u;
            goto label_1bf324;
        }
    }
    ctx->pc = 0x1BF30Cu;
    // 0x1bf30c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf310: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1bf310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1bf314: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF314u;
    SET_GPR_U32(ctx, 31, 0x1BF31Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF314u, 0x1BF31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF31Cu;
label_1bf31c:
    // 0x1bf31c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BF31Cu;
    {
        const bool branch_taken_0x1bf31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf31c) {
            ctx->pc = 0x1BF334u;
            goto label_1bf334;
        }
    }
    ctx->pc = 0x1BF324u;
label_1bf324:
    // 0x1bf324: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1bf324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf328: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x1bf328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1bf32c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BF32Cu;
    SET_GPR_U32(ctx, 31, 0x1BF334u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BF32Cu, 0x1BF334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF334u;
label_1bf334:
    // 0x1bf334: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1bf334u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1bf338:
    // 0x1bf338: 0x9383898c  lbu         $v1, -0x7674($gp)
    ctx->pc = 0x1bf338u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936972)));
    // 0x1bf33c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf340: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x1bf340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1bf344: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1bf344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bf348: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BF348u;
    {
        const bool branch_taken_0x1bf348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf348) {
            ctx->pc = 0x1BF370u;
            goto label_1bf370;
        }
    }
    ctx->pc = 0x1BF350u;
    // 0x1bf350: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1bf350u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bf354: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1bf354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bf358: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bf358u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bf35c: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1BF35Cu;
    SET_GPR_U32(ctx, 31, 0x1BF364u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1BF35Cu, 0x1BF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF364u;
label_1bf364:
    // 0x1bf364: 0x9383898c  lbu         $v1, -0x7674($gp)
    ctx->pc = 0x1bf364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936972)));
    // 0x1bf368: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1bf368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1bf36c: 0xa383898c  sb          $v1, -0x7674($gp)
    ctx->pc = 0x1bf36cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936972), (uint8_t)GPR_U32(ctx, 3));
label_1bf370:
    // 0x1bf370: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf374: 0x9023a001  lbu         $v1, -0x5FFF($at)
    ctx->pc = 0x1bf374u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A001u));
    // 0x1bf378: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf37c: 0x286100ff  slti        $at, $v1, 0xFF
    ctx->pc = 0x1bf37cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1bf380: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF380u;
    {
        const bool branch_taken_0x1bf380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf380) {
            ctx->pc = 0x1BF39Cu;
            goto label_1bf39c;
        }
    }
    ctx->pc = 0x1BF388u;
    // 0x1bf388: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf38c: 0x9023a001  lbu         $v1, -0x5FFF($at)
    ctx->pc = 0x1bf38cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A001u));
    // 0x1bf390: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bf390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bf394: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf398: 0xa023a001  sb          $v1, -0x5FFF($at)
    ctx->pc = 0x1bf398u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85A001u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A001u, _value); } while (0);
label_1bf39c:
    // 0x1bf39c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf3a0: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf3a4: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x1bf3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1bf3a8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf3ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf3acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf3b0: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bf3b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf3b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf3b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf3b8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf3bc: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x1bf3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1bf3c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf3c4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf3c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf3c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf3cc: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bf3ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf3d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf3d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf3d4: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf3d8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bf3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1bf3dc: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x1bf3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x1bf3e0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf3e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf3e8: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bf3e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf3ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf3ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf3f0: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf3f4: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x1bf3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x1bf3f8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf3fc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf400: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf404: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bf404u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf408: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf40c: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf40cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf410: 0x3c03efff  lui         $v1, 0xEFFF
    ctx->pc = 0x1bf410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61439 << 16));
    // 0x1bf414: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf418: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf41c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf41cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf420: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bf420u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf424: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf428: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf428u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf42c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1bf42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x1bf430: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bf430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf434: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1bf434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x1bf438: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF438u;
    {
        const bool branch_taken_0x1bf438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf438) {
            ctx->pc = 0x1BF45Cu;
            goto label_1bf45c;
        }
    }
    ctx->pc = 0x1BF440u;
    // 0x1bf440: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf444: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf444u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf448: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x1bf448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x1bf44c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bf44cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf450: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x1bf450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x1bf454: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1BF454u;
    {
        const bool branch_taken_0x1bf454 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bf454) {
            ctx->pc = 0x1BF4DCu;
            goto label_1bf4dc;
        }
    }
    ctx->pc = 0x1BF45Cu;
label_1bf45c:
    // 0x1bf45c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf45cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf460: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf460u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf464: 0x3c02feff  lui         $v0, 0xFEFF
    ctx->pc = 0x1bf464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65279 << 16));
    // 0x1bf468: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf46c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf470: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf474: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf474u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf478: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf47c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf47cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf480: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x1bf480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
    // 0x1bf484: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf488: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf48c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf490: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf490u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf494: 0x240400b6  addiu       $a0, $zero, 0xB6
    ctx->pc = 0x1bf494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x1bf498: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1BF498u;
    SET_GPR_U32(ctx, 31, 0x1BF4A0u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1BF498u, 0x1BF4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF4A0u;
label_1bf4a0:
    // 0x1bf4a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf4a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf4a4: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1bf4a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1bf4a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf4ac: 0x2470000a  addiu       $s0, $v1, 0xA
    ctx->pc = 0x1bf4acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x1bf4b0: 0x2a010100  slti        $at, $s0, 0x100
    ctx->pc = 0x1bf4b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1bf4b4: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF4B4u;
    {
        const bool branch_taken_0x1bf4b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf4b4) {
            ctx->pc = 0x1BF4D0u;
            goto label_1bf4d0;
        }
    }
    ctx->pc = 0x1BF4BCu;
    // 0x1bf4bc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1bf4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bf4c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf4c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf4c4: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1bf4c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x1bf4c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF4C8u;
    {
        const bool branch_taken_0x1bf4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf4c8) {
            ctx->pc = 0x1BF4DCu;
            goto label_1bf4dc;
        }
    }
    ctx->pc = 0x1BF4D0u;
label_1bf4d0:
    // 0x1bf4d0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1bf4d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bf4d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf4d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf4d8: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1bf4d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
label_1bf4dc:
    // 0x1bf4dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf4dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf4e0: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf4e4: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x1bf4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x1bf4e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf4e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf4ec: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf4f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf4f4: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bf4f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf4f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf4f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf4fc: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf500: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x1bf500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x1bf504: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf508: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf50c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf50cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf510: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1bf510u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf514: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf518: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf518u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf51c: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1bf51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1bf520: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bf520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf524: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x1bf524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x1bf528: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF528u;
    {
        const bool branch_taken_0x1bf528 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bf528) {
            ctx->pc = 0x1BF54Cu;
            goto label_1bf54c;
        }
    }
    ctx->pc = 0x1BF530u;
    // 0x1bf530: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf534: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1bf534u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf538: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1bf538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x1bf53c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bf53cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf540: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1bf540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x1bf544: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1BF544u;
    {
        const bool branch_taken_0x1bf544 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bf544) {
            ctx->pc = 0x1BF5CCu;
            goto label_1bf5cc;
        }
    }
    ctx->pc = 0x1BF54Cu;
label_1bf54c:
    // 0x1bf54c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf550: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf550u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf554: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1bf554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1bf558: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf55c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf560: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf564: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf568: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf56c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1bf56cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1bf570: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x1bf570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x1bf574: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bf574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bf578: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bf578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bf57c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf57cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf580: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1bf580u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1bf584: 0x24040095  addiu       $a0, $zero, 0x95
    ctx->pc = 0x1bf584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x1bf588: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1BF588u;
    SET_GPR_U32(ctx, 31, 0x1BF590u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1BF588u, 0x1BF590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF590u;
label_1bf590:
    // 0x1bf590: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf594: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1bf594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1bf598: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bf598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bf59c: 0x24700005  addiu       $s0, $v1, 0x5
    ctx->pc = 0x1bf59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x1bf5a0: 0x2a010100  slti        $at, $s0, 0x100
    ctx->pc = 0x1bf5a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1bf5a4: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BF5A4u;
    {
        const bool branch_taken_0x1bf5a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf5a4) {
            ctx->pc = 0x1BF5C0u;
            goto label_1bf5c0;
        }
    }
    ctx->pc = 0x1BF5ACu;
    // 0x1bf5ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1bf5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bf5b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf5b4: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1bf5b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x1bf5b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF5B8u;
    {
        const bool branch_taken_0x1bf5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf5b8) {
            ctx->pc = 0x1BF5CCu;
            goto label_1bf5cc;
        }
    }
    ctx->pc = 0x1BF5C0u;
label_1bf5c0:
    // 0x1bf5c0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1bf5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bf5c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bf5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bf5c8: 0xa0239ffa  sb          $v1, -0x6006($at)
    ctx->pc = 0x1bf5c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
label_1bf5cc:
    // 0x1bf5cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf5d0: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1bf5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835050u));
    // 0x1bf5d4: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x1bf5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1bf5d8: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf5d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf5dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf5e0: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1bf5e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1bf5e4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf5e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf5e8: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1bf5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835050u));
    // 0x1bf5ec: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x1bf5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x1bf5f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bf5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bf5f4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf5f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf5f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1bf5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1bf5fc: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1bf5fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1bf600: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1bf600u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf604: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bf604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf608: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1bf608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bf60c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF614u;
    // 0x1bf614: 0x0  nop
    ctx->pc = 0x1bf614u;
    // NOP
    // 0x1bf618: 0x0  nop
    ctx->pc = 0x1bf618u;
    // NOP
    // 0x1bf61c: 0x0  nop
    ctx->pc = 0x1bf61cu;
    // NOP
    ctx->pc = 0x1bf620u;
}
