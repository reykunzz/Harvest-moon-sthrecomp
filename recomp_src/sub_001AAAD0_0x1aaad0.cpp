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

// Function: sub_001AAAD0
// Address: 0x1aaad0 - 0x1ab900
void sub_001AAAD0_0x1aaad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AAAD0_0x1aaad0");
#endif

    switch (ctx->pc) {
        case 0x1aaafcu: goto label_1aaafc;
        case 0x1aab18u: goto label_1aab18;
        case 0x1aab20u: goto label_1aab20;
        case 0x1aab38u: goto label_1aab38;
        case 0x1aab4cu: goto label_1aab4c;
        case 0x1aabc4u: goto label_1aabc4;
        case 0x1aabd4u: goto label_1aabd4;
        case 0x1aabe4u: goto label_1aabe4;
        case 0x1aabfcu: goto label_1aabfc;
        case 0x1aac1cu: goto label_1aac1c;
        case 0x1aac28u: goto label_1aac28;
        case 0x1aac74u: goto label_1aac74;
        case 0x1aaca8u: goto label_1aaca8;
        case 0x1aacbcu: goto label_1aacbc;
        case 0x1aad14u: goto label_1aad14;
        case 0x1aad2cu: goto label_1aad2c;
        case 0x1aad7cu: goto label_1aad7c;
        case 0x1aad84u: goto label_1aad84;
        case 0x1aade0u: goto label_1aade0;
        case 0x1aaed4u: goto label_1aaed4;
        case 0x1aaee0u: goto label_1aaee0;
        case 0x1aaf54u: goto label_1aaf54;
        case 0x1aafd8u: goto label_1aafd8;
        case 0x1aafe0u: goto label_1aafe0;
        case 0x1aafecu: goto label_1aafec;
        case 0x1aaff8u: goto label_1aaff8;
        case 0x1ab008u: goto label_1ab008;
        case 0x1ab010u: goto label_1ab010;
        case 0x1ab018u: goto label_1ab018;
        case 0x1ab020u: goto label_1ab020;
        case 0x1ab028u: goto label_1ab028;
        case 0x1ab06cu: goto label_1ab06c;
        case 0x1ab078u: goto label_1ab078;
        case 0x1ab088u: goto label_1ab088;
        case 0x1ab094u: goto label_1ab094;
        case 0x1ab09cu: goto label_1ab09c;
        case 0x1ab0ccu: goto label_1ab0cc;
        case 0x1ab0e0u: goto label_1ab0e0;
        case 0x1ab0e8u: goto label_1ab0e8;
        case 0x1ab118u: goto label_1ab118;
        case 0x1ab120u: goto label_1ab120;
        case 0x1ab130u: goto label_1ab130;
        case 0x1ab148u: goto label_1ab148;
        case 0x1ab150u: goto label_1ab150;
        case 0x1ab16cu: goto label_1ab16c;
        case 0x1ab178u: goto label_1ab178;
        case 0x1ab18cu: goto label_1ab18c;
        case 0x1ab1acu: goto label_1ab1ac;
        case 0x1ab1b4u: goto label_1ab1b4;
        case 0x1ab1d0u: goto label_1ab1d0;
        case 0x1ab1ecu: goto label_1ab1ec;
        case 0x1ab208u: goto label_1ab208;
        case 0x1ab224u: goto label_1ab224;
        case 0x1ab240u: goto label_1ab240;
        case 0x1ab25cu: goto label_1ab25c;
        case 0x1ab27cu: goto label_1ab27c;
        case 0x1ab298u: goto label_1ab298;
        case 0x1ab2b4u: goto label_1ab2b4;
        case 0x1ab2d0u: goto label_1ab2d0;
        case 0x1ab2ecu: goto label_1ab2ec;
        case 0x1ab308u: goto label_1ab308;
        case 0x1ab324u: goto label_1ab324;
        case 0x1ab344u: goto label_1ab344;
        case 0x1ab360u: goto label_1ab360;
        case 0x1ab37cu: goto label_1ab37c;
        case 0x1ab398u: goto label_1ab398;
        case 0x1ab3b8u: goto label_1ab3b8;
        case 0x1ab3d4u: goto label_1ab3d4;
        case 0x1ab3f4u: goto label_1ab3f4;
        case 0x1ab570u: goto label_1ab570;
        case 0x1ab5acu: goto label_1ab5ac;
        case 0x1ab5bcu: goto label_1ab5bc;
        case 0x1ab5c8u: goto label_1ab5c8;
        case 0x1ab5d8u: goto label_1ab5d8;
        case 0x1ab600u: goto label_1ab600;
        case 0x1ab668u: goto label_1ab668;
        case 0x1ab674u: goto label_1ab674;
        case 0x1ab6b4u: goto label_1ab6b4;
        case 0x1ab708u: goto label_1ab708;
        case 0x1ab734u: goto label_1ab734;
        case 0x1ab73cu: goto label_1ab73c;
        case 0x1ab754u: goto label_1ab754;
        case 0x1ab774u: goto label_1ab774;
        case 0x1ab77cu: goto label_1ab77c;
        case 0x1ab788u: goto label_1ab788;
        case 0x1ab794u: goto label_1ab794;
        case 0x1ab79cu: goto label_1ab79c;
        case 0x1ab7a8u: goto label_1ab7a8;
        case 0x1ab7b0u: goto label_1ab7b0;
        case 0x1ab7b8u: goto label_1ab7b8;
        case 0x1ab7ccu: goto label_1ab7cc;
        case 0x1ab7dcu: goto label_1ab7dc;
        case 0x1ab7e4u: goto label_1ab7e4;
        case 0x1ab7ecu: goto label_1ab7ec;
        case 0x1ab7f4u: goto label_1ab7f4;
        case 0x1ab80cu: goto label_1ab80c;
        case 0x1ab814u: goto label_1ab814;
        case 0x1ab824u: goto label_1ab824;
        case 0x1ab834u: goto label_1ab834;
        case 0x1ab83cu: goto label_1ab83c;
        case 0x1ab84cu: goto label_1ab84c;
        case 0x1ab85cu: goto label_1ab85c;
        case 0x1ab884u: goto label_1ab884;
        case 0x1ab890u: goto label_1ab890;
        case 0x1ab8b8u: goto label_1ab8b8;
        case 0x1ab8dcu: goto label_1ab8dc;
        default: break;
    }

    ctx->pc = 0x1aaad0u;

    // 0x1aaad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1aaad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1aaad4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1aaad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1aaad8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aaad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aaadc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aaadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aaae0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aaae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aaae4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1aaae4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaae8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1aaae8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaaec: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1aaaecu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaaf0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aaaf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaaf4: 0xc054dbc  jal         func_1536F0
    ctx->pc = 0x1AAAF4u;
    SET_GPR_U32(ctx, 31, 0x1AAAFCu);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x1AAAF4u, 0x1AAAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAFCu;
label_1aaafc:
    // 0x1aaafc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AAAFCu;
    {
        const bool branch_taken_0x1aaafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaafc) {
            ctx->pc = 0x1AAB20u;
            goto label_1aab20;
        }
    }
    ctx->pc = 0x1AAB04u;
    // 0x1aab04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aab04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aab08: 0xa3848aa0  sb          $a0, -0x7560($gp)
    ctx->pc = 0x1aab08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 4));
    // 0x1aab0c: 0x240404c0  addiu       $a0, $zero, 0x4C0
    ctx->pc = 0x1aab0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1216));
    // 0x1aab10: 0xc08639c  jal         func_218E70
    ctx->pc = 0x1AAB10u;
    SET_GPR_U32(ctx, 31, 0x1AAB18u);
    ctx->pc = 0x218E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E70u, 0x1AAB10u, 0x1AAB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB18u;
label_1aab18:
    // 0x1aab18: 0x10000371  b           . + 4 + (0x371 << 2)
    ctx->pc = 0x1AAB18u;
    {
        const bool branch_taken_0x1aab18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aab18) {
            ctx->pc = 0x1AB8E0u;
            goto label_1ab8e0;
        }
    }
    ctx->pc = 0x1AAB20u;
label_1aab20:
    // 0x1aab20: 0x93848aa0  lbu         $a0, -0x7560($gp)
    ctx->pc = 0x1aab20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x1aab24: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAB24u;
    {
        const bool branch_taken_0x1aab24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aab24) {
            ctx->pc = 0x1AAB38u;
            goto label_1aab38;
        }
    }
    ctx->pc = 0x1AAB2Cu;
    // 0x1aab2c: 0xa3808aa0  sb          $zero, -0x7560($gp)
    ctx->pc = 0x1aab2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aab30: 0x1000036b  b           . + 4 + (0x36B << 2)
    ctx->pc = 0x1AAB30u;
    {
        const bool branch_taken_0x1aab30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aab30) {
            ctx->pc = 0x1AB8E0u;
            goto label_1ab8e0;
        }
    }
    ctx->pc = 0x1AAB38u;
label_1aab38:
    // 0x1aab38: 0x938289c8  lbu         $v0, -0x7638($gp)
    ctx->pc = 0x1aab38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937032)));
    // 0x1aab3c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1AAB3Cu;
    {
        const bool branch_taken_0x1aab3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aab3c) {
            ctx->pc = 0x1AABD4u;
            goto label_1aabd4;
        }
    }
    ctx->pc = 0x1AAB44u;
    // 0x1aab44: 0xc078e58  jal         func_1E3960
    ctx->pc = 0x1AAB44u;
    SET_GPR_U32(ctx, 31, 0x1AAB4Cu);
    ctx->pc = 0x1E3960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3960u, 0x1AAB44u, 0x1AAB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB4Cu;
label_1aab4c:
    // 0x1aab4c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1aab4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aab50: 0x14800020  bnez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1AAB50u;
    {
        const bool branch_taken_0x1aab50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aab50) {
            ctx->pc = 0x1AABD4u;
            goto label_1aabd4;
        }
    }
    ctx->pc = 0x1AAB58u;
    // 0x1aab58: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aab58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aab5c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1aab5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1aab60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aab60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aab64: 0x28440006  slti        $a0, $v0, 0x6
    ctx->pc = 0x1aab64u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1aab68: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AAB68u;
    {
        const bool branch_taken_0x1aab68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aab68) {
            ctx->pc = 0x1AABB4u;
            goto label_1aabb4;
        }
    }
    ctx->pc = 0x1AAB70u;
    // 0x1aab70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aab70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aab74: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1aab74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1aab78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1aab78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1aab7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aab7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aab80: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x1aab80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x1aab84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1aab84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aab88: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1aab88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aab8c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AAB8Cu;
    {
        const bool branch_taken_0x1aab8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aab8c) {
            ctx->pc = 0x1AABB4u;
            goto label_1aabb4;
        }
    }
    ctx->pc = 0x1AAB94u;
    // 0x1aab94: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1aab94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1aab98: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aab98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aab9c: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x1aab9cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x1aaba0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aaba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aaba4: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x1aaba4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1aaba8: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x1aaba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1aabac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aabacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aabb0: 0xa022a2f7  sb          $v0, -0x5D09($at)
    ctx->pc = 0x1aabb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
label_1aabb4:
    // 0x1aabb4: 0xa38089c8  sb          $zero, -0x7638($gp)
    ctx->pc = 0x1aabb4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937032), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aabb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aabb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aabbc: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1AABBCu;
    SET_GPR_U32(ctx, 31, 0x1AABC4u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1AABBCu, 0x1AABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AABC4u;
label_1aabc4:
    // 0x1aabc4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1aabc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1aabc8: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x1aabc8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
    // 0x1aabcc: 0x10000344  b           . + 4 + (0x344 << 2)
    ctx->pc = 0x1AABCCu;
    {
        const bool branch_taken_0x1aabcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aabcc) {
            ctx->pc = 0x1AB8E0u;
            goto label_1ab8e0;
        }
    }
    ctx->pc = 0x1AABD4u;
label_1aabd4:
    // 0x1aabd4: 0xa38089c8  sb          $zero, -0x7638($gp)
    ctx->pc = 0x1aabd4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937032), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aabd8: 0xa38089c0  sb          $zero, -0x7640($gp)
    ctx->pc = 0x1aabd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937024), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aabdc: 0xc059d88  jal         func_167620
    ctx->pc = 0x1AABDCu;
    SET_GPR_U32(ctx, 31, 0x1AABE4u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1AABDCu, 0x1AABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AABE4u;
label_1aabe4:
    // 0x1aabe4: 0x1440033e  bnez        $v0, . + 4 + (0x33E << 2)
    ctx->pc = 0x1AABE4u;
    {
        const bool branch_taken_0x1aabe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aabe4) {
            ctx->pc = 0x1AB8E0u;
            goto label_1ab8e0;
        }
    }
    ctx->pc = 0x1AABECu;
    // 0x1aabec: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aabecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aabf0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1aabf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aabf4: 0xc086a00  jal         func_21A800
    ctx->pc = 0x1AABF4u;
    SET_GPR_U32(ctx, 31, 0x1AABFCu);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x1AABF4u, 0x1AABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AABFCu;
label_1aabfc:
    // 0x1aabfc: 0x14400338  bnez        $v0, . + 4 + (0x338 << 2)
    ctx->pc = 0x1AABFCu;
    {
        const bool branch_taken_0x1aabfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aabfc) {
            ctx->pc = 0x1AB8E0u;
            goto label_1ab8e0;
        }
    }
    ctx->pc = 0x1AAC04u;
    // 0x1aac04: 0x97828860  lhu         $v0, -0x77A0($gp)
    ctx->pc = 0x1aac04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
    // 0x1aac08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AAC08u;
    {
        const bool branch_taken_0x1aac08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aac08) {
            ctx->pc = 0x1AAC28u;
            goto label_1aac28;
        }
    }
    ctx->pc = 0x1AAC10u;
    // 0x1aac10: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aac10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aac14: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1AAC14u;
    SET_GPR_U32(ctx, 31, 0x1AAC1Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1AAC14u, 0x1AAC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC1Cu;
label_1aac1c:
    // 0x1aac1c: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1aac1cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x1aac20: 0x1000032f  b           . + 4 + (0x32F << 2)
    ctx->pc = 0x1AAC20u;
    {
        const bool branch_taken_0x1aac20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aac20) {
            ctx->pc = 0x1AB8E0u;
            goto label_1ab8e0;
        }
    }
    ctx->pc = 0x1AAC28u;
label_1aac28:
    // 0x1aac28: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1aac28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1aac2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aac2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aac30: 0x30440020  andi        $a0, $v0, 0x20
    ctx->pc = 0x1aac30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1aac34: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1aac34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1aac38: 0x14820087  bne         $a0, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1AAC38u;
    {
        const bool branch_taken_0x1aac38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aac38) {
            ctx->pc = 0x1AAE58u;
            goto label_1aae58;
        }
    }
    ctx->pc = 0x1AAC40u;
    // 0x1aac40: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1aac40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1aac44: 0x304400df  andi        $a0, $v0, 0xDF
    ctx->pc = 0x1aac44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
    // 0x1aac48: 0xa38489d8  sb          $a0, -0x7628($gp)
    ctx->pc = 0x1aac48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 4));
    // 0x1aac4c: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1aac4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1aac50: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1aac50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1aac54: 0xa38289d8  sb          $v0, -0x7628($gp)
    ctx->pc = 0x1aac54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 2));
    // 0x1aac58: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x1aac58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aac5c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1aac5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aac60: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1aac60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aac64: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAC64u;
    {
        const bool branch_taken_0x1aac64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aac64) {
            ctx->pc = 0x1AAC74u;
            goto label_1aac74;
        }
    }
    ctx->pc = 0x1AAC6Cu;
    // 0x1aac6c: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x1AAC6Cu;
    SET_GPR_U32(ctx, 31, 0x1AAC74u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x1AAC6Cu, 0x1AAC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC74u;
label_1aac74:
    // 0x1aac74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aac74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aac78: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1aac78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1aac7c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1aac7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1aac80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aac80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aac84: 0x14440016  bne         $v0, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AAC84u;
    {
        const bool branch_taken_0x1aac84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1aac84) {
            ctx->pc = 0x1AACE0u;
            goto label_1aace0;
        }
    }
    ctx->pc = 0x1AAC8Cu;
    // 0x1aac8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aac8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aac90: 0x9022a004  lbu         $v0, -0x5FFC($at)
    ctx->pc = 0x1aac90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1aac94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aac94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aac98: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AAC98u;
    {
        const bool branch_taken_0x1aac98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aac98) {
            ctx->pc = 0x1AACBCu;
            goto label_1aacbc;
        }
    }
    ctx->pc = 0x1AACA0u;
    // 0x1aaca0: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x1AACA0u;
    SET_GPR_U32(ctx, 31, 0x1AACA8u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x1AACA0u, 0x1AACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AACA8u;
label_1aaca8:
    // 0x1aaca8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aaca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aacac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aacacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aacb0: 0xa022a004  sb          $v0, -0x5FFC($at)
    ctx->pc = 0x1aacb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1aacb4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1AACB4u;
    {
        const bool branch_taken_0x1aacb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aacb4) {
            ctx->pc = 0x1AACE0u;
            goto label_1aace0;
        }
    }
    ctx->pc = 0x1AACBCu;
label_1aacbc:
    // 0x1aacbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aacbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aacc0: 0x9024a004  lbu         $a0, -0x5FFC($at)
    ctx->pc = 0x1aacc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1aacc4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1aacc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aacc8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1aacc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aaccc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AACCCu;
    {
        const bool branch_taken_0x1aaccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aaccc) {
            ctx->pc = 0x1AACE0u;
            goto label_1aace0;
        }
    }
    ctx->pc = 0x1AACD4u;
    // 0x1aacd4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1aacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aacd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aacd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aacdc: 0xa022a004  sb          $v0, -0x5FFC($at)
    ctx->pc = 0x1aacdcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
label_1aace0:
    // 0x1aace0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aace0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aace4: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1aace4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1aace8: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x1aace8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1aacec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aacecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aacf0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AACF0u;
    {
        const bool branch_taken_0x1aacf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aacf0) {
            ctx->pc = 0x1AAD20u;
            goto label_1aad20;
        }
    }
    ctx->pc = 0x1AACF8u;
    // 0x1aacf8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aacf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aacfc: 0x90229fc9  lbu         $v0, -0x6037($at)
    ctx->pc = 0x1aacfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FC9u));
    // 0x1aad00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aad00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aad04: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAD04u;
    {
        const bool branch_taken_0x1aad04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aad04) {
            ctx->pc = 0x1AAD20u;
            goto label_1aad20;
        }
    }
    ctx->pc = 0x1AAD0Cu;
    // 0x1aad0c: 0xc06c974  jal         func_1B25D0
    ctx->pc = 0x1AAD0Cu;
    SET_GPR_U32(ctx, 31, 0x1AAD14u);
    ctx->pc = 0x1B25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B25D0u, 0x1AAD0Cu, 0x1AAD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD14u;
label_1aad14:
    // 0x1aad14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aad18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aad18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aad1c: 0xa0229fc9  sb          $v0, -0x6037($at)
    ctx->pc = 0x1aad1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC9u, _value); } while (0);
label_1aad20:
    // 0x1aad20: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1aad20u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aad24: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1AAD24u;
    {
        const bool branch_taken_0x1aad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aad24) {
            ctx->pc = 0x1AADC8u;
            goto label_1aadc8;
        }
    }
    ctx->pc = 0x1AAD2Cu;
label_1aad2c:
    // 0x1aad2c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aad2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aad30: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aad30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aad34: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1aad34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aad38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aad38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aad3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aad40: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1aad40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1aad44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aad44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aad48: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1AAD48u;
    {
        const bool branch_taken_0x1aad48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aad48) {
            ctx->pc = 0x1AADC0u;
            goto label_1aadc0;
        }
    }
    ctx->pc = 0x1AAD50u;
    // 0x1aad50: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aad50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aad54: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aad54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aad58: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1aad58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aad5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aad60: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x1aad60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1aad64: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1aad64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1aad68: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAD68u;
    {
        const bool branch_taken_0x1aad68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aad68) {
            ctx->pc = 0x1AAD84u;
            goto label_1aad84;
        }
    }
    ctx->pc = 0x1AAD70u;
    // 0x1aad70: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1aad70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1aad74: 0xc06c8cc  jal         func_1B2330
    ctx->pc = 0x1AAD74u;
    SET_GPR_U32(ctx, 31, 0x1AAD7Cu);
    ctx->pc = 0x1B2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2330u, 0x1AAD74u, 0x1AAD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD7Cu;
label_1aad7c:
    // 0x1aad7c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1AAD7Cu;
    {
        const bool branch_taken_0x1aad7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aad7c) {
            ctx->pc = 0x1AADC0u;
            goto label_1aadc0;
        }
    }
    ctx->pc = 0x1AAD84u;
label_1aad84:
    // 0x1aad84: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1aad84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aad88: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aad88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aad8c: 0x24439e60  addiu       $v1, $v0, -0x61A0
    ctx->pc = 0x1aad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aad90: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1aad90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aad94: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x1aad94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1aad98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aad98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aad9c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1aad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aada0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AADA0u;
    {
        const bool branch_taken_0x1aada0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aada0) {
            ctx->pc = 0x1AADC0u;
            goto label_1aadc0;
        }
    }
    ctx->pc = 0x1AADA8u;
    // 0x1aada8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1aada8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aadac: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aadacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aadb0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aadb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aadb4: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1aadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aadb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aadb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aadbc: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1aadbcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
label_1aadc0:
    // 0x1aadc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aadc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aadc4: 0x0  nop
    ctx->pc = 0x1aadc4u;
    // NOP
label_1aadc8:
    // 0x1aadc8: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x1aadc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1aadcc: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1AADCCu;
    {
        const bool branch_taken_0x1aadcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aadcc) {
            ctx->pc = 0x1AAD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aad2c;
        }
    }
    ctx->pc = 0x1AADD4u;
    // 0x1aadd4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1aadd4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aadd8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1AADD8u;
    {
        const bool branch_taken_0x1aadd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aadd8) {
            ctx->pc = 0x1AAE48u;
            goto label_1aae48;
        }
    }
    ctx->pc = 0x1AADE0u;
label_1aade0:
    // 0x1aade0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aade0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aade4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aade4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aade8: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1aade8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1aadec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1aadecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aadf0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1aadf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aadf4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1aadf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1aadf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aadf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aadfc: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AADFCu;
    {
        const bool branch_taken_0x1aadfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aadfc) {
            ctx->pc = 0x1AAE40u;
            goto label_1aae40;
        }
    }
    ctx->pc = 0x1AAE04u;
    // 0x1aae04: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1aae04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aae08: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1aae08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1aae0c: 0x24629f20  addiu       $v0, $v1, -0x60E0
    ctx->pc = 0x1aae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1aae10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1aae10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1aae14: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x1aae14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1aae18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aae18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aae1c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AAE1Cu;
    {
        const bool branch_taken_0x1aae1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aae1c) {
            ctx->pc = 0x1AAE40u;
            goto label_1aae40;
        }
    }
    ctx->pc = 0x1AAE24u;
    // 0x1aae24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aae24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aae28: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aae28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aae2c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aae30: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1aae30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1aae34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aae34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aae38: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1aae38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1aae3c: 0x0  nop
    ctx->pc = 0x1aae3cu;
    // NOP
label_1aae40:
    // 0x1aae40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aae40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aae44: 0x0  nop
    ctx->pc = 0x1aae44u;
    // NOP
label_1aae48:
    // 0x1aae48: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1aae48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1aae4c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1AAE4Cu;
    {
        const bool branch_taken_0x1aae4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aae4c) {
            ctx->pc = 0x1AADE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aade0;
        }
    }
    ctx->pc = 0x1AAE54u;
    // 0x1aae54: 0x0  nop
    ctx->pc = 0x1aae54u;
    // NOP
label_1aae58:
    // 0x1aae58: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1aae58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1aae5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aae5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aae60: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1aae60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1aae64: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1aae64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1aae68: 0x14430041  bne         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1AAE68u;
    {
        const bool branch_taken_0x1aae68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aae68) {
            ctx->pc = 0x1AAF70u;
            goto label_1aaf70;
        }
    }
    ctx->pc = 0x1AAE70u;
    // 0x1aae70: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1aae70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1aae74: 0x304200bf  andi        $v0, $v0, 0xBF
    ctx->pc = 0x1aae74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)191);
    // 0x1aae78: 0xa38289d8  sb          $v0, -0x7628($gp)
    ctx->pc = 0x1aae78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 2));
    // 0x1aae7c: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1aae7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1aae80: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1aae80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1aae84: 0xa38289d8  sb          $v0, -0x7628($gp)
    ctx->pc = 0x1aae84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 2));
    // 0x1aae88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aae88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aae8c: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1aae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1aae90: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1aae90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1aae94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aae94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aae98: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1AAE98u;
    {
        const bool branch_taken_0x1aae98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aae98) {
            ctx->pc = 0x1AAED4u;
            goto label_1aaed4;
        }
    }
    ctx->pc = 0x1AAEA0u;
    // 0x1aaea0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aaea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aaea4: 0x9022a004  lbu         $v0, -0x5FFC($at)
    ctx->pc = 0x1aaea4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1aaea8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aaea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aaeac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AAEACu;
    {
        const bool branch_taken_0x1aaeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaeac) {
            ctx->pc = 0x1AAECCu;
            goto label_1aaecc;
        }
    }
    ctx->pc = 0x1AAEB4u;
    // 0x1aaeb4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aaeb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aaeb8: 0x9022a004  lbu         $v0, -0x5FFC($at)
    ctx->pc = 0x1aaeb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1aaebc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aaebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aaec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aaec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaec4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAEC4u;
    {
        const bool branch_taken_0x1aaec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aaec4) {
            ctx->pc = 0x1AAED4u;
            goto label_1aaed4;
        }
    }
    ctx->pc = 0x1AAECCu;
label_1aaecc:
    // 0x1aaecc: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x1AAECCu;
    SET_GPR_U32(ctx, 31, 0x1AAED4u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x1AAECCu, 0x1AAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAED4u;
label_1aaed4:
    // 0x1aaed4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1aaed4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaed8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1AAED8u;
    {
        const bool branch_taken_0x1aaed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaed8) {
            ctx->pc = 0x1AAF60u;
            goto label_1aaf60;
        }
    }
    ctx->pc = 0x1AAEE0u;
label_1aaee0:
    // 0x1aaee0: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aaee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aaee4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aaee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aaee8: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1aaee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aaeec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aaeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aaef0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aaef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aaef4: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1aaef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1aaef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aaef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaefc: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AAEFCu;
    {
        const bool branch_taken_0x1aaefc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aaefc) {
            ctx->pc = 0x1AAF58u;
            goto label_1aaf58;
        }
    }
    ctx->pc = 0x1AAF04u;
    // 0x1aaf04: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aaf04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aaf08: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aaf08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aaf0c: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1aaf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aaf10: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1aaf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aaf14: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x1aaf14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1aaf18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aaf18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aaf1c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1AAF1Cu;
    {
        const bool branch_taken_0x1aaf1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaf1c) {
            ctx->pc = 0x1AAF48u;
            goto label_1aaf48;
        }
    }
    ctx->pc = 0x1AAF24u;
    // 0x1aaf24: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1aaf24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aaf28: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aaf28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aaf2c: 0x24439e60  addiu       $v1, $v0, -0x61A0
    ctx->pc = 0x1aaf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aaf30: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1aaf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aaf34: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x1aaf34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1aaf38: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aaf38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aaf3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aaf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaf40: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AAF40u;
    {
        const bool branch_taken_0x1aaf40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aaf40) {
            ctx->pc = 0x1AAF58u;
            goto label_1aaf58;
        }
    }
    ctx->pc = 0x1AAF48u;
label_1aaf48:
    // 0x1aaf48: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1aaf48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1aaf4c: 0xc06c87c  jal         func_1B21F0
    ctx->pc = 0x1AAF4Cu;
    SET_GPR_U32(ctx, 31, 0x1AAF54u);
    ctx->pc = 0x1B21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21F0u, 0x1AAF4Cu, 0x1AAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF54u;
label_1aaf54:
    // 0x1aaf54: 0x0  nop
    ctx->pc = 0x1aaf54u;
    // NOP
label_1aaf58:
    // 0x1aaf58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aaf58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aaf5c: 0x0  nop
    ctx->pc = 0x1aaf5cu;
    // NOP
label_1aaf60:
    // 0x1aaf60: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x1aaf60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1aaf64: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1AAF64u;
    {
        const bool branch_taken_0x1aaf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aaf64) {
            ctx->pc = 0x1AAEE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aaee0;
        }
    }
    ctx->pc = 0x1AAF6Cu;
    // 0x1aaf6c: 0x0  nop
    ctx->pc = 0x1aaf6cu;
    // NOP
label_1aaf70:
    // 0x1aaf70: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aaf70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aaf74: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1aaf74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aaf78: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1aaf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aaf7c: 0x1202008d  beq         $s0, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1AAF7Cu;
    {
        const bool branch_taken_0x1aaf7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aaf7c) {
            ctx->pc = 0x1AB1B4u;
            goto label_1ab1b4;
        }
    }
    ctx->pc = 0x1AAF84u;
    // 0x1aaf84: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x1aaf84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aaf88: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1aaf88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aaf8c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1aaf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aaf90: 0x10430088  beq         $v0, $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x1AAF90u;
    {
        const bool branch_taken_0x1aaf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1aaf90) {
            ctx->pc = 0x1AB1B4u;
            goto label_1ab1b4;
        }
    }
    ctx->pc = 0x1AAF98u;
    // 0x1aaf98: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x1aaf98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aaf9c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1aaf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aafa0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1aafa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1aafa4: 0x1444001e  bne         $v0, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1AAFA4u;
    {
        const bool branch_taken_0x1aafa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1aafa4) {
            ctx->pc = 0x1AB020u;
            goto label_1ab020;
        }
    }
    ctx->pc = 0x1AAFACu;
    // 0x1aafac: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x1aafacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1aafb0: 0xa3858846  sb          $a1, -0x77BA($gp)
    ctx->pc = 0x1aafb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936646), (uint8_t)GPR_U32(ctx, 5));
    // 0x1aafb4: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1aafb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1aafb8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x1aafb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aafbc: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x1aafbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1aafc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1aafc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aafc4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AAFC4u;
    {
        const bool branch_taken_0x1aafc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aafc4) {
            ctx->pc = 0x1AAFE0u;
            goto label_1aafe0;
        }
    }
    ctx->pc = 0x1AAFCCu;
    // 0x1aafcc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1aafccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1aafd0: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1AAFD0u;
    SET_GPR_U32(ctx, 31, 0x1AAFD8u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1AAFD0u, 0x1AAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFD8u;
label_1aafd8:
    // 0x1aafd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAFD8u;
    {
        const bool branch_taken_0x1aafd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aafd8) {
            ctx->pc = 0x1AAFECu;
            goto label_1aafec;
        }
    }
    ctx->pc = 0x1AAFE0u;
label_1aafe0:
    // 0x1aafe0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1aafe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aafe4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1AAFE4u;
    SET_GPR_U32(ctx, 31, 0x1AAFECu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1AAFE4u, 0x1AAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFECu;
label_1aafec:
    // 0x1aafec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aafecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaff0: 0xc04e700  jal         func_139C00
    ctx->pc = 0x1AAFF0u;
    SET_GPR_U32(ctx, 31, 0x1AAFF8u);
    ctx->pc = 0x139C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139C00u, 0x1AAFF0u, 0x1AAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFF8u;
label_1aaff8:
    // 0x1aaff8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aaff8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaffc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aaffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab000: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x1AB000u;
    SET_GPR_U32(ctx, 31, 0x1AB008u);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x1AB000u, 0x1AB008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB008u;
label_1ab008:
    // 0x1ab008: 0xc06a54c  jal         func_1A9530
    ctx->pc = 0x1AB008u;
    SET_GPR_U32(ctx, 31, 0x1AB010u);
    ctx->pc = 0x1A9530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9530u, 0x1AB008u, 0x1AB010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB010u;
label_1ab010:
    // 0x1ab010: 0xc0616b4  jal         func_185AD0
    ctx->pc = 0x1AB010u;
    SET_GPR_U32(ctx, 31, 0x1AB018u);
    ctx->pc = 0x185AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185AD0u, 0x1AB010u, 0x1AB018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB018u;
label_1ab018:
    // 0x1ab018: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1AB018u;
    {
        const bool branch_taken_0x1ab018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab018) {
            ctx->pc = 0x1AB1B4u;
            goto label_1ab1b4;
        }
    }
    ctx->pc = 0x1AB020u;
label_1ab020:
    // 0x1ab020: 0xc0766b0  jal         func_1D9AC0
    ctx->pc = 0x1AB020u;
    SET_GPR_U32(ctx, 31, 0x1AB028u);
    ctx->pc = 0x1D9AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9AC0u, 0x1AB020u, 0x1AB028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB028u;
label_1ab028:
    // 0x1ab028: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ab028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ab02c: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1ab02cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1ab030: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1ab030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1ab034: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1ab034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ab038: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AB038u;
    {
        const bool branch_taken_0x1ab038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ab038) {
            ctx->pc = 0x1AB09Cu;
            goto label_1ab09c;
        }
    }
    ctx->pc = 0x1AB040u;
    // 0x1ab040: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ab040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ab044: 0x94224058  lhu         $v0, 0x4058($at)
    ctx->pc = 0x1ab044u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834058u));
    // 0x1ab048: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1ab048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1ab04c: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x1ab04cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x1ab050: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1ab050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1ab054: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ab054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab058: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1ab058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1ab05c: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1ab05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x1ab060: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab060u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab064: 0xc049994  jal         func_126650
    ctx->pc = 0x1AB064u;
    SET_GPR_U32(ctx, 31, 0x1AB06Cu);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1AB064u, 0x1AB06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB06Cu;
label_1ab06c:
    // 0x1ab06c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab06cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab070: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x1AB070u;
    SET_GPR_U32(ctx, 31, 0x1AB078u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1AB070u, 0x1AB078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB078u;
label_1ab078:
    // 0x1ab078: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ab078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab07c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ab07cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab080: 0xc0499c0  jal         func_126700
    ctx->pc = 0x1AB080u;
    SET_GPR_U32(ctx, 31, 0x1AB088u);
    ctx->pc = 0x126700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126700u, 0x1AB080u, 0x1AB088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB088u;
label_1ab088:
    // 0x1ab088: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1ab088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1ab08c: 0xc05072c  jal         func_141CB0
    ctx->pc = 0x1AB08Cu;
    SET_GPR_U32(ctx, 31, 0x1AB094u);
    ctx->pc = 0x141CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CB0u, 0x1AB08Cu, 0x1AB094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB094u;
label_1ab094:
    // 0x1ab094: 0xc06c92c  jal         func_1B24B0
    ctx->pc = 0x1AB094u;
    SET_GPR_U32(ctx, 31, 0x1AB09Cu);
    ctx->pc = 0x1B24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24B0u, 0x1AB094u, 0x1AB09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB09Cu;
label_1ab09c:
    // 0x1ab09c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ab09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ab0a0: 0x8c244050  lw          $a0, 0x4050($at)
    ctx->pc = 0x1ab0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x834050u));
    // 0x1ab0a4: 0x30850400  andi        $a1, $a0, 0x400
    ctx->pc = 0x1ab0a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
    // 0x1ab0a8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1ab0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1ab0ac: 0x14a20026  bne         $a1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1AB0ACu;
    {
        const bool branch_taken_0x1ab0ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab0ac) {
            ctx->pc = 0x1AB148u;
            goto label_1ab148;
        }
    }
    ctx->pc = 0x1AB0B4u;
    // 0x1ab0b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ab0b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ab0b8: 0x94234054  lhu         $v1, 0x4054($at)
    ctx->pc = 0x1ab0b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x834054u));
    // 0x1ab0bc: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1ab0bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ab0c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab0c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab0c4: 0xc04f018  jal         func_13C060
    ctx->pc = 0x1AB0C4u;
    SET_GPR_U32(ctx, 31, 0x1AB0CCu);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1AB0C4u, 0x1AB0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB0CCu;
label_1ab0cc:
    // 0x1ab0cc: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x1ab0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1ab0d0: 0x16030005  bne         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB0D0u;
    {
        const bool branch_taken_0x1ab0d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ab0d0) {
            ctx->pc = 0x1AB0E8u;
            goto label_1ab0e8;
        }
    }
    ctx->pc = 0x1AB0D8u;
    // 0x1ab0d8: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x1AB0D8u;
    SET_GPR_U32(ctx, 31, 0x1AB0E0u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x1AB0D8u, 0x1AB0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB0E0u;
label_1ab0e0:
    // 0x1ab0e0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1AB0E0u;
    {
        const bool branch_taken_0x1ab0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab0e0) {
            ctx->pc = 0x1AB148u;
            goto label_1ab148;
        }
    }
    ctx->pc = 0x1AB0E8u;
label_1ab0e8:
    // 0x1ab0e8: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x1ab0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1ab0ec: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB0ECu;
    {
        const bool branch_taken_0x1ab0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ab0ec) {
            ctx->pc = 0x1AB100u;
            goto label_1ab100;
        }
    }
    ctx->pc = 0x1AB0F4u;
    // 0x1ab0f4: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x1ab0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1ab0f8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB0F8u;
    {
        const bool branch_taken_0x1ab0f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab0f8) {
            ctx->pc = 0x1AB120u;
            goto label_1ab120;
        }
    }
    ctx->pc = 0x1AB100u;
label_1ab100:
    // 0x1ab100: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1ab100u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1ab104: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1ab104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ab108: 0x2442ffe5  addiu       $v0, $v0, -0x1B
    ctx->pc = 0x1ab108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
    // 0x1ab10c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ab10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ab110: 0xc06c87c  jal         func_1B21F0
    ctx->pc = 0x1AB110u;
    SET_GPR_U32(ctx, 31, 0x1AB118u);
    ctx->pc = 0x1B21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B21F0u, 0x1AB110u, 0x1AB118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB118u;
label_1ab118:
    // 0x1ab118: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1AB118u;
    {
        const bool branch_taken_0x1ab118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab118) {
            ctx->pc = 0x1AB148u;
            goto label_1ab148;
        }
    }
    ctx->pc = 0x1AB120u;
label_1ab120:
    // 0x1ab120: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ab120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ab124: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ab124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab128: 0xc05af08  jal         func_16BC20
    ctx->pc = 0x1AB128u;
    SET_GPR_U32(ctx, 31, 0x1AB130u);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x1AB128u, 0x1AB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB130u;
label_1ab130:
    // 0x1ab130: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB130u;
    {
        const bool branch_taken_0x1ab130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab130) {
            ctx->pc = 0x1AB148u;
            goto label_1ab148;
        }
    }
    ctx->pc = 0x1AB138u;
    // 0x1ab138: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ab138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ab13c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ab13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab140: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x1AB140u;
    SET_GPR_U32(ctx, 31, 0x1AB148u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1AB140u, 0x1AB148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB148u;
label_1ab148:
    // 0x1ab148: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x1AB148u;
    SET_GPR_U32(ctx, 31, 0x1AB150u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x1AB148u, 0x1AB150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB150u;
label_1ab150:
    // 0x1ab150: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab150u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab154: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ab154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ab158: 0x90254120  lbu         $a1, 0x4120($at)
    ctx->pc = 0x1ab158u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x834120u));
    // 0x1ab15c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ab15cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab160: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1ab160u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab164: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x1AB164u;
    SET_GPR_U32(ctx, 31, 0x1AB16Cu);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x1AB164u, 0x1AB16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB16Cu;
label_1ab16c:
    // 0x1ab16c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ab16cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab170: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB170u;
    {
        const bool branch_taken_0x1ab170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab170) {
            ctx->pc = 0x1AB198u;
            goto label_1ab198;
        }
    }
    ctx->pc = 0x1AB178u;
label_1ab178:
    // 0x1ab178: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB178u;
    {
        const bool branch_taken_0x1ab178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab178) {
            ctx->pc = 0x1AB190u;
            goto label_1ab190;
        }
    }
    ctx->pc = 0x1AB180u;
    // 0x1ab180: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1ab180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1ab184: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1AB184u;
    SET_GPR_U32(ctx, 31, 0x1AB18Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1AB184u, 0x1AB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB18Cu;
label_1ab18c:
    // 0x1ab18c: 0x0  nop
    ctx->pc = 0x1ab18cu;
    // NOP
label_1ab190:
    // 0x1ab190: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ab190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ab194: 0x0  nop
    ctx->pc = 0x1ab194u;
    // NOP
label_1ab198:
    // 0x1ab198: 0x2a020080  slti        $v0, $s0, 0x80
    ctx->pc = 0x1ab198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1ab19c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AB19Cu;
    {
        const bool branch_taken_0x1ab19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab19c) {
            ctx->pc = 0x1AB178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab178;
        }
    }
    ctx->pc = 0x1AB1A4u;
    // 0x1ab1a4: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x1AB1A4u;
    SET_GPR_U32(ctx, 31, 0x1AB1ACu);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x1AB1A4u, 0x1AB1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB1ACu;
label_1ab1ac:
    // 0x1ab1ac: 0x100001cc  b           . + 4 + (0x1CC << 2)
    ctx->pc = 0x1AB1ACu;
    {
        const bool branch_taken_0x1ab1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab1ac) {
            ctx->pc = 0x1AB8E0u;
            goto label_1ab8e0;
        }
    }
    ctx->pc = 0x1AB1B4u;
label_1ab1b4:
    // 0x1ab1b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab1b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab1b8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab1b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab1bc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab1bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab1c0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab1c4: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x1ab1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x1ab1c8: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB1C8u;
    SET_GPR_U32(ctx, 31, 0x1AB1D0u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB1C8u, 0x1AB1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB1D0u;
label_1ab1d0:
    // 0x1ab1d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab1d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab1d4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab1d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab1d8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab1d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab1dc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab1e0: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x1ab1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x1ab1e4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB1E4u;
    SET_GPR_U32(ctx, 31, 0x1AB1ECu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB1E4u, 0x1AB1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB1ECu;
label_1ab1ec:
    // 0x1ab1ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab1ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab1f0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab1f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab1f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab1f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab1f8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab1fc: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x1ab1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x1ab200: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB200u;
    SET_GPR_U32(ctx, 31, 0x1AB208u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB200u, 0x1AB208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB208u;
label_1ab208:
    // 0x1ab208: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab208u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab20c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab20cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab210: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab210u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab214: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab218: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x1ab218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x1ab21c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB21Cu;
    SET_GPR_U32(ctx, 31, 0x1AB224u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB21Cu, 0x1AB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB224u;
label_1ab224:
    // 0x1ab224: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab228: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab228u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab22c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab22cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab230: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab234: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x1ab234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x1ab238: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB238u;
    SET_GPR_U32(ctx, 31, 0x1AB240u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB238u, 0x1AB240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB240u;
label_1ab240:
    // 0x1ab240: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab240u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab244: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab244u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab248: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab248u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab24c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab250: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x1ab250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x1ab254: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB254u;
    SET_GPR_U32(ctx, 31, 0x1AB25Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB254u, 0x1AB25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB25Cu;
label_1ab25c:
    // 0x1ab25c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab25cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab260: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab264: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab264u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab268: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab268u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab26c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab270: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x1ab270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x1ab274: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB274u;
    SET_GPR_U32(ctx, 31, 0x1AB27Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB274u, 0x1AB27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB27Cu;
label_1ab27c:
    // 0x1ab27c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab27cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab280: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab280u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab284: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab284u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab288: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab28c: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x1ab28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x1ab290: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB290u;
    SET_GPR_U32(ctx, 31, 0x1AB298u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB290u, 0x1AB298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB298u;
label_1ab298:
    // 0x1ab298: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab298u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab29c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab29cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab2a0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab2a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab2a4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab2a8: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x1ab2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x1ab2ac: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB2ACu;
    SET_GPR_U32(ctx, 31, 0x1AB2B4u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB2ACu, 0x1AB2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2B4u;
label_1ab2b4:
    // 0x1ab2b4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab2b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab2b8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab2b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab2bc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab2bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab2c0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab2c4: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x1ab2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x1ab2c8: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB2C8u;
    SET_GPR_U32(ctx, 31, 0x1AB2D0u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB2C8u, 0x1AB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2D0u;
label_1ab2d0:
    // 0x1ab2d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab2d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab2d4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab2d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab2d8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab2d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab2dc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab2e0: 0x2444c290  addiu       $a0, $v0, -0x3D70
    ctx->pc = 0x1ab2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x1ab2e4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB2E4u;
    SET_GPR_U32(ctx, 31, 0x1AB2ECu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB2E4u, 0x1AB2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2ECu;
label_1ab2ec:
    // 0x1ab2ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab2ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab2f0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab2f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab2f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab2f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab2f8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab2fc: 0x2444c250  addiu       $a0, $v0, -0x3DB0
    ctx->pc = 0x1ab2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951504));
    // 0x1ab300: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB300u;
    SET_GPR_U32(ctx, 31, 0x1AB308u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB300u, 0x1AB308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB308u;
label_1ab308:
    // 0x1ab308: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab308u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab30c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab30cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab310: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab310u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab314: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab318: 0x2444c210  addiu       $a0, $v0, -0x3DF0
    ctx->pc = 0x1ab318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x1ab31c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB31Cu;
    SET_GPR_U32(ctx, 31, 0x1AB324u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB31Cu, 0x1AB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB324u;
label_1ab324:
    // 0x1ab324: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab324u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab328: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab328u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab32c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab32cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab330: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab334: 0x2442c1d0  addiu       $v0, $v0, -0x3E30
    ctx->pc = 0x1ab334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951376));
    // 0x1ab338: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab338u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab33c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB33Cu;
    SET_GPR_U32(ctx, 31, 0x1AB344u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB33Cu, 0x1AB344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB344u;
label_1ab344:
    // 0x1ab344: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab344u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab348: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab348u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab34c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab34cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab350: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab354: 0x2444c190  addiu       $a0, $v0, -0x3E70
    ctx->pc = 0x1ab354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951312));
    // 0x1ab358: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB358u;
    SET_GPR_U32(ctx, 31, 0x1AB360u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB358u, 0x1AB360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB360u;
label_1ab360:
    // 0x1ab360: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab360u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab364: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab364u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab368: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab368u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab36c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab370: 0x2444c150  addiu       $a0, $v0, -0x3EB0
    ctx->pc = 0x1ab370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951248));
    // 0x1ab374: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB374u;
    SET_GPR_U32(ctx, 31, 0x1AB37Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB374u, 0x1AB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB37Cu;
label_1ab37c:
    // 0x1ab37c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab37cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab380: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab380u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab384: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab384u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab388: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab38c: 0x2444c110  addiu       $a0, $v0, -0x3EF0
    ctx->pc = 0x1ab38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951184));
    // 0x1ab390: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB390u;
    SET_GPR_U32(ctx, 31, 0x1AB398u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB390u, 0x1AB398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB398u;
label_1ab398:
    // 0x1ab398: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab398u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab39c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab39cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab3a0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab3a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab3a4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x1ab3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x1ab3a8: 0x2462c0d0  addiu       $v0, $v1, -0x3F30
    ctx->pc = 0x1ab3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951120));
    // 0x1ab3ac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab3acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab3b0: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB3B0u;
    SET_GPR_U32(ctx, 31, 0x1AB3B8u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB3B0u, 0x1AB3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB3B8u;
label_1ab3b8:
    // 0x1ab3b8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab3b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab3bc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab3bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab3c0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab3c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab3c4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab3c8: 0x2444c090  addiu       $a0, $v0, -0x3F70
    ctx->pc = 0x1ab3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951056));
    // 0x1ab3cc: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB3CCu;
    SET_GPR_U32(ctx, 31, 0x1AB3D4u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB3CCu, 0x1AB3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB3D4u;
label_1ab3d4:
    // 0x1ab3d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ab3d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab3d8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1ab3d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab3dc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ab3dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab3e0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1ab3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1ab3e4: 0x2442c050  addiu       $v0, $v0, -0x3FB0
    ctx->pc = 0x1ab3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950992));
    // 0x1ab3e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab3e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab3ec: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1AB3ECu;
    SET_GPR_U32(ctx, 31, 0x1AB3F4u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1AB3ECu, 0x1AB3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB3F4u;
label_1ab3f4:
    // 0x1ab3f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ab3f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ab3f8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1ab3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1ab3fc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1ab3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1ab400: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x1ab400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ab404: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x1ab404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ab408: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ab408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ab40c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1ab40cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1ab410: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ab410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ab414: 0x8c249fc0  lw          $a0, -0x6040($at)
    ctx->pc = 0x1ab414u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1ab418: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1ab418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1ab41c: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x1ab41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ab420: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x1ab420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1ab424: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ab424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ab428: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1ab428u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1ab42c: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1ab42cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab430: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ab430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ab434: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1ab434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1ab438: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1ab438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ab43c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB43Cu;
    {
        const bool branch_taken_0x1ab43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ab43c) {
            ctx->pc = 0x1AB450u;
            goto label_1ab450;
        }
    }
    ctx->pc = 0x1AB444u;
    // 0x1ab444: 0x36220001  ori         $v0, $s1, 0x1
    ctx->pc = 0x1ab444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x1ab448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ab448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ab44c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1ab44cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ab450:
    // 0x1ab450: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1ab450u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab454: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ab454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ab458: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1ab458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1ab45c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1ab45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ab460: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB460u;
    {
        const bool branch_taken_0x1ab460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab460) {
            ctx->pc = 0x1AB474u;
            goto label_1ab474;
        }
    }
    ctx->pc = 0x1AB468u;
    // 0x1ab468: 0x36230002  ori         $v1, $s1, 0x2
    ctx->pc = 0x1ab468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x1ab46c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1ab46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ab470: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1ab470u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ab474:
    // 0x1ab474: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1ab474u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab478: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ab478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ab47c: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1ab47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1ab480: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1ab480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1ab484: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB484u;
    {
        const bool branch_taken_0x1ab484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab484) {
            ctx->pc = 0x1AB498u;
            goto label_1ab498;
        }
    }
    ctx->pc = 0x1AB48Cu;
    // 0x1ab48c: 0x36240004  ori         $a0, $s1, 0x4
    ctx->pc = 0x1ab48cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x1ab490: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1ab490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ab494: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1ab494u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ab498:
    // 0x1ab498: 0x97848998  lhu         $a0, -0x7668($gp)
    ctx->pc = 0x1ab498u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab49c: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1ab49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1ab4a0: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1ab4a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1ab4a4: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1ab4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1ab4a8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB4A8u;
    {
        const bool branch_taken_0x1ab4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab4a8) {
            ctx->pc = 0x1AB4BCu;
            goto label_1ab4bc;
        }
    }
    ctx->pc = 0x1AB4B0u;
    // 0x1ab4b0: 0x36220008  ori         $v0, $s1, 0x8
    ctx->pc = 0x1ab4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x1ab4b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ab4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ab4b8: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1ab4b8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1ab4bc:
    // 0x1ab4bc: 0xa7808998  sh          $zero, -0x7668($gp)
    ctx->pc = 0x1ab4bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab4c0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1ab4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ab4c4: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x1ab4c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ab4c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab4cc: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB4CCu;
    {
        const bool branch_taken_0x1ab4cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ab4cc) {
            ctx->pc = 0x1AB4E0u;
            goto label_1ab4e0;
        }
    }
    ctx->pc = 0x1AB4D4u;
    // 0x1ab4d4: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1ab4d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab4d8: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1ab4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1ab4dc: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1ab4dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
label_1ab4e0:
    // 0x1ab4e0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1ab4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ab4e4: 0x30500002  andi        $s0, $v0, 0x2
    ctx->pc = 0x1ab4e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1ab4e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ab4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ab4ec: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB4ECu;
    {
        const bool branch_taken_0x1ab4ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab4ec) {
            ctx->pc = 0x1AB500u;
            goto label_1ab500;
        }
    }
    ctx->pc = 0x1AB4F4u;
    // 0x1ab4f4: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1ab4f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab4f8: 0x34620080  ori         $v0, $v1, 0x80
    ctx->pc = 0x1ab4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x1ab4fc: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1ab4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
label_1ab500:
    // 0x1ab500: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1ab500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ab504: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1ab504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1ab508: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ab508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ab50c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB50Cu;
    {
        const bool branch_taken_0x1ab50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab50c) {
            ctx->pc = 0x1AB520u;
            goto label_1ab520;
        }
    }
    ctx->pc = 0x1AB514u;
    // 0x1ab514: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1ab514u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab518: 0x34620100  ori         $v0, $v1, 0x100
    ctx->pc = 0x1ab518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1ab51c: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1ab51cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
label_1ab520:
    // 0x1ab520: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1ab520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ab524: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x1ab524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x1ab528: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1ab528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ab52c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB52Cu;
    {
        const bool branch_taken_0x1ab52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab52c) {
            ctx->pc = 0x1AB540u;
            goto label_1ab540;
        }
    }
    ctx->pc = 0x1AB534u;
    // 0x1ab534: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1ab534u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab538: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1ab538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x1ab53c: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1ab53cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
label_1ab540:
    // 0x1ab540: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x1ab540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1ab544: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ab544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ab548: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1ab548u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x1ab54c: 0x3c044288  lui         $a0, 0x4288
    ctx->pc = 0x1ab54cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17032 << 16));
    // 0x1ab550: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1ab550u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ab554: 0x3c034140  lui         $v1, 0x4140
    ctx->pc = 0x1ab554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16704 << 16));
    // 0x1ab558: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1ab558u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ab55c: 0x3c024210  lui         $v0, 0x4210
    ctx->pc = 0x1ab55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16912 << 16));
    // 0x1ab560: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ab560u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ab564: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab564u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab568: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1AB568u;
    SET_GPR_U32(ctx, 31, 0x1AB570u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1AB568u, 0x1AB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB570u;
label_1ab570:
    // 0x1ab570: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ab570u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab574: 0x0  nop
    ctx->pc = 0x1ab574u;
    // NOP
    // 0x1ab578: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1ab578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1ab57c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ab57cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab580: 0x0  nop
    ctx->pc = 0x1ab580u;
    // NOP
    // 0x1ab584: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1ab584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1ab588: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ab588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab58c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ab58cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab590: 0x0  nop
    ctx->pc = 0x1ab590u;
    // NOP
    // 0x1ab594: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1ab594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ab598: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab598u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab59c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x1ab59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ab5a0: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1ab5a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ab5a4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1AB5A4u;
    SET_GPR_U32(ctx, 31, 0x1AB5ACu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1AB5A4u, 0x1AB5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB5ACu;
label_1ab5ac:
    // 0x1ab5ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab5acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab5b0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1ab5b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab5b4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1AB5B4u;
    SET_GPR_U32(ctx, 31, 0x1AB5BCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1AB5B4u, 0x1AB5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB5BCu;
label_1ab5bc:
    // 0x1ab5bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab5bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab5c0: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1AB5C0u;
    SET_GPR_U32(ctx, 31, 0x1AB5C8u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1AB5C0u, 0x1AB5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB5C8u;
label_1ab5c8:
    // 0x1ab5c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ab5c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab5cc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1ab5ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab5d0: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x1AB5D0u;
    SET_GPR_U32(ctx, 31, 0x1AB5D8u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1AB5D0u, 0x1AB5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB5D8u;
label_1ab5d8:
    // 0x1ab5d8: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1ab5d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab5dc: 0x3062fbff  andi        $v0, $v1, 0xFBFF
    ctx->pc = 0x1ab5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64511);
    // 0x1ab5e0: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1ab5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ab5e4: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1ab5e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1ab5e8: 0x3042f7ff  andi        $v0, $v0, 0xF7FF
    ctx->pc = 0x1ab5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63487);
    // 0x1ab5ec: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1ab5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ab5f0: 0xa38089b0  sb          $zero, -0x7650($gp)
    ctx->pc = 0x1ab5f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937008), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab5f4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ab5f4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab5f8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1AB5F8u;
    {
        const bool branch_taken_0x1ab5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab5f8) {
            ctx->pc = 0x1AB6E0u;
            goto label_1ab6e0;
        }
    }
    ctx->pc = 0x1AB600u;
label_1ab600:
    // 0x1ab600: 0x278289a8  addiu       $v0, $gp, -0x7658
    ctx->pc = 0x1ab600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x1ab604: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ab604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ab608: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1ab608u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab60c: 0x938389b0  lbu         $v1, -0x7650($gp)
    ctx->pc = 0x1ab60cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937008)));
    // 0x1ab610: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1AB610u;
    {
        const bool branch_taken_0x1ab610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab610) {
            ctx->pc = 0x1AB6C8u;
            goto label_1ab6c8;
        }
    }
    ctx->pc = 0x1AB618u;
    // 0x1ab618: 0x278289a0  addiu       $v0, $gp, -0x7660
    ctx->pc = 0x1ab618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x1ab61c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ab61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ab620: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ab620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab624: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ab624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ab628: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x1ab628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1ab62c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ab62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ab630: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1AB630u;
    {
        const bool branch_taken_0x1ab630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab630) {
            ctx->pc = 0x1AB6C8u;
            goto label_1ab6c8;
        }
    }
    ctx->pc = 0x1AB638u;
    // 0x1ab638: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1AB638u;
    {
        const bool branch_taken_0x1ab638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab638) {
            ctx->pc = 0x1AB674u;
            goto label_1ab674;
        }
    }
    ctx->pc = 0x1AB640u;
    // 0x1ab640: 0x93828928  lbu         $v0, -0x76D8($gp)
    ctx->pc = 0x1ab640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x1ab644: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ab644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ab648: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1ab648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ab64c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AB64Cu;
    {
        const bool branch_taken_0x1ab64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab64c) {
            ctx->pc = 0x1AB668u;
            goto label_1ab668;
        }
    }
    ctx->pc = 0x1AB654u;
    // 0x1ab654: 0x93828928  lbu         $v0, -0x76D8($gp)
    ctx->pc = 0x1ab654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x1ab658: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x1ab658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x1ab65c: 0xa3828928  sb          $v0, -0x76D8($gp)
    ctx->pc = 0x1ab65cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936872), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ab660: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1AB660u;
    {
        const bool branch_taken_0x1ab660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab660) {
            ctx->pc = 0x1AB6C8u;
            goto label_1ab6c8;
        }
    }
    ctx->pc = 0x1AB668u;
label_1ab668:
    // 0x1ab668: 0xa3808928  sb          $zero, -0x76D8($gp)
    ctx->pc = 0x1ab668u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936872), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab66c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1AB66Cu;
    {
        const bool branch_taken_0x1ab66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab66c) {
            ctx->pc = 0x1AB6C8u;
            goto label_1ab6c8;
        }
    }
    ctx->pc = 0x1AB674u;
label_1ab674:
    // 0x1ab674: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1ab674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1ab678: 0x27838930  addiu       $v1, $gp, -0x76D0
    ctx->pc = 0x1ab678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1ab67c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ab67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ab680: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1ab680u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ab684: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1ab684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ab688: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1ab688u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ab68c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB68Cu;
    {
        const bool branch_taken_0x1ab68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab68c) {
            ctx->pc = 0x1AB6B4u;
            goto label_1ab6b4;
        }
    }
    ctx->pc = 0x1AB694u;
    // 0x1ab694: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x1ab694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1ab698: 0x27828930  addiu       $v0, $gp, -0x76D0
    ctx->pc = 0x1ab698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1ab69c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ab69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab6a0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1ab6a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ab6a4: 0x2482fffd  addiu       $v0, $a0, -0x3
    ctx->pc = 0x1ab6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
    // 0x1ab6a8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1ab6a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ab6ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AB6ACu;
    {
        const bool branch_taken_0x1ab6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab6ac) {
            ctx->pc = 0x1AB6C8u;
            goto label_1ab6c8;
        }
    }
    ctx->pc = 0x1AB6B4u;
label_1ab6b4:
    // 0x1ab6b4: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x1ab6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1ab6b8: 0x27828930  addiu       $v0, $gp, -0x76D0
    ctx->pc = 0x1ab6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1ab6bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ab6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ab6c0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1ab6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab6c4: 0x0  nop
    ctx->pc = 0x1ab6c4u;
    // NOP
label_1ab6c8:
    // 0x1ab6c8: 0x278389a0  addiu       $v1, $gp, -0x7660
    ctx->pc = 0x1ab6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x1ab6cc: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x1ab6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1ab6d0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1ab6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab6d4: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1ab6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ab6d8: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1ab6d8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1ab6dc: 0x0  nop
    ctx->pc = 0x1ab6dcu;
    // NOP
label_1ab6e0:
    // 0x1ab6e0: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x1ab6e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ab6e4: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1AB6E4u;
    {
        const bool branch_taken_0x1ab6e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab6e4) {
            ctx->pc = 0x1AB600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab600;
        }
    }
    ctx->pc = 0x1AB6ECu;
    // 0x1ab6ec: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x1ab6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ab6f0: 0xa390889c  sb          $s0, -0x7764($gp)
    ctx->pc = 0x1ab6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936732), (uint8_t)GPR_U32(ctx, 16));
    // 0x1ab6f4: 0xa380898c  sb          $zero, -0x7674($gp)
    ctx->pc = 0x1ab6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936972), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab6f8: 0xa3808988  sb          $zero, -0x7678($gp)
    ctx->pc = 0x1ab6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936968), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab6fc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ab6fcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab700: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB700u;
    {
        const bool branch_taken_0x1ab700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab700) {
            ctx->pc = 0x1AB718u;
            goto label_1ab718;
        }
    }
    ctx->pc = 0x1AB708u;
label_1ab708:
    // 0x1ab708: 0x27828980  addiu       $v0, $gp, -0x7680
    ctx->pc = 0x1ab708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936960));
    // 0x1ab70c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ab70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ab710: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1ab710u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ab714: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ab714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1ab718:
    // 0x1ab718: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1ab718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ab71c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AB71Cu;
    {
        const bool branch_taken_0x1ab71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab71c) {
            ctx->pc = 0x1AB708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab708;
        }
    }
    ctx->pc = 0x1AB724u;
    // 0x1ab724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ab724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ab728: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x1ab728u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1ab72c: 0xc0521c0  jal         func_148700
    ctx->pc = 0x1AB72Cu;
    SET_GPR_U32(ctx, 31, 0x1AB734u);
    ctx->pc = 0x148700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148700u, 0x1AB72Cu, 0x1AB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB734u;
label_1ab734:
    // 0x1ab734: 0xc053914  jal         func_14E450
    ctx->pc = 0x1AB734u;
    SET_GPR_U32(ctx, 31, 0x1AB73Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1AB734u, 0x1AB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB73Cu;
label_1ab73c:
    // 0x1ab73c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ab73cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab740: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ab740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ab744: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1ab744u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab748: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ab748u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab74c: 0xc0584f0  jal         func_1613C0
    ctx->pc = 0x1AB74Cu;
    SET_GPR_U32(ctx, 31, 0x1AB754u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1AB74Cu, 0x1AB754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB754u;
label_1ab754:
    // 0x1ab754: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ab754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ab758: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x1ab758u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1ab75c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1ab75cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1ab760: 0x9025a2f6  lbu         $a1, -0x5D0A($at)
    ctx->pc = 0x1ab760u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1ab764: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1ab764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1ab768: 0x2446a2f8  addiu       $a2, $v0, -0x5D08
    ctx->pc = 0x1ab768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943480));
    // 0x1ab76c: 0xc059030  jal         func_1640C0
    ctx->pc = 0x1AB76Cu;
    SET_GPR_U32(ctx, 31, 0x1AB774u);
    ctx->pc = 0x1640C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1640C0u, 0x1AB76Cu, 0x1AB774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB774u;
label_1ab774:
    // 0x1ab774: 0xc054404  jal         func_151010
    ctx->pc = 0x1AB774u;
    SET_GPR_U32(ctx, 31, 0x1AB77Cu);
    ctx->pc = 0x151010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151010u, 0x1AB774u, 0x1AB77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB77Cu;
label_1ab77c:
    // 0x1ab77c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ab77cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab780: 0xc05932c  jal         func_164CB0
    ctx->pc = 0x1AB780u;
    SET_GPR_U32(ctx, 31, 0x1AB788u);
    ctx->pc = 0x164CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164CB0u, 0x1AB780u, 0x1AB788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB788u;
label_1ab788:
    // 0x1ab788: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab788u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab78c: 0xc059e20  jal         func_167880
    ctx->pc = 0x1AB78Cu;
    SET_GPR_U32(ctx, 31, 0x1AB794u);
    ctx->pc = 0x167880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167880u, 0x1AB78Cu, 0x1AB794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB794u;
label_1ab794:
    // 0x1ab794: 0xc05c044  jal         func_170110
    ctx->pc = 0x1AB794u;
    SET_GPR_U32(ctx, 31, 0x1AB79Cu);
    ctx->pc = 0x170110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170110u, 0x1AB794u, 0x1AB79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB79Cu;
label_1ab79c:
    // 0x1ab79c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab79cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab7a0: 0xc05c2a4  jal         func_170A90
    ctx->pc = 0x1AB7A0u;
    SET_GPR_U32(ctx, 31, 0x1AB7A8u);
    ctx->pc = 0x170A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A90u, 0x1AB7A0u, 0x1AB7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7A8u;
label_1ab7a8:
    // 0x1ab7a8: 0xc05b3ec  jal         func_16CFB0
    ctx->pc = 0x1AB7A8u;
    SET_GPR_U32(ctx, 31, 0x1AB7B0u);
    ctx->pc = 0x16CFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CFB0u, 0x1AB7A8u, 0x1AB7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7B0u;
label_1ab7b0:
    // 0x1ab7b0: 0xc059e98  jal         func_167A60
    ctx->pc = 0x1AB7B0u;
    SET_GPR_U32(ctx, 31, 0x1AB7B8u);
    ctx->pc = 0x167A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167A60u, 0x1AB7B0u, 0x1AB7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7B8u;
label_1ab7b8:
    // 0x1ab7b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1ab7b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab7bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ab7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ab7c0: 0xa3828888  sb          $v0, -0x7778($gp)
    ctx->pc = 0x1ab7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936712), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ab7c4: 0xc05c36c  jal         func_170DB0
    ctx->pc = 0x1AB7C4u;
    SET_GPR_U32(ctx, 31, 0x1AB7CCu);
    ctx->pc = 0x170DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170DB0u, 0x1AB7C4u, 0x1AB7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7CCu;
label_1ab7cc:
    // 0x1ab7cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ab7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ab7d0: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1ab7d0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab7d4: 0xc05f424  jal         func_17D090
    ctx->pc = 0x1AB7D4u;
    SET_GPR_U32(ctx, 31, 0x1AB7DCu);
    ctx->pc = 0x17D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D090u, 0x1AB7D4u, 0x1AB7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7DCu;
label_1ab7dc:
    // 0x1ab7dc: 0xc06cc88  jal         func_1B3220
    ctx->pc = 0x1AB7DCu;
    SET_GPR_U32(ctx, 31, 0x1AB7E4u);
    ctx->pc = 0x1B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3220u, 0x1AB7DCu, 0x1AB7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7E4u;
label_1ab7e4:
    // 0x1ab7e4: 0xc081fcc  jal         func_207F30
    ctx->pc = 0x1AB7E4u;
    SET_GPR_U32(ctx, 31, 0x1AB7ECu);
    ctx->pc = 0x207F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207F30u, 0x1AB7E4u, 0x1AB7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7ECu;
label_1ab7ec:
    // 0x1ab7ec: 0xc07adb0  jal         func_1EB6C0
    ctx->pc = 0x1AB7ECu;
    SET_GPR_U32(ctx, 31, 0x1AB7F4u);
    ctx->pc = 0x1EB6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB6C0u, 0x1AB7ECu, 0x1AB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7F4u;
label_1ab7f4:
    // 0x1ab7f4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1ab7f4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab7f8: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1ab7f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1ab7fc: 0x3042fffe  andi        $v0, $v0, 0xFFFE
    ctx->pc = 0x1ab7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65534);
    // 0x1ab800: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1ab800u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ab804: 0xc059b00  jal         func_166C00
    ctx->pc = 0x1AB804u;
    SET_GPR_U32(ctx, 31, 0x1AB80Cu);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x1AB804u, 0x1AB80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB80Cu;
label_1ab80c:
    // 0x1ab80c: 0xc06a54c  jal         func_1A9530
    ctx->pc = 0x1AB80Cu;
    SET_GPR_U32(ctx, 31, 0x1AB814u);
    ctx->pc = 0x1A9530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9530u, 0x1AB80Cu, 0x1AB814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB814u;
label_1ab814:
    // 0x1ab814: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AB814u;
    {
        const bool branch_taken_0x1ab814 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab814) {
            ctx->pc = 0x1AB85Cu;
            goto label_1ab85c;
        }
    }
    ctx->pc = 0x1AB81Cu;
    // 0x1ab81c: 0xc086674  jal         func_2199D0
    ctx->pc = 0x1AB81Cu;
    SET_GPR_U32(ctx, 31, 0x1AB824u);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x1AB81Cu, 0x1AB824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB824u;
label_1ab824:
    // 0x1ab824: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1ab824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1ab828: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ab828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ab82c: 0xc086698  jal         func_219A60
    ctx->pc = 0x1AB82Cu;
    SET_GPR_U32(ctx, 31, 0x1AB834u);
    ctx->pc = 0x219A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219A60u, 0x1AB82Cu, 0x1AB834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB834u;
label_1ab834:
    // 0x1ab834: 0xc086900  jal         func_21A400
    ctx->pc = 0x1AB834u;
    SET_GPR_U32(ctx, 31, 0x1AB83Cu);
    ctx->pc = 0x21A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A400u, 0x1AB834u, 0x1AB83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB83Cu;
label_1ab83c:
    // 0x1ab83c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1ab83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ab840: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ab840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab844: 0xc059b64  jal         func_166D90
    ctx->pc = 0x1AB844u;
    SET_GPR_U32(ctx, 31, 0x1AB84Cu);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x1AB844u, 0x1AB84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB84Cu;
label_1ab84c:
    // 0x1ab84c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab850: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x1ab850u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ab854: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1AB854u;
    {
        const bool branch_taken_0x1ab854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab854) {
            ctx->pc = 0x1AB8E0u;
            goto label_1ab8e0;
        }
    }
    ctx->pc = 0x1AB85Cu;
label_1ab85c:
    // 0x1ab85c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ab85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ab860: 0x8c305050  lw          $s0, 0x5050($at)
    ctx->pc = 0x1ab860u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x835050u));
    // 0x1ab864: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1ab864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1ab868: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab86c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB86Cu;
    {
        const bool branch_taken_0x1ab86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ab86c) {
            ctx->pc = 0x1AB884u;
            goto label_1ab884;
        }
    }
    ctx->pc = 0x1AB874u;
    // 0x1ab874: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ab874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ab878: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab878u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab87c: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1AB87Cu;
    SET_GPR_U32(ctx, 31, 0x1AB884u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1AB87Cu, 0x1AB884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB884u;
label_1ab884:
    // 0x1ab884: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ab884u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ab888: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1AB888u;
    {
        const bool branch_taken_0x1ab888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab888) {
            ctx->pc = 0x1AB8C0u;
            goto label_1ab8c0;
        }
    }
    ctx->pc = 0x1AB890u;
label_1ab890:
    // 0x1ab890: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1ab890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1ab894: 0x8c225b50  lw          $v0, 0x5B50($at)
    ctx->pc = 0x1ab894u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x835B50u));
    // 0x1ab898: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1ab898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ab89c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ab89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab8a0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB8A0u;
    {
        const bool branch_taken_0x1ab8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ab8a0) {
            ctx->pc = 0x1AB8B8u;
            goto label_1ab8b8;
        }
    }
    ctx->pc = 0x1AB8A8u;
    // 0x1ab8a8: 0x2602001b  addiu       $v0, $s0, 0x1B
    ctx->pc = 0x1ab8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x1ab8ac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ab8acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ab8b0: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1AB8B0u;
    SET_GPR_U32(ctx, 31, 0x1AB8B8u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1AB8B0u, 0x1AB8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8B8u;
label_1ab8b8:
    // 0x1ab8b8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1ab8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ab8bc: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1ab8bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1ab8c0:
    // 0x1ab8c0: 0x2a050006  slti        $a1, $s0, 0x6
    ctx->pc = 0x1ab8c0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ab8c4: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x1AB8C4u;
    {
        const bool branch_taken_0x1ab8c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab8c4) {
            ctx->pc = 0x1AB890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab890;
        }
    }
    ctx->pc = 0x1AB8CCu;
    // 0x1ab8cc: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x1ab8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1ab8d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab8d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ab8d4: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1AB8D4u;
    SET_GPR_U32(ctx, 31, 0x1AB8DCu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1AB8D4u, 0x1AB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB8DCu;
label_1ab8dc:
    // 0x1ab8dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1ab8dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1ab8e0:
    // 0x1ab8e0: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1ab8e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab8e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ab8e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab8e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ab8e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab8ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ab8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab8f0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1ab8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ab8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB8FCu;
    // 0x1ab8fc: 0x0  nop
    ctx->pc = 0x1ab8fcu;
    // NOP
    ctx->pc = 0x1ab900u;
}
