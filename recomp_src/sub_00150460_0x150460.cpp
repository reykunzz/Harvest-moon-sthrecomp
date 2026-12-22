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

// Function: sub_00150460
// Address: 0x150460 - 0x1505d0
void sub_00150460_0x150460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150460_0x150460");
#endif

    switch (ctx->pc) {
        case 0x150484u: goto label_150484;
        case 0x150490u: goto label_150490;
        case 0x15049cu: goto label_15049c;
        case 0x1504b4u: goto label_1504b4;
        case 0x1504c4u: goto label_1504c4;
        case 0x1504d0u: goto label_1504d0;
        case 0x1504e8u: goto label_1504e8;
        case 0x150574u: goto label_150574;
        case 0x15057cu: goto label_15057c;
        case 0x150590u: goto label_150590;
        default: break;
    }

    ctx->pc = 0x150460u;

    // 0x150460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x150460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x150464: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x150464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x150468: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x150468u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x15046c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x15046cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x150470: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x150470u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x150474: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x150474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x150478: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x150478u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x15047c: 0xc0584c4  jal         func_161310
    ctx->pc = 0x15047Cu;
    SET_GPR_U32(ctx, 31, 0x150484u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x15047Cu, 0x150484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150484u;
label_150484:
    // 0x150484: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150484u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x150488: 0xc049994  jal         func_126650
    ctx->pc = 0x150488u;
    SET_GPR_U32(ctx, 31, 0x150490u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x150488u, 0x150490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150490u;
label_150490:
    // 0x150490: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x150490u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x150494: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x150494u;
    SET_GPR_U32(ctx, 31, 0x15049Cu);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x150494u, 0x15049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15049Cu;
label_15049c:
    // 0x15049c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x15049cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1504a0: 0xa38289d4  sb          $v0, -0x762C($gp)
    ctx->pc = 0x1504a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937044), (uint8_t)GPR_U32(ctx, 2));
    // 0x1504a4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1504a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1504a8: 0xa3828846  sb          $v0, -0x77BA($gp)
    ctx->pc = 0x1504a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936646), (uint8_t)GPR_U32(ctx, 2));
    // 0x1504ac: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x1504ACu;
    SET_GPR_U32(ctx, 31, 0x1504B4u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x1504ACu, 0x1504B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1504B4u;
label_1504b4:
    // 0x1504b4: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x1504b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x1504b8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1504b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1504bc: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1504BCu;
    SET_GPR_U32(ctx, 31, 0x1504C4u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1504BCu, 0x1504C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1504C4u;
label_1504c4:
    // 0x1504c4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1504c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1504c8: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1504C8u;
    SET_GPR_U32(ctx, 31, 0x1504D0u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1504C8u, 0x1504D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1504D0u;
label_1504d0:
    // 0x1504d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1504d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1504d4: 0xa38289d0  sb          $v0, -0x7630($gp)
    ctx->pc = 0x1504d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937040), (uint8_t)GPR_U32(ctx, 2));
    // 0x1504d8: 0x938289d4  lbu         $v0, -0x762C($gp)
    ctx->pc = 0x1504d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937044)));
    // 0x1504dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1504dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1504e0: 0xc086978  jal         func_21A5E0
    ctx->pc = 0x1504E0u;
    SET_GPR_U32(ctx, 31, 0x1504E8u);
    ctx->pc = 0x21A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5E0u, 0x1504E0u, 0x1504E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1504E8u;
label_1504e8:
    // 0x1504e8: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x1504e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1504ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1504ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1504f0: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1504f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1504f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1504f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1504f8: 0x14830025  bne         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1504F8u;
    {
        const bool branch_taken_0x1504f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1504f8) {
            ctx->pc = 0x150590u;
            goto label_150590;
        }
    }
    ctx->pc = 0x150500u;
    // 0x150500: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x150500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x150504: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x150504u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x150508: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x150508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x15050c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15050cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150510: 0x1483001f  bne         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x150510u;
    {
        const bool branch_taken_0x150510 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x150510) {
            ctx->pc = 0x150590u;
            goto label_150590;
        }
    }
    ctx->pc = 0x150518u;
    // 0x150518: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x150518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x15051c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15051cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x150520: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x150520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x150524: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x150524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x150528: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x150528u;
    {
        const bool branch_taken_0x150528 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x150528) {
            ctx->pc = 0x150548u;
            goto label_150548;
        }
    }
    ctx->pc = 0x150530u;
    // 0x150530: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x150534: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x150534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x150538: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x150538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15053c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x15053cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x150540: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x150540u;
    {
        const bool branch_taken_0x150540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x150540) {
            ctx->pc = 0x150590u;
            goto label_150590;
        }
    }
    ctx->pc = 0x150548u;
label_150548:
    // 0x150548: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x150548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x15054c: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x15054cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x150550: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x150550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x150554: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x150554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150558: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150558u;
    {
        const bool branch_taken_0x150558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x150558) {
            ctx->pc = 0x15057Cu;
            goto label_15057c;
        }
    }
    ctx->pc = 0x150560u;
    // 0x150560: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x150560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x150564: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x150564u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x150568: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x150568u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15056c: 0xc0541b8  jal         func_1506E0
    ctx->pc = 0x15056Cu;
    SET_GPR_U32(ctx, 31, 0x150574u);
    ctx->pc = 0x1506E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506E0u, 0x15056Cu, 0x150574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150574u;
label_150574:
    // 0x150574: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x150574u;
    {
        const bool branch_taken_0x150574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150574) {
            ctx->pc = 0x150590u;
            goto label_150590;
        }
    }
    ctx->pc = 0x15057Cu;
label_15057c:
    // 0x15057c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x15057cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x150580: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x150580u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x150584: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x150584u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x150588: 0xc0541b8  jal         func_1506E0
    ctx->pc = 0x150588u;
    SET_GPR_U32(ctx, 31, 0x150590u);
    ctx->pc = 0x1506E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506E0u, 0x150588u, 0x150590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150590u;
label_150590:
    // 0x150590: 0x938389d4  lbu         $v1, -0x762C($gp)
    ctx->pc = 0x150590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937044)));
    // 0x150594: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x150594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x150598: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x150598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x15059c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x15059Cu;
    {
        const bool branch_taken_0x15059c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15059c) {
            ctx->pc = 0x1505B8u;
            goto label_1505b8;
        }
    }
    ctx->pc = 0x1505A4u;
    // 0x1505a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1505a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1505a8: 0x90239962  lbu         $v1, -0x669E($at)
    ctx->pc = 0x1505a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859962u));
    // 0x1505ac: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1505acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1505b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1505b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1505b4: 0xa0239962  sb          $v1, -0x669E($at)
    ctx->pc = 0x1505b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
label_1505b8:
    // 0x1505b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1505b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1505bc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1505bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1505c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1505C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1505C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1505C8u;
    // 0x1505c8: 0x0  nop
    ctx->pc = 0x1505c8u;
    // NOP
    // 0x1505cc: 0x0  nop
    ctx->pc = 0x1505ccu;
    // NOP
    ctx->pc = 0x1505d0u;
}
