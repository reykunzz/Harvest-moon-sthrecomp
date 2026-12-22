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

// Function: sub_00167880
// Address: 0x167880 - 0x167a60
void sub_00167880_0x167880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167880_0x167880");
#endif

    switch (ctx->pc) {
        case 0x16789cu: goto label_16789c;
        case 0x167980u: goto label_167980;
        case 0x16798cu: goto label_16798c;
        case 0x167998u: goto label_167998;
        case 0x1679a4u: goto label_1679a4;
        case 0x1679b0u: goto label_1679b0;
        case 0x1679bcu: goto label_1679bc;
        case 0x1679c8u: goto label_1679c8;
        case 0x1679d4u: goto label_1679d4;
        case 0x1679e0u: goto label_1679e0;
        case 0x1679ecu: goto label_1679ec;
        case 0x1679f8u: goto label_1679f8;
        case 0x167a04u: goto label_167a04;
        case 0x167a10u: goto label_167a10;
        case 0x167a1cu: goto label_167a1c;
        case 0x167a28u: goto label_167a28;
        case 0x167a34u: goto label_167a34;
        case 0x167a40u: goto label_167a40;
        default: break;
    }

    ctx->pc = 0x167880u;

    // 0x167880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x167884: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x167884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x167888: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x167888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16788c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16788cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x167890: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x167890u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x167894: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x167894u;
    {
        const bool branch_taken_0x167894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x167894) {
            ctx->pc = 0x167968u;
            goto label_167968;
        }
    }
    ctx->pc = 0x16789Cu;
label_16789c:
    // 0x16789c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x16789cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1678a0: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1678a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1678a4: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x1678a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1678a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1678a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1678ac: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1678acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1678b0: 0x3042fffb  andi        $v0, $v0, 0xFFFB
    ctx->pc = 0x1678b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65531);
    // 0x1678b4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1678b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1678b8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1678b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1678bc: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1678bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1678c0: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x1678c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1678c4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1678c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1678c8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1678c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1678cc: 0x3042fff7  andi        $v0, $v0, 0xFFF7
    ctx->pc = 0x1678ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65527);
    // 0x1678d0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1678d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1678d4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1678d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1678d8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1678d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1678dc: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x1678dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1678e0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1678e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1678e4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1678e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1678e8: 0x3042ffdf  andi        $v0, $v0, 0xFFDF
    ctx->pc = 0x1678e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65503);
    // 0x1678ec: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1678ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1678f0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1678f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1678f4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1678f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1678f8: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x1678f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x1678fc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1678fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x167900: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x167900u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x167904: 0x3042ffbf  andi        $v0, $v0, 0xFFBF
    ctx->pc = 0x167904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65471);
    // 0x167908: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x167908u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16790c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x16790cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x167910: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x167910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x167914: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x167914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x167918: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x167918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16791c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x16791cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x167920: 0x3042ff7f  andi        $v0, $v0, 0xFF7F
    ctx->pc = 0x167920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65407);
    // 0x167924: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x167924u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x167928: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x167928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x16792c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x16792cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x167930: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x167930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x167934: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x167934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x167938: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x167938u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16793c: 0x3042fdff  andi        $v0, $v0, 0xFDFF
    ctx->pc = 0x16793cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x167940: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x167940u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x167944: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x167944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x167948: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x167948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16794c: 0x2442d940  addiu       $v0, $v0, -0x26C0
    ctx->pc = 0x16794cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x167950: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x167950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x167954: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x167954u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x167958: 0x3042feff  andi        $v0, $v0, 0xFEFF
    ctx->pc = 0x167958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65279);
    // 0x16795c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16795cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x167960: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x167960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x167964: 0x0  nop
    ctx->pc = 0x167964u;
    // NOP
label_167968:
    // 0x167968: 0x2a02001b  slti        $v0, $s0, 0x1B
    ctx->pc = 0x167968u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x16796c: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x16796Cu;
    {
        const bool branch_taken_0x16796c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16796c) {
            ctx->pc = 0x16789Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16789c;
        }
    }
    ctx->pc = 0x167974u;
    // 0x167974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x167974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167978: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167978u;
    SET_GPR_U32(ctx, 31, 0x167980u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167978u, 0x167980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167980u;
label_167980:
    // 0x167980: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x167980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167984: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167984u;
    SET_GPR_U32(ctx, 31, 0x16798Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167984u, 0x16798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16798Cu;
label_16798c:
    // 0x16798c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x16798cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x167990: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167990u;
    SET_GPR_U32(ctx, 31, 0x167998u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167990u, 0x167998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167998u;
label_167998:
    // 0x167998: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x167998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16799c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x16799Cu;
    SET_GPR_U32(ctx, 31, 0x1679A4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x16799Cu, 0x1679A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679A4u;
label_1679a4:
    // 0x1679a4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1679a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1679a8: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1679A8u;
    SET_GPR_U32(ctx, 31, 0x1679B0u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1679A8u, 0x1679B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679B0u;
label_1679b0:
    // 0x1679b0: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1679b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1679b4: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1679B4u;
    SET_GPR_U32(ctx, 31, 0x1679BCu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1679B4u, 0x1679BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679BCu;
label_1679bc:
    // 0x1679bc: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x1679bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1679c0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1679C0u;
    SET_GPR_U32(ctx, 31, 0x1679C8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1679C0u, 0x1679C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679C8u;
label_1679c8:
    // 0x1679c8: 0x2404006f  addiu       $a0, $zero, 0x6F
    ctx->pc = 0x1679c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x1679cc: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1679CCu;
    SET_GPR_U32(ctx, 31, 0x1679D4u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1679CCu, 0x1679D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679D4u;
label_1679d4:
    // 0x1679d4: 0x24040092  addiu       $a0, $zero, 0x92
    ctx->pc = 0x1679d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    // 0x1679d8: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1679D8u;
    SET_GPR_U32(ctx, 31, 0x1679E0u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1679D8u, 0x1679E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679E0u;
label_1679e0:
    // 0x1679e0: 0x240400a1  addiu       $a0, $zero, 0xA1
    ctx->pc = 0x1679e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x1679e4: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1679E4u;
    SET_GPR_U32(ctx, 31, 0x1679ECu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1679E4u, 0x1679ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679ECu;
label_1679ec:
    // 0x1679ec: 0x240400a2  addiu       $a0, $zero, 0xA2
    ctx->pc = 0x1679ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x1679f0: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1679F0u;
    SET_GPR_U32(ctx, 31, 0x1679F8u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1679F0u, 0x1679F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679F8u;
label_1679f8:
    // 0x1679f8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1679f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1679fc: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x1679FCu;
    SET_GPR_U32(ctx, 31, 0x167A04u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x1679FCu, 0x167A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A04u;
label_167a04:
    // 0x167a04: 0x240400aa  addiu       $a0, $zero, 0xAA
    ctx->pc = 0x167a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x167a08: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167A08u;
    SET_GPR_U32(ctx, 31, 0x167A10u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167A08u, 0x167A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A10u;
label_167a10:
    // 0x167a10: 0x240400ab  addiu       $a0, $zero, 0xAB
    ctx->pc = 0x167a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x167a14: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167A14u;
    SET_GPR_U32(ctx, 31, 0x167A1Cu);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167A14u, 0x167A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A1Cu;
label_167a1c:
    // 0x167a1c: 0x240400ac  addiu       $a0, $zero, 0xAC
    ctx->pc = 0x167a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    // 0x167a20: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167A20u;
    SET_GPR_U32(ctx, 31, 0x167A28u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167A20u, 0x167A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A28u;
label_167a28:
    // 0x167a28: 0x240400ad  addiu       $a0, $zero, 0xAD
    ctx->pc = 0x167a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x167a2c: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167A2Cu;
    SET_GPR_U32(ctx, 31, 0x167A34u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167A2Cu, 0x167A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A34u;
label_167a34:
    // 0x167a34: 0x240400ba  addiu       $a0, $zero, 0xBA
    ctx->pc = 0x167a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x167a38: 0xc0525f0  jal         func_1497C0
    ctx->pc = 0x167A38u;
    SET_GPR_U32(ctx, 31, 0x167A40u);
    ctx->pc = 0x1497C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1497C0u, 0x167A38u, 0x167A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A40u;
label_167a40:
    // 0x167a40: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x167a40u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167a44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x167a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167a48: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x167a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x167a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x167A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167A54u;
    // 0x167a54: 0x0  nop
    ctx->pc = 0x167a54u;
    // NOP
    // 0x167a58: 0x0  nop
    ctx->pc = 0x167a58u;
    // NOP
    // 0x167a5c: 0x0  nop
    ctx->pc = 0x167a5cu;
    // NOP
    ctx->pc = 0x167a60u;
}
