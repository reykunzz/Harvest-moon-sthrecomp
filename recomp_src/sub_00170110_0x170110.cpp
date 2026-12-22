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

// Function: sub_00170110
// Address: 0x170110 - 0x1709c0
void sub_00170110_0x170110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170110_0x170110");
#endif

    switch (ctx->pc) {
        case 0x170124u: goto label_170124;
        case 0x170134u: goto label_170134;
        case 0x170140u: goto label_170140;
        case 0x17014cu: goto label_17014c;
        case 0x170158u: goto label_170158;
        case 0x170164u: goto label_170164;
        case 0x17018cu: goto label_17018c;
        case 0x17019cu: goto label_17019c;
        case 0x1701a8u: goto label_1701a8;
        case 0x1701b8u: goto label_1701b8;
        case 0x1701c8u: goto label_1701c8;
        case 0x1703ecu: goto label_1703ec;
        case 0x170400u: goto label_170400;
        case 0x170414u: goto label_170414;
        case 0x170428u: goto label_170428;
        case 0x17043cu: goto label_17043c;
        case 0x170468u: goto label_170468;
        case 0x17047cu: goto label_17047c;
        case 0x170488u: goto label_170488;
        case 0x170490u: goto label_170490;
        case 0x1704a0u: goto label_1704a0;
        case 0x1704b4u: goto label_1704b4;
        case 0x1704c0u: goto label_1704c0;
        case 0x1704c8u: goto label_1704c8;
        case 0x1704d8u: goto label_1704d8;
        case 0x1704ecu: goto label_1704ec;
        case 0x1704f8u: goto label_1704f8;
        case 0x170500u: goto label_170500;
        case 0x170510u: goto label_170510;
        case 0x170524u: goto label_170524;
        case 0x170530u: goto label_170530;
        case 0x170538u: goto label_170538;
        case 0x170548u: goto label_170548;
        case 0x17055cu: goto label_17055c;
        case 0x170568u: goto label_170568;
        case 0x170570u: goto label_170570;
        case 0x1705a0u: goto label_1705a0;
        case 0x1705b4u: goto label_1705b4;
        case 0x1705c8u: goto label_1705c8;
        case 0x1705dcu: goto label_1705dc;
        case 0x1705f0u: goto label_1705f0;
        case 0x17061cu: goto label_17061c;
        case 0x170630u: goto label_170630;
        case 0x17063cu: goto label_17063c;
        case 0x170644u: goto label_170644;
        case 0x170654u: goto label_170654;
        case 0x170668u: goto label_170668;
        case 0x170674u: goto label_170674;
        case 0x17067cu: goto label_17067c;
        case 0x17068cu: goto label_17068c;
        case 0x1706a0u: goto label_1706a0;
        case 0x1706acu: goto label_1706ac;
        case 0x1706b4u: goto label_1706b4;
        case 0x1706c4u: goto label_1706c4;
        case 0x1706d8u: goto label_1706d8;
        case 0x1706e4u: goto label_1706e4;
        case 0x1706ecu: goto label_1706ec;
        case 0x1706fcu: goto label_1706fc;
        case 0x170710u: goto label_170710;
        case 0x17071cu: goto label_17071c;
        case 0x170794u: goto label_170794;
        case 0x1707a0u: goto label_1707a0;
        case 0x1707b0u: goto label_1707b0;
        case 0x1707c8u: goto label_1707c8;
        case 0x1707d4u: goto label_1707d4;
        case 0x1707e0u: goto label_1707e0;
        case 0x1707f0u: goto label_1707f0;
        case 0x170808u: goto label_170808;
        case 0x170814u: goto label_170814;
        case 0x170820u: goto label_170820;
        case 0x170848u: goto label_170848;
        case 0x170864u: goto label_170864;
        case 0x170870u: goto label_170870;
        case 0x170890u: goto label_170890;
        case 0x17089cu: goto label_17089c;
        case 0x1708c8u: goto label_1708c8;
        case 0x1708ecu: goto label_1708ec;
        case 0x1708f8u: goto label_1708f8;
        case 0x170904u: goto label_170904;
        case 0x170940u: goto label_170940;
        case 0x17097cu: goto label_17097c;
        default: break;
    }

    ctx->pc = 0x170110u;

    // 0x170110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x170114: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x170114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x170118: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x170118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x17011c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x17011Cu;
    SET_GPR_U32(ctx, 31, 0x170124u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x17011Cu, 0x170124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170124u;
label_170124:
    // 0x170124: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x170124u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x170128: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x170128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x17012c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x17012Cu;
    SET_GPR_U32(ctx, 31, 0x170134u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x17012Cu, 0x170134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170134u;
label_170134:
    // 0x170134: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x170134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x170138: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170138u;
    SET_GPR_U32(ctx, 31, 0x170140u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170138u, 0x170140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170140u;
label_170140:
    // 0x170140: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x170140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x170144: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170144u;
    SET_GPR_U32(ctx, 31, 0x17014Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170144u, 0x17014Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17014Cu;
label_17014c:
    // 0x17014c: 0x2404007b  addiu       $a0, $zero, 0x7B
    ctx->pc = 0x17014cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x170150: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170150u;
    SET_GPR_U32(ctx, 31, 0x170158u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170150u, 0x170158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170158u;
label_170158:
    // 0x170158: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x170158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x17015c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x17015Cu;
    SET_GPR_U32(ctx, 31, 0x170164u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x17015Cu, 0x170164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170164u;
label_170164:
    // 0x170164: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170168: 0x9023996d  lbu         $v1, -0x6693($at)
    ctx->pc = 0x170168u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Du));
    // 0x17016c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17016cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x170170: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x170170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x170174: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x170174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x170178: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x170178u;
    {
        const bool branch_taken_0x170178 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x170178) {
            ctx->pc = 0x1701CCu;
            goto label_1701cc;
        }
    }
    ctx->pc = 0x170180u;
    // 0x170180: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x170180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x170184: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170184u;
    SET_GPR_U32(ctx, 31, 0x17018Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170184u, 0x17018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17018Cu;
label_17018c:
    // 0x17018c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17018cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x170190: 0x24040099  addiu       $a0, $zero, 0x99
    ctx->pc = 0x170190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x170194: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170194u;
    SET_GPR_U32(ctx, 31, 0x17019Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170194u, 0x17019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17019Cu;
label_17019c:
    // 0x17019c: 0x2404009a  addiu       $a0, $zero, 0x9A
    ctx->pc = 0x17019cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x1701a0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1701A0u;
    SET_GPR_U32(ctx, 31, 0x1701A8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1701A0u, 0x1701A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1701A8u;
label_1701a8:
    // 0x1701a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1701a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1701ac: 0x2404009b  addiu       $a0, $zero, 0x9B
    ctx->pc = 0x1701acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x1701b0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1701B0u;
    SET_GPR_U32(ctx, 31, 0x1701B8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1701B0u, 0x1701B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1701B8u;
label_1701b8:
    // 0x1701b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1701b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1701bc: 0x2404009c  addiu       $a0, $zero, 0x9C
    ctx->pc = 0x1701bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x1701c0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1701C0u;
    SET_GPR_U32(ctx, 31, 0x1701C8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1701C0u, 0x1701C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1701C8u;
label_1701c8:
    // 0x1701c8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1701c8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1701cc:
    // 0x1701cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1701ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1701d0: 0x9024996d  lbu         $a0, -0x6693($at)
    ctx->pc = 0x1701d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Du));
    // 0x1701d4: 0x308200bf  andi        $v0, $a0, 0xBF
    ctx->pc = 0x1701d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)191);
    // 0x1701d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1701d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1701dc: 0xa022996d  sb          $v0, -0x6693($at)
    ctx->pc = 0x1701dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Du, _value); } while (0);
    // 0x1701e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1701e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1701e4: 0x90239960  lbu         $v1, -0x66A0($at)
    ctx->pc = 0x1701e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859960u));
    // 0x1701e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1701e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1701ec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1701ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1701f0: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1701F0u;
    {
        const bool branch_taken_0x1701f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1701f0) {
            ctx->pc = 0x17020Cu;
            goto label_17020c;
        }
    }
    ctx->pc = 0x1701F8u;
    // 0x1701f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1701f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1701fc: 0x90239960  lbu         $v1, -0x66A0($at)
    ctx->pc = 0x1701fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859960u));
    // 0x170200: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x170200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x170204: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170208: 0xa0229960  sb          $v0, -0x66A0($at)
    ctx->pc = 0x170208u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859960u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859960u, _value); } while (0);
label_17020c:
    // 0x17020c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17020cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170210: 0x90229961  lbu         $v0, -0x669F($at)
    ctx->pc = 0x170210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859961u));
    // 0x170214: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170218: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x170218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17021c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17021Cu;
    {
        const bool branch_taken_0x17021c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17021c) {
            ctx->pc = 0x170238u;
            goto label_170238;
        }
    }
    ctx->pc = 0x170224u;
    // 0x170224: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170228: 0x90229961  lbu         $v0, -0x669F($at)
    ctx->pc = 0x170228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859961u));
    // 0x17022c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17022cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x170230: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170234: 0xa0229961  sb          $v0, -0x669F($at)
    ctx->pc = 0x170234u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859961u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859961u, _value); } while (0);
label_170238:
    // 0x170238: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17023c: 0x90229963  lbu         $v0, -0x669D($at)
    ctx->pc = 0x17023cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859963u));
    // 0x170240: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170244: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x170244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x170248: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170248u;
    {
        const bool branch_taken_0x170248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x170248) {
            ctx->pc = 0x170264u;
            goto label_170264;
        }
    }
    ctx->pc = 0x170250u;
    // 0x170250: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170254: 0x90229963  lbu         $v0, -0x669D($at)
    ctx->pc = 0x170254u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859963u));
    // 0x170258: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x170258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17025c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17025cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170260: 0xa0229963  sb          $v0, -0x669D($at)
    ctx->pc = 0x170260u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859963u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859963u, _value); } while (0);
label_170264:
    // 0x170264: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170268: 0x90229964  lbu         $v0, -0x669C($at)
    ctx->pc = 0x170268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859964u));
    // 0x17026c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17026cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170270: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x170270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x170274: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170274u;
    {
        const bool branch_taken_0x170274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x170274) {
            ctx->pc = 0x170290u;
            goto label_170290;
        }
    }
    ctx->pc = 0x17027Cu;
    // 0x17027c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17027cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170280: 0x90229964  lbu         $v0, -0x669C($at)
    ctx->pc = 0x170280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859964u));
    // 0x170284: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x170284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x170288: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17028c: 0xa0229964  sb          $v0, -0x669C($at)
    ctx->pc = 0x17028cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859964u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859964u, _value); } while (0);
label_170290:
    // 0x170290: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170294: 0x90229965  lbu         $v0, -0x669B($at)
    ctx->pc = 0x170294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859965u));
    // 0x170298: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17029c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x17029cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1702a0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1702A0u;
    {
        const bool branch_taken_0x1702a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1702a0) {
            ctx->pc = 0x1702BCu;
            goto label_1702bc;
        }
    }
    ctx->pc = 0x1702A8u;
    // 0x1702a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1702a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1702ac: 0x90229965  lbu         $v0, -0x669B($at)
    ctx->pc = 0x1702acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859965u));
    // 0x1702b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1702b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1702b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1702b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1702b8: 0xa0229965  sb          $v0, -0x669B($at)
    ctx->pc = 0x1702b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859965u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859965u, _value); } while (0);
label_1702bc:
    // 0x1702bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1702bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1702c0: 0x90229966  lbu         $v0, -0x669A($at)
    ctx->pc = 0x1702c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859966u));
    // 0x1702c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1702c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1702c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1702c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1702cc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1702CCu;
    {
        const bool branch_taken_0x1702cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1702cc) {
            ctx->pc = 0x1702E8u;
            goto label_1702e8;
        }
    }
    ctx->pc = 0x1702D4u;
    // 0x1702d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1702d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1702d8: 0x90229966  lbu         $v0, -0x669A($at)
    ctx->pc = 0x1702d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859966u));
    // 0x1702dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1702dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1702e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1702e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1702e4: 0xa0229966  sb          $v0, -0x669A($at)
    ctx->pc = 0x1702e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859966u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859966u, _value); } while (0);
label_1702e8:
    // 0x1702e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1702e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1702ec: 0x90229967  lbu         $v0, -0x6699($at)
    ctx->pc = 0x1702ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859967u));
    // 0x1702f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1702f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1702f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1702f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1702f8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1702F8u;
    {
        const bool branch_taken_0x1702f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1702f8) {
            ctx->pc = 0x170314u;
            goto label_170314;
        }
    }
    ctx->pc = 0x170300u;
    // 0x170300: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170304: 0x90229967  lbu         $v0, -0x6699($at)
    ctx->pc = 0x170304u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859967u));
    // 0x170308: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x170308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17030c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17030cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170310: 0xa0229967  sb          $v0, -0x6699($at)
    ctx->pc = 0x170310u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859967u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859967u, _value); } while (0);
label_170314:
    // 0x170314: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170318: 0x90229968  lbu         $v0, -0x6698($at)
    ctx->pc = 0x170318u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859968u));
    // 0x17031c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17031cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170320: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x170320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x170324: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170324u;
    {
        const bool branch_taken_0x170324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x170324) {
            ctx->pc = 0x170340u;
            goto label_170340;
        }
    }
    ctx->pc = 0x17032Cu;
    // 0x17032c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17032cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170330: 0x90229968  lbu         $v0, -0x6698($at)
    ctx->pc = 0x170330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859968u));
    // 0x170334: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x170334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x170338: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17033c: 0xa0229968  sb          $v0, -0x6698($at)
    ctx->pc = 0x17033cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859968u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859968u, _value); } while (0);
label_170340:
    // 0x170340: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170344: 0x90229969  lbu         $v0, -0x6697($at)
    ctx->pc = 0x170344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859969u));
    // 0x170348: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17034c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x17034cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x170350: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170350u;
    {
        const bool branch_taken_0x170350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x170350) {
            ctx->pc = 0x17036Cu;
            goto label_17036c;
        }
    }
    ctx->pc = 0x170358u;
    // 0x170358: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17035c: 0x90229969  lbu         $v0, -0x6697($at)
    ctx->pc = 0x17035cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859969u));
    // 0x170360: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x170360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x170364: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170368: 0xa0229969  sb          $v0, -0x6697($at)
    ctx->pc = 0x170368u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859969u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859969u, _value); } while (0);
label_17036c:
    // 0x17036c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17036cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170370: 0x9022996a  lbu         $v0, -0x6696($at)
    ctx->pc = 0x170370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Au));
    // 0x170374: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170378: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x170378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17037c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17037Cu;
    {
        const bool branch_taken_0x17037c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17037c) {
            ctx->pc = 0x170398u;
            goto label_170398;
        }
    }
    ctx->pc = 0x170384u;
    // 0x170384: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170388: 0x9022996a  lbu         $v0, -0x6696($at)
    ctx->pc = 0x170388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Au));
    // 0x17038c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x170390: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170394: 0xa022996a  sb          $v0, -0x6696($at)
    ctx->pc = 0x170394u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Au, _value); } while (0);
label_170398:
    // 0x170398: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17039c: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x17039cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x1703a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1703a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1703a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1703a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1703a8: 0x106200dc  beq         $v1, $v0, . + 4 + (0xDC << 2)
    ctx->pc = 0x1703A8u;
    {
        const bool branch_taken_0x1703a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1703a8) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1703B0u;
    // 0x1703b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1703b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1703b4: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1703b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1703b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1703b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1703bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1703bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1703c0: 0x1462006b  bne         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1703C0u;
    {
        const bool branch_taken_0x1703c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1703c0) {
            ctx->pc = 0x170570u;
            goto label_170570;
        }
    }
    ctx->pc = 0x1703C8u;
    // 0x1703c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1703c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1703cc: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x1703ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x1703d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1703d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1703d4: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1703d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1703d8: 0x146200d0  bne         $v1, $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x1703D8u;
    {
        const bool branch_taken_0x1703d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1703d8) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1703E0u;
    // 0x1703e0: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x1703e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1703e4: 0xc052650  jal         func_149940
    ctx->pc = 0x1703E4u;
    SET_GPR_U32(ctx, 31, 0x1703ECu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1703E4u, 0x1703ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1703ECu;
label_1703ec:
    // 0x1703ec: 0x144000cb  bnez        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x1703ECu;
    {
        const bool branch_taken_0x1703ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1703ec) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1703F4u;
    // 0x1703f4: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x1703f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1703f8: 0xc052650  jal         func_149940
    ctx->pc = 0x1703F8u;
    SET_GPR_U32(ctx, 31, 0x170400u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1703F8u, 0x170400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170400u;
label_170400:
    // 0x170400: 0x144000c6  bnez        $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x170400u;
    {
        const bool branch_taken_0x170400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x170400) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170408u;
    // 0x170408: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x170408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x17040c: 0xc052650  jal         func_149940
    ctx->pc = 0x17040Cu;
    SET_GPR_U32(ctx, 31, 0x170414u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x17040Cu, 0x170414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170414u;
label_170414:
    // 0x170414: 0x144000c1  bnez        $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x170414u;
    {
        const bool branch_taken_0x170414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x170414) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x17041Cu;
    // 0x17041c: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x17041cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x170420: 0xc052650  jal         func_149940
    ctx->pc = 0x170420u;
    SET_GPR_U32(ctx, 31, 0x170428u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x170420u, 0x170428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170428u;
label_170428:
    // 0x170428: 0x144000bc  bnez        $v0, . + 4 + (0xBC << 2)
    ctx->pc = 0x170428u;
    {
        const bool branch_taken_0x170428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x170428) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170430u;
    // 0x170430: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x170430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x170434: 0xc052650  jal         func_149940
    ctx->pc = 0x170434u;
    SET_GPR_U32(ctx, 31, 0x17043Cu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x170434u, 0x17043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17043Cu;
label_17043c:
    // 0x17043c: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x17043Cu;
    {
        const bool branch_taken_0x17043c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17043c) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170444u;
    // 0x170444: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170448: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x170448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x17044c: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x17044cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x170450: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170454: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x170454u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x170458: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x170458u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17045c: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x17045cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x170460: 0xc052598  jal         func_149660
    ctx->pc = 0x170460u;
    SET_GPR_U32(ctx, 31, 0x170468u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x170460u, 0x170468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170468u;
label_170468:
    // 0x170468: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x170468u;
    {
        const bool branch_taken_0x170468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x170468) {
            ctx->pc = 0x170490u;
            goto label_170490;
        }
    }
    ctx->pc = 0x170470u;
    // 0x170470: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x170470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x170474: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170474u;
    SET_GPR_U32(ctx, 31, 0x17047Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170474u, 0x17047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17047Cu;
label_17047c:
    // 0x17047c: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x17047cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x170480: 0xc0525d8  jal         func_149760
    ctx->pc = 0x170480u;
    SET_GPR_U32(ctx, 31, 0x170488u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x170480u, 0x170488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170488u;
label_170488:
    // 0x170488: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x170488u;
    {
        const bool branch_taken_0x170488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170488) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170490u;
label_170490:
    // 0x170490: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x170490u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170494: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x170494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x170498: 0xc052598  jal         func_149660
    ctx->pc = 0x170498u;
    SET_GPR_U32(ctx, 31, 0x1704A0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x170498u, 0x1704A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1704A0u;
label_1704a0:
    // 0x1704a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1704A0u;
    {
        const bool branch_taken_0x1704a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1704a0) {
            ctx->pc = 0x1704C8u;
            goto label_1704c8;
        }
    }
    ctx->pc = 0x1704A8u;
    // 0x1704a8: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x1704a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1704ac: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1704ACu;
    SET_GPR_U32(ctx, 31, 0x1704B4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1704ACu, 0x1704B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1704B4u;
label_1704b4:
    // 0x1704b4: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x1704b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1704b8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1704B8u;
    SET_GPR_U32(ctx, 31, 0x1704C0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1704B8u, 0x1704C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1704C0u;
label_1704c0:
    // 0x1704c0: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x1704C0u;
    {
        const bool branch_taken_0x1704c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1704c0) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1704C8u;
label_1704c8:
    // 0x1704c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1704c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1704cc: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x1704ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1704d0: 0xc052598  jal         func_149660
    ctx->pc = 0x1704D0u;
    SET_GPR_U32(ctx, 31, 0x1704D8u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1704D0u, 0x1704D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1704D8u;
label_1704d8:
    // 0x1704d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1704D8u;
    {
        const bool branch_taken_0x1704d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1704d8) {
            ctx->pc = 0x170500u;
            goto label_170500;
        }
    }
    ctx->pc = 0x1704E0u;
    // 0x1704e0: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x1704e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1704e4: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1704E4u;
    SET_GPR_U32(ctx, 31, 0x1704ECu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1704E4u, 0x1704ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1704ECu;
label_1704ec:
    // 0x1704ec: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x1704ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1704f0: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1704F0u;
    SET_GPR_U32(ctx, 31, 0x1704F8u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1704F0u, 0x1704F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1704F8u;
label_1704f8:
    // 0x1704f8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x1704F8u;
    {
        const bool branch_taken_0x1704f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1704f8) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170500u;
label_170500:
    // 0x170500: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x170500u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170504: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x170504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x170508: 0xc052598  jal         func_149660
    ctx->pc = 0x170508u;
    SET_GPR_U32(ctx, 31, 0x170510u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x170508u, 0x170510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170510u;
label_170510:
    // 0x170510: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x170510u;
    {
        const bool branch_taken_0x170510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x170510) {
            ctx->pc = 0x170538u;
            goto label_170538;
        }
    }
    ctx->pc = 0x170518u;
    // 0x170518: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x170518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x17051c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x17051Cu;
    SET_GPR_U32(ctx, 31, 0x170524u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x17051Cu, 0x170524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170524u;
label_170524:
    // 0x170524: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x170524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x170528: 0xc0525d8  jal         func_149760
    ctx->pc = 0x170528u;
    SET_GPR_U32(ctx, 31, 0x170530u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x170528u, 0x170530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170530u;
label_170530:
    // 0x170530: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x170530u;
    {
        const bool branch_taken_0x170530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170530) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170538u;
label_170538:
    // 0x170538: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x170538u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17053c: 0x24050075  addiu       $a1, $zero, 0x75
    ctx->pc = 0x17053cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x170540: 0xc052598  jal         func_149660
    ctx->pc = 0x170540u;
    SET_GPR_U32(ctx, 31, 0x170548u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x170540u, 0x170548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170548u;
label_170548:
    // 0x170548: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x170548u;
    {
        const bool branch_taken_0x170548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x170548) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170550u;
    // 0x170550: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x170550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x170554: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170554u;
    SET_GPR_U32(ctx, 31, 0x17055Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170554u, 0x17055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17055Cu;
label_17055c:
    // 0x17055c: 0x2404007b  addiu       $a0, $zero, 0x7B
    ctx->pc = 0x17055cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x170560: 0xc0525d8  jal         func_149760
    ctx->pc = 0x170560u;
    SET_GPR_U32(ctx, 31, 0x170568u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x170560u, 0x170568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170568u;
label_170568:
    // 0x170568: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x170568u;
    {
        const bool branch_taken_0x170568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170568) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170570u;
label_170570:
    // 0x170570: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170574: 0x9022996b  lbu         $v0, -0x6695($at)
    ctx->pc = 0x170574u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Bu));
    // 0x170578: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17057c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17057cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170580: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x170580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x170584: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170588: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x170588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17058c: 0x14620063  bne         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x17058Cu;
    {
        const bool branch_taken_0x17058c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17058c) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170594u;
    // 0x170594: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x170594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x170598: 0xc052650  jal         func_149940
    ctx->pc = 0x170598u;
    SET_GPR_U32(ctx, 31, 0x1705A0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x170598u, 0x1705A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705A0u;
label_1705a0:
    // 0x1705a0: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1705A0u;
    {
        const bool branch_taken_0x1705a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1705a0) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1705A8u;
    // 0x1705a8: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x1705a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1705ac: 0xc052650  jal         func_149940
    ctx->pc = 0x1705ACu;
    SET_GPR_U32(ctx, 31, 0x1705B4u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1705ACu, 0x1705B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705B4u;
label_1705b4:
    // 0x1705b4: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1705B4u;
    {
        const bool branch_taken_0x1705b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1705b4) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1705BCu;
    // 0x1705bc: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x1705bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1705c0: 0xc052650  jal         func_149940
    ctx->pc = 0x1705C0u;
    SET_GPR_U32(ctx, 31, 0x1705C8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1705C0u, 0x1705C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705C8u;
label_1705c8:
    // 0x1705c8: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1705C8u;
    {
        const bool branch_taken_0x1705c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1705c8) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1705D0u;
    // 0x1705d0: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x1705d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x1705d4: 0xc052650  jal         func_149940
    ctx->pc = 0x1705D4u;
    SET_GPR_U32(ctx, 31, 0x1705DCu);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1705D4u, 0x1705DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705DCu;
label_1705dc:
    // 0x1705dc: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1705DCu;
    {
        const bool branch_taken_0x1705dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1705dc) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1705E4u;
    // 0x1705e4: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x1705e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1705e8: 0xc052650  jal         func_149940
    ctx->pc = 0x1705E8u;
    SET_GPR_U32(ctx, 31, 0x1705F0u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1705E8u, 0x1705F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705F0u;
label_1705f0:
    // 0x1705f0: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1705F0u;
    {
        const bool branch_taken_0x1705f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1705f0) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1705F8u;
    // 0x1705f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1705f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1705fc: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x1705fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x170600: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x170600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x170604: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170608: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x170608u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x17060c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17060cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170610: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x170610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x170614: 0xc052598  jal         func_149660
    ctx->pc = 0x170614u;
    SET_GPR_U32(ctx, 31, 0x17061Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x170614u, 0x17061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17061Cu;
label_17061c:
    // 0x17061c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17061Cu;
    {
        const bool branch_taken_0x17061c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17061c) {
            ctx->pc = 0x170644u;
            goto label_170644;
        }
    }
    ctx->pc = 0x170624u;
    // 0x170624: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x170624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x170628: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170628u;
    SET_GPR_U32(ctx, 31, 0x170630u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170628u, 0x170630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170630u;
label_170630:
    // 0x170630: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x170630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x170634: 0xc0525d8  jal         func_149760
    ctx->pc = 0x170634u;
    SET_GPR_U32(ctx, 31, 0x17063Cu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x170634u, 0x17063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17063Cu;
label_17063c:
    // 0x17063c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x17063Cu;
    {
        const bool branch_taken_0x17063c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17063c) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170644u;
label_170644:
    // 0x170644: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x170644u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170648: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x170648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x17064c: 0xc052598  jal         func_149660
    ctx->pc = 0x17064Cu;
    SET_GPR_U32(ctx, 31, 0x170654u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x17064Cu, 0x170654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170654u;
label_170654:
    // 0x170654: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x170654u;
    {
        const bool branch_taken_0x170654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x170654) {
            ctx->pc = 0x17067Cu;
            goto label_17067c;
        }
    }
    ctx->pc = 0x17065Cu;
    // 0x17065c: 0x24040072  addiu       $a0, $zero, 0x72
    ctx->pc = 0x17065cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x170660: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170660u;
    SET_GPR_U32(ctx, 31, 0x170668u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170660u, 0x170668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170668u;
label_170668:
    // 0x170668: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x170668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x17066c: 0xc0525d8  jal         func_149760
    ctx->pc = 0x17066Cu;
    SET_GPR_U32(ctx, 31, 0x170674u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x17066Cu, 0x170674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170674u;
label_170674:
    // 0x170674: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x170674u;
    {
        const bool branch_taken_0x170674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170674) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x17067Cu;
label_17067c:
    // 0x17067c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x17067cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x170680: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x170680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x170684: 0xc052598  jal         func_149660
    ctx->pc = 0x170684u;
    SET_GPR_U32(ctx, 31, 0x17068Cu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x170684u, 0x17068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17068Cu;
label_17068c:
    // 0x17068c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17068Cu;
    {
        const bool branch_taken_0x17068c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17068c) {
            ctx->pc = 0x1706B4u;
            goto label_1706b4;
        }
    }
    ctx->pc = 0x170694u;
    // 0x170694: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x170694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x170698: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170698u;
    SET_GPR_U32(ctx, 31, 0x1706A0u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170698u, 0x1706A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1706A0u;
label_1706a0:
    // 0x1706a0: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x1706a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1706a4: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1706A4u;
    SET_GPR_U32(ctx, 31, 0x1706ACu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1706A4u, 0x1706ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1706ACu;
label_1706ac:
    // 0x1706ac: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1706ACu;
    {
        const bool branch_taken_0x1706ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1706ac) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1706B4u;
label_1706b4:
    // 0x1706b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1706b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1706b8: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x1706b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1706bc: 0xc052598  jal         func_149660
    ctx->pc = 0x1706BCu;
    SET_GPR_U32(ctx, 31, 0x1706C4u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1706BCu, 0x1706C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1706C4u;
label_1706c4:
    // 0x1706c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1706C4u;
    {
        const bool branch_taken_0x1706c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1706c4) {
            ctx->pc = 0x1706ECu;
            goto label_1706ec;
        }
    }
    ctx->pc = 0x1706CCu;
    // 0x1706cc: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x1706ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1706d0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1706D0u;
    SET_GPR_U32(ctx, 31, 0x1706D8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1706D0u, 0x1706D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1706D8u;
label_1706d8:
    // 0x1706d8: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x1706d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x1706dc: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1706DCu;
    SET_GPR_U32(ctx, 31, 0x1706E4u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1706DCu, 0x1706E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1706E4u;
label_1706e4:
    // 0x1706e4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1706E4u;
    {
        const bool branch_taken_0x1706e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1706e4) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x1706ECu;
label_1706ec:
    // 0x1706ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1706ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1706f0: 0x24050075  addiu       $a1, $zero, 0x75
    ctx->pc = 0x1706f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1706f4: 0xc052598  jal         func_149660
    ctx->pc = 0x1706F4u;
    SET_GPR_U32(ctx, 31, 0x1706FCu);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1706F4u, 0x1706FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1706FCu;
label_1706fc:
    // 0x1706fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1706FCu;
    {
        const bool branch_taken_0x1706fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1706fc) {
            ctx->pc = 0x17071Cu;
            goto label_17071c;
        }
    }
    ctx->pc = 0x170704u;
    // 0x170704: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x170704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x170708: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170708u;
    SET_GPR_U32(ctx, 31, 0x170710u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170708u, 0x170710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170710u;
label_170710:
    // 0x170710: 0x2404007b  addiu       $a0, $zero, 0x7B
    ctx->pc = 0x170710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x170714: 0xc0525d8  jal         func_149760
    ctx->pc = 0x170714u;
    SET_GPR_U32(ctx, 31, 0x17071Cu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x170714u, 0x17071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17071Cu;
label_17071c:
    // 0x17071c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17071cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170720: 0x9022996c  lbu         $v0, -0x6694($at)
    ctx->pc = 0x170720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Cu));
    // 0x170724: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170728: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x170728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17072c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17072Cu;
    {
        const bool branch_taken_0x17072c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17072c) {
            ctx->pc = 0x170748u;
            goto label_170748;
        }
    }
    ctx->pc = 0x170734u;
    // 0x170734: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170738: 0x9022996c  lbu         $v0, -0x6694($at)
    ctx->pc = 0x170738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Cu));
    // 0x17073c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17073cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x170740: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170744: 0xa022996c  sb          $v0, -0x6694($at)
    ctx->pc = 0x170744u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Cu, _value); } while (0);
label_170748:
    // 0x170748: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17074c: 0x9022996e  lbu         $v0, -0x6692($at)
    ctx->pc = 0x17074cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Eu));
    // 0x170750: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x170750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x170754: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x170754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x170758: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x170758u;
    {
        const bool branch_taken_0x170758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x170758) {
            ctx->pc = 0x170774u;
            goto label_170774;
        }
    }
    ctx->pc = 0x170760u;
    // 0x170760: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170764: 0x9022996e  lbu         $v0, -0x6692($at)
    ctx->pc = 0x170764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Eu));
    // 0x170768: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x170768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17076c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17076cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170770: 0xa022996e  sb          $v0, -0x6692($at)
    ctx->pc = 0x170770u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Eu, _value); } while (0);
label_170774:
    // 0x170774: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170778: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x170778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x17077c: 0x304200df  andi        $v0, $v0, 0xDF
    ctx->pc = 0x17077cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)223);
    // 0x170780: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170784: 0xa0229962  sb          $v0, -0x669E($at)
    ctx->pc = 0x170784u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x170788: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x170788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x17078c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x17078Cu;
    SET_GPR_U32(ctx, 31, 0x170794u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x17078Cu, 0x170794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170794u;
label_170794:
    // 0x170794: 0x2404006c  addiu       $a0, $zero, 0x6C
    ctx->pc = 0x170794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x170798: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170798u;
    SET_GPR_U32(ctx, 31, 0x1707A0u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170798u, 0x1707A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1707A0u;
label_1707a0:
    // 0x1707a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1707a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1707a4: 0x2405008a  addiu       $a1, $zero, 0x8A
    ctx->pc = 0x1707a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x1707a8: 0xc052598  jal         func_149660
    ctx->pc = 0x1707A8u;
    SET_GPR_U32(ctx, 31, 0x1707B0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1707A8u, 0x1707B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1707B0u;
label_1707b0:
    // 0x1707b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1707B0u;
    {
        const bool branch_taken_0x1707b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1707b0) {
            ctx->pc = 0x1707D4u;
            goto label_1707d4;
        }
    }
    ctx->pc = 0x1707B8u;
    // 0x1707b8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1707b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1707bc: 0x2405ffec  addiu       $a1, $zero, -0x14
    ctx->pc = 0x1707bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967276));
    // 0x1707c0: 0xc05e2a8  jal         func_178AA0
    ctx->pc = 0x1707C0u;
    SET_GPR_U32(ctx, 31, 0x1707C8u);
    ctx->pc = 0x178AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AA0u, 0x1707C0u, 0x1707C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1707C8u;
label_1707c8:
    // 0x1707c8: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x1707c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x1707cc: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1707CCu;
    SET_GPR_U32(ctx, 31, 0x1707D4u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1707CCu, 0x1707D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1707D4u;
label_1707d4:
    // 0x1707d4: 0x2404008a  addiu       $a0, $zero, 0x8A
    ctx->pc = 0x1707d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x1707d8: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1707D8u;
    SET_GPR_U32(ctx, 31, 0x1707E0u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1707D8u, 0x1707E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1707E0u;
label_1707e0:
    // 0x1707e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1707e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1707e4: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x1707e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x1707e8: 0xc052598  jal         func_149660
    ctx->pc = 0x1707E8u;
    SET_GPR_U32(ctx, 31, 0x1707F0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1707E8u, 0x1707F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1707F0u;
label_1707f0:
    // 0x1707f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1707F0u;
    {
        const bool branch_taken_0x1707f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1707f0) {
            ctx->pc = 0x170814u;
            goto label_170814;
        }
    }
    ctx->pc = 0x1707F8u;
    // 0x1707f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1707f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1707fc: 0x2405ffec  addiu       $a1, $zero, -0x14
    ctx->pc = 0x1707fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967276));
    // 0x170800: 0xc05e2a8  jal         func_178AA0
    ctx->pc = 0x170800u;
    SET_GPR_U32(ctx, 31, 0x170808u);
    ctx->pc = 0x178AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AA0u, 0x170800u, 0x170808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170808u;
label_170808:
    // 0x170808: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x170808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x17080c: 0xc0525d8  jal         func_149760
    ctx->pc = 0x17080Cu;
    SET_GPR_U32(ctx, 31, 0x170814u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x17080Cu, 0x170814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170814u;
label_170814:
    // 0x170814: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x170814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x170818: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170818u;
    SET_GPR_U32(ctx, 31, 0x170820u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170818u, 0x170820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170820u;
label_170820:
    // 0x170820: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170824: 0x9022996d  lbu         $v0, -0x6693($at)
    ctx->pc = 0x170824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Du));
    // 0x170828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x170828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17082c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x17082cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x170830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x170830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170834: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x170834u;
    {
        const bool branch_taken_0x170834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x170834) {
            ctx->pc = 0x170864u;
            goto label_170864;
        }
    }
    ctx->pc = 0x17083Cu;
    // 0x17083c: 0x24040093  addiu       $a0, $zero, 0x93
    ctx->pc = 0x17083cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x170840: 0xc0525d8  jal         func_149760
    ctx->pc = 0x170840u;
    SET_GPR_U32(ctx, 31, 0x170848u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x170840u, 0x170848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170848u;
label_170848:
    // 0x170848: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17084c: 0x9022996d  lbu         $v0, -0x6693($at)
    ctx->pc = 0x17084cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Du));
    // 0x170850: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x170850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x170854: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170858: 0xa022996d  sb          $v0, -0x6693($at)
    ctx->pc = 0x170858u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Du, _value); } while (0);
    // 0x17085c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17085Cu;
    {
        const bool branch_taken_0x17085c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17085c) {
            ctx->pc = 0x170870u;
            goto label_170870;
        }
    }
    ctx->pc = 0x170864u;
label_170864:
    // 0x170864: 0x24040093  addiu       $a0, $zero, 0x93
    ctx->pc = 0x170864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x170868: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x170868u;
    SET_GPR_U32(ctx, 31, 0x170870u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x170868u, 0x170870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170870u;
label_170870:
    // 0x170870: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170874: 0x9022996d  lbu         $v0, -0x6693($at)
    ctx->pc = 0x170874u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Du));
    // 0x170878: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x170878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x17087c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17087cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170880: 0xa022996d  sb          $v0, -0x6693($at)
    ctx->pc = 0x170880u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Du, _value); } while (0);
    // 0x170884: 0x240400b4  addiu       $a0, $zero, 0xB4
    ctx->pc = 0x170884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x170888: 0xc052634  jal         func_1498D0
    ctx->pc = 0x170888u;
    SET_GPR_U32(ctx, 31, 0x170890u);
    ctx->pc = 0x1498D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1498D0u, 0x170888u, 0x170890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170890u;
label_170890:
    // 0x170890: 0x240400b5  addiu       $a0, $zero, 0xB5
    ctx->pc = 0x170890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x170894: 0xc052634  jal         func_1498D0
    ctx->pc = 0x170894u;
    SET_GPR_U32(ctx, 31, 0x17089Cu);
    ctx->pc = 0x1498D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1498D0u, 0x170894u, 0x17089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17089Cu;
label_17089c:
    // 0x17089c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17089cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1708a0: 0x9024a2f7  lbu         $a0, -0x5D09($at)
    ctx->pc = 0x1708a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1708a4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1708a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1708a8: 0x28640002  slti        $a0, $v1, 0x2
    ctx->pc = 0x1708a8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1708ac: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1708ACu;
    {
        const bool branch_taken_0x1708ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1708ac) {
            ctx->pc = 0x170904u;
            goto label_170904;
        }
    }
    ctx->pc = 0x1708B4u;
    // 0x1708b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1708b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1708b8: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x1708b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1708bc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1708bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1708c0: 0xc052598  jal         func_149660
    ctx->pc = 0x1708C0u;
    SET_GPR_U32(ctx, 31, 0x1708C8u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x1708C0u, 0x1708C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1708C8u;
label_1708c8:
    // 0x1708c8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1708c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1708cc: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1708CCu;
    {
        const bool branch_taken_0x1708cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1708cc) {
            ctx->pc = 0x170904u;
            goto label_170904;
        }
    }
    ctx->pc = 0x1708D4u;
    // 0x1708d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1708d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1708d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1708d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1708dc: 0xa022996c  sb          $v0, -0x6694($at)
    ctx->pc = 0x1708dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Cu, _value); } while (0);
    // 0x1708e0: 0x24040067  addiu       $a0, $zero, 0x67
    ctx->pc = 0x1708e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1708e4: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1708E4u;
    SET_GPR_U32(ctx, 31, 0x1708ECu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1708E4u, 0x1708ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1708ECu;
label_1708ec:
    // 0x1708ec: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x1708ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1708f0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1708F0u;
    SET_GPR_U32(ctx, 31, 0x1708F8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1708F0u, 0x1708F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1708F8u;
label_1708f8:
    // 0x1708f8: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x1708f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1708fc: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1708FCu;
    SET_GPR_U32(ctx, 31, 0x170904u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1708FCu, 0x170904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170904u;
label_170904:
    // 0x170904: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170908: 0x9023996d  lbu         $v1, -0x6693($at)
    ctx->pc = 0x170908u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Du));
    // 0x17090c: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x17090cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x170910: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170914: 0xa023996d  sb          $v1, -0x6693($at)
    ctx->pc = 0x170914u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85996Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Du, _value); } while (0);
    // 0x170918: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17091c: 0x9024996d  lbu         $a0, -0x6693($at)
    ctx->pc = 0x17091cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Du));
    // 0x170920: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x170920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x170924: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x170924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x170928: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x170928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17092c: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17092Cu;
    {
        const bool branch_taken_0x17092c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17092c) {
            ctx->pc = 0x170940u;
            goto label_170940;
        }
    }
    ctx->pc = 0x170934u;
    // 0x170934: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x170934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x170938: 0xc0525d8  jal         func_149760
    ctx->pc = 0x170938u;
    SET_GPR_U32(ctx, 31, 0x170940u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x170938u, 0x170940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170940u;
label_170940:
    // 0x170940: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170944: 0x9024996d  lbu         $a0, -0x6693($at)
    ctx->pc = 0x170944u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Du));
    // 0x170948: 0x3083007f  andi        $v1, $a0, 0x7F
    ctx->pc = 0x170948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x17094c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17094cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170950: 0xa023996d  sb          $v1, -0x6693($at)
    ctx->pc = 0x170950u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85996Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Du, _value); } while (0);
    // 0x170954: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170958: 0x9024996f  lbu         $a0, -0x6691($at)
    ctx->pc = 0x170958u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x17095c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17095cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x170960: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x170960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x170964: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x170964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170968: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x170968u;
    {
        const bool branch_taken_0x170968 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x170968) {
            ctx->pc = 0x17097Cu;
            goto label_17097c;
        }
    }
    ctx->pc = 0x170970u;
    // 0x170970: 0x24040087  addiu       $a0, $zero, 0x87
    ctx->pc = 0x170970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x170974: 0xc0525d8  jal         func_149760
    ctx->pc = 0x170974u;
    SET_GPR_U32(ctx, 31, 0x17097Cu);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x170974u, 0x17097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17097Cu;
label_17097c:
    // 0x17097c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17097cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170980: 0x9023996f  lbu         $v1, -0x6691($at)
    ctx->pc = 0x170980u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x170984: 0x306400fe  andi        $a0, $v1, 0xFE
    ctx->pc = 0x170984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x170988: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x17098c: 0xa024996f  sb          $a0, -0x6691($at)
    ctx->pc = 0x17098cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
    // 0x170990: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x170990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x170994: 0x9023996f  lbu         $v1, -0x6691($at)
    ctx->pc = 0x170994u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x170998: 0x306300df  andi        $v1, $v1, 0xDF
    ctx->pc = 0x170998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)223);
    // 0x17099c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x17099cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1709a0: 0xa023996f  sb          $v1, -0x6691($at)
    ctx->pc = 0x1709a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
    // 0x1709a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1709a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1709a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1709a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1709ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1709ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1709ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1709B4u;
    // 0x1709b4: 0x0  nop
    ctx->pc = 0x1709b4u;
    // NOP
    // 0x1709b8: 0x0  nop
    ctx->pc = 0x1709b8u;
    // NOP
    // 0x1709bc: 0x0  nop
    ctx->pc = 0x1709bcu;
    // NOP
    ctx->pc = 0x1709c0u;
}
