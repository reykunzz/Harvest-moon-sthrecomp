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

// Function: sub_001FD630
// Address: 0x1fd630 - 0x1fd960
void sub_001FD630_0x1fd630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD630_0x1fd630");
#endif

    switch (ctx->pc) {
        case 0x1fd660u: goto label_1fd660;
        case 0x1fd67cu: goto label_1fd67c;
        case 0x1fd69cu: goto label_1fd69c;
        case 0x1fd6a8u: goto label_1fd6a8;
        case 0x1fd6b0u: goto label_1fd6b0;
        case 0x1fd6e0u: goto label_1fd6e0;
        case 0x1fd6ecu: goto label_1fd6ec;
        case 0x1fd70cu: goto label_1fd70c;
        case 0x1fd738u: goto label_1fd738;
        case 0x1fd740u: goto label_1fd740;
        case 0x1fd748u: goto label_1fd748;
        case 0x1fd848u: goto label_1fd848;
        case 0x1fd88cu: goto label_1fd88c;
        case 0x1fd8a8u: goto label_1fd8a8;
        case 0x1fd8b4u: goto label_1fd8b4;
        case 0x1fd8c4u: goto label_1fd8c4;
        case 0x1fd8d4u: goto label_1fd8d4;
        case 0x1fd8e4u: goto label_1fd8e4;
        case 0x1fd920u: goto label_1fd920;
        case 0x1fd928u: goto label_1fd928;
        case 0x1fd930u: goto label_1fd930;
        case 0x1fd940u: goto label_1fd940;
        default: break;
    }

    ctx->pc = 0x1fd630u;

    // 0x1fd630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fd630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fd634: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1fd634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1fd638: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1fd638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1fd63c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1fd63cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fd640: 0x9782882c  lhu         $v0, -0x77D4($gp)
    ctx->pc = 0x1fd640u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936620)));
    // 0x1fd644: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1fd644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fd648: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x1fd648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1fd64c: 0x106200b8  beq         $v1, $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x1FD64Cu;
    {
        const bool branch_taken_0x1fd64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fd64c) {
            ctx->pc = 0x1FD930u;
            goto label_1fd930;
        }
    }
    ctx->pc = 0x1FD654u;
    // 0x1fd654: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1fd654u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fd658: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1FD658u;
    {
        const bool branch_taken_0x1fd658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd658) {
            ctx->pc = 0x1FD6F8u;
            goto label_1fd6f8;
        }
    }
    ctx->pc = 0x1FD660u;
label_1fd660:
    // 0x1fd660: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FD660u;
    {
        const bool branch_taken_0x1fd660 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd660) {
            ctx->pc = 0x1FD6B0u;
            goto label_1fd6b0;
        }
    }
    ctx->pc = 0x1FD668u;
    // 0x1fd668: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fd668u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fd66c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fd66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd670: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fd670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd674: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1FD674u;
    SET_GPR_U32(ctx, 31, 0x1FD67Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1FD674u, 0x1FD67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD67Cu;
label_1fd67c:
    // 0x1fd67c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1fd67cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1fd680: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1fd680u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1fd684: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1fd684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1fd688: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1fd688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1fd68c: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x1fd68cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x1fd690: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fd690u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fd694: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1FD694u;
    SET_GPR_U32(ctx, 31, 0x1FD69Cu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1FD694u, 0x1FD69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD69Cu;
label_1fd69c:
    // 0x1fd69c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1fd69cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1fd6a0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1FD6A0u;
    SET_GPR_U32(ctx, 31, 0x1FD6A8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1FD6A0u, 0x1FD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD6A8u;
label_1fd6a8:
    // 0x1fd6a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1FD6A8u;
    {
        const bool branch_taken_0x1fd6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd6a8) {
            ctx->pc = 0x1FD6F0u;
            goto label_1fd6f0;
        }
    }
    ctx->pc = 0x1FD6B0u;
label_1fd6b0:
    // 0x1fd6b0: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x1fd6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x1fd6b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1fd6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1fd6b8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1fd6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1fd6bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fd6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fd6c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1fd6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fd6c4: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x1fd6c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1fd6c8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1fd6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1fd6cc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD6CCu;
    {
        const bool branch_taken_0x1fd6cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fd6cc) {
            ctx->pc = 0x1FD6E0u;
            goto label_1fd6e0;
        }
    }
    ctx->pc = 0x1FD6D4u;
    // 0x1fd6d4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fd6d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fd6d8: 0xc04f018  jal         func_13C060
    ctx->pc = 0x1FD6D8u;
    SET_GPR_U32(ctx, 31, 0x1FD6E0u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1FD6D8u, 0x1FD6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD6E0u;
label_1fd6e0:
    // 0x1fd6e0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1fd6e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fd6e4: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1FD6E4u;
    SET_GPR_U32(ctx, 31, 0x1FD6ECu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1FD6E4u, 0x1FD6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD6ECu;
label_1fd6ec:
    // 0x1fd6ec: 0x0  nop
    ctx->pc = 0x1fd6ecu;
    // NOP
label_1fd6f0:
    // 0x1fd6f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1fd6f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1fd6f4: 0x0  nop
    ctx->pc = 0x1fd6f4u;
    // NOP
label_1fd6f8:
    // 0x1fd6f8: 0x2a020080  slti        $v0, $s0, 0x80
    ctx->pc = 0x1fd6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1fd6fc: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1FD6FCu;
    {
        const bool branch_taken_0x1fd6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd6fc) {
            ctx->pc = 0x1FD660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd660;
        }
    }
    ctx->pc = 0x1FD704u;
    // 0x1fd704: 0xc04f9b8  jal         func_13E6E0
    ctx->pc = 0x1FD704u;
    SET_GPR_U32(ctx, 31, 0x1FD70Cu);
    ctx->pc = 0x13E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E6E0u, 0x1FD704u, 0x1FD70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD70Cu;
label_1fd70c:
    // 0x1fd70c: 0x9782882c  lhu         $v0, -0x77D4($gp)
    ctx->pc = 0x1fd70cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936620)));
    // 0x1fd710: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1fd710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fd714: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1fd714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1fd718: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD718u;
    {
        const bool branch_taken_0x1fd718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fd718) {
            ctx->pc = 0x1FD740u;
            goto label_1fd740;
        }
    }
    ctx->pc = 0x1FD720u;
    // 0x1fd720: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1fd720u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
    // 0x1fd724: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1fd724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fd728: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD728u;
    {
        const bool branch_taken_0x1fd728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd728) {
            ctx->pc = 0x1FD740u;
            goto label_1fd740;
        }
    }
    ctx->pc = 0x1FD730u;
    // 0x1fd730: 0xc053988  jal         func_14E620
    ctx->pc = 0x1FD730u;
    SET_GPR_U32(ctx, 31, 0x1FD738u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x1FD730u, 0x1FD738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD738u;
label_1fd738:
    // 0x1fd738: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD738u;
    {
        const bool branch_taken_0x1fd738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd738) {
            ctx->pc = 0x1FD748u;
            goto label_1fd748;
        }
    }
    ctx->pc = 0x1FD740u;
label_1fd740:
    // 0x1fd740: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x1FD740u;
    SET_GPR_U32(ctx, 31, 0x1FD748u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x1FD740u, 0x1FD748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD748u;
label_1fd748:
    // 0x1fd748: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd748u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd74c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd74cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd750: 0xe420d000  swc1        $f0, -0x3000($at)
    ctx->pc = 0x1fd750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D000u, _value); } while (0); }
    // 0x1fd754: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1fd754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1fd758: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fd758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd75c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd75cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd760: 0xe420d004  swc1        $f0, -0x2FFC($at)
    ctx->pc = 0x1fd760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D004u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D004u, _value); } while (0); }
    // 0x1fd764: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x1fd764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x1fd768: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fd768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd76c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd770: 0xe420d008  swc1        $f0, -0x2FF8($at)
    ctx->pc = 0x1fd770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D008u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D008u, _value); } while (0); }
    // 0x1fd774: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd774u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd778: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd77c: 0xe420d010  swc1        $f0, -0x2FF0($at)
    ctx->pc = 0x1fd77cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D010u, _value); } while (0); }
    // 0x1fd780: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd780u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd784: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd788: 0xe420d014  swc1        $f0, -0x2FEC($at)
    ctx->pc = 0x1fd788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D014u, _value); } while (0); }
    // 0x1fd78c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd78cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd790: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd794: 0xe420d018  swc1        $f0, -0x2FE8($at)
    ctx->pc = 0x1fd794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D018u, _value); } while (0); }
    // 0x1fd798: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x1fd798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1fd79c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd7a0: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x1fd7a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x1fd7a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd7a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd7a8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd7ac: 0xe420d030  swc1        $f0, -0x2FD0($at)
    ctx->pc = 0x1fd7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D030u, _value); } while (0); }
    // 0x1fd7b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd7b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd7b4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd7b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd7b8: 0xe420d034  swc1        $f0, -0x2FCC($at)
    ctx->pc = 0x1fd7b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D034u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D034u, _value); } while (0); }
    // 0x1fd7bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd7bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd7c0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd7c4: 0xe420d038  swc1        $f0, -0x2FC8($at)
    ctx->pc = 0x1fd7c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D038u, _value); } while (0); }
    // 0x1fd7c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd7c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd7cc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd7d0: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x1fd7d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x1fd7d4: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1fd7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1fd7d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fd7d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd7dc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd7e0: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1fd7e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x1fd7e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd7e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd7e8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd7e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd7ec: 0xe420d048  swc1        $f0, -0x2FB8($at)
    ctx->pc = 0x1fd7ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D048u, _value); } while (0); }
    // 0x1fd7f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fd7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd7f4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd7f8: 0xa022d070  sb          $v0, -0x2F90($at)
    ctx->pc = 0x1fd7f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D070u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D070u, _value); } while (0);
    // 0x1fd7fc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd7fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd800: 0xa020d071  sb          $zero, -0x2F8F($at)
    ctx->pc = 0x1fd800u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x83D071u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D071u, _value); } while (0);
    // 0x1fd804: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd808: 0xc421d000  lwc1        $f1, -0x3000($at)
    ctx->pc = 0x1fd808u;
    { uint32_t bits = FAST_READ32(0x83D000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fd80c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd80cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd810: 0xc420d010  lwc1        $f0, -0x2FF0($at)
    ctx->pc = 0x1fd810u;
    { uint32_t bits = FAST_READ32(0x83D010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fd814: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1fd814u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fd818: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd81c: 0xc421d004  lwc1        $f1, -0x2FFC($at)
    ctx->pc = 0x1fd81cu;
    { uint32_t bits = FAST_READ32(0x83D004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fd820: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd824: 0xc420d014  lwc1        $f0, -0x2FEC($at)
    ctx->pc = 0x1fd824u;
    { uint32_t bits = FAST_READ32(0x83D014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fd828: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1fd828u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fd82c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd830: 0xc421d008  lwc1        $f1, -0x2FF8($at)
    ctx->pc = 0x1fd830u;
    { uint32_t bits = FAST_READ32(0x83D008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fd834: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd838: 0xc420d018  lwc1        $f0, -0x2FE8($at)
    ctx->pc = 0x1fd838u;
    { uint32_t bits = FAST_READ32(0x83D018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fd83c: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x1fd83cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fd840: 0xc04996c  jal         func_1265B0
    ctx->pc = 0x1FD840u;
    SET_GPR_U32(ctx, 31, 0x1FD848u);
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x1FD840u, 0x1FD848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD848u;
label_1fd848:
    // 0x1fd848: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd84c: 0xc421d030  lwc1        $f1, -0x2FD0($at)
    ctx->pc = 0x1fd84cu;
    { uint32_t bits = FAST_READ32(0x83D030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fd850: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd854: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x1fd854u;
    { uint32_t bits = FAST_READ32(0x83D040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fd858: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1fd858u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fd85c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd860: 0xc421d034  lwc1        $f1, -0x2FCC($at)
    ctx->pc = 0x1fd860u;
    { uint32_t bits = FAST_READ32(0x83D034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fd864: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd868: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1fd868u;
    { uint32_t bits = FAST_READ32(0x83D044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fd86c: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1fd86cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fd870: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd874: 0xc421d038  lwc1        $f1, -0x2FC8($at)
    ctx->pc = 0x1fd874u;
    { uint32_t bits = FAST_READ32(0x83D038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fd878: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1fd878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1fd87c: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x1fd87cu;
    { uint32_t bits = FAST_READ32(0x83D048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fd880: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x1fd880u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fd884: 0xc049978  jal         func_1265E0
    ctx->pc = 0x1FD884u;
    SET_GPR_U32(ctx, 31, 0x1FD88Cu);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x1FD884u, 0x1FD88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD88Cu;
label_1fd88c:
    // 0x1fd88c: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x1fd88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x1fd890: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1fd890u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1fd894: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1fd894u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd898: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1fd898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1fd89c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd89cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd8a0: 0xc049984  jal         func_126610
    ctx->pc = 0x1FD8A0u;
    SET_GPR_U32(ctx, 31, 0x1FD8A8u);
    ctx->pc = 0x126610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126610u, 0x1FD8A0u, 0x1FD8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD8A8u;
label_1fd8a8:
    // 0x1fd8a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fd8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd8ac: 0xc049a34  jal         func_1268D0
    ctx->pc = 0x1FD8ACu;
    SET_GPR_U32(ctx, 31, 0x1FD8B4u);
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x1FD8ACu, 0x1FD8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD8B4u;
label_1fd8b4:
    // 0x1fd8b4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fd8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fd8b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fd8b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd8bc: 0xc0499bc  jal         func_1266F0
    ctx->pc = 0x1FD8BCu;
    SET_GPR_U32(ctx, 31, 0x1FD8C4u);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x1FD8BCu, 0x1FD8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD8C4u;
label_1fd8c4:
    // 0x1fd8c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fd8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fd8c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fd8c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd8cc: 0xc0499d4  jal         func_126750
    ctx->pc = 0x1FD8CCu;
    SET_GPR_U32(ctx, 31, 0x1FD8D4u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x1FD8CCu, 0x1FD8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD8D4u;
label_1fd8d4:
    // 0x1fd8d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fd8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fd8d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fd8d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd8dc: 0xc049a04  jal         func_126810
    ctx->pc = 0x1FD8DCu;
    SET_GPR_U32(ctx, 31, 0x1FD8E4u);
    ctx->pc = 0x126810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126810u, 0x1FD8DCu, 0x1FD8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD8E4u;
label_1fd8e4:
    // 0x1fd8e4: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x1fd8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x1fd8e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fd8e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fd8ec: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x1fd8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x1fd8f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fd8f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fd8f4: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x1fd8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x1fd8f8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1fd8f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1fd8fc: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x1fd8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x1fd900: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1fd900u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1fd904: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x1fd904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x1fd908: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fd908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fd90c: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1fd90cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1fd910: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1fd910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1fd914: 0x2444cfb0  addiu       $a0, $v0, -0x3050
    ctx->pc = 0x1fd914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954928));
    // 0x1fd918: 0xc04a4f8  jal         func_1293E0
    ctx->pc = 0x1FD918u;
    SET_GPR_U32(ctx, 31, 0x1FD920u);
    ctx->pc = 0x1293E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1293E0u, 0x1FD918u, 0x1FD920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD920u;
label_1fd920:
    // 0x1fd920: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x1FD920u;
    SET_GPR_U32(ctx, 31, 0x1FD928u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x1FD920u, 0x1FD928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD928u;
label_1fd928:
    // 0x1fd928: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1FD928u;
    SET_GPR_U32(ctx, 31, 0x1FD930u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1FD928u, 0x1FD930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD930u;
label_1fd930:
    // 0x1fd930: 0x8f828828  lw          $v0, -0x77D8($gp)
    ctx->pc = 0x1fd930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936616)));
    // 0x1fd934: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1fd934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fd938: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1FD938u;
    SET_GPR_U32(ctx, 31, 0x1FD940u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1FD938u, 0x1FD940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD940u;
label_1fd940:
    // 0x1fd940: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1fd940u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd944: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fd944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd948: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1fd948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fd94c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD954u;
    // 0x1fd954: 0x0  nop
    ctx->pc = 0x1fd954u;
    // NOP
    // 0x1fd958: 0x0  nop
    ctx->pc = 0x1fd958u;
    // NOP
    // 0x1fd95c: 0x0  nop
    ctx->pc = 0x1fd95cu;
    // NOP
    ctx->pc = 0x1fd960u;
}
