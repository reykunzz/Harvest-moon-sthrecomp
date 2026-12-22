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

// Function: sub_00165760
// Address: 0x165760 - 0x1659a0
void sub_00165760_0x165760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165760_0x165760");
#endif

    switch (ctx->pc) {
        case 0x1657acu: goto label_1657ac;
        case 0x1657b8u: goto label_1657b8;
        case 0x1657f8u: goto label_1657f8;
        case 0x165820u: goto label_165820;
        case 0x165848u: goto label_165848;
        case 0x16587cu: goto label_16587c;
        case 0x165888u: goto label_165888;
        case 0x1658ccu: goto label_1658cc;
        case 0x165940u: goto label_165940;
        default: break;
    }

    ctx->pc = 0x165760u;

    // 0x165760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x165760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x165764: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x165764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x165768: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x165768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16576c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16576cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x165770: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x165770u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165774: 0xa38089c8  sb          $zero, -0x7638($gp)
    ctx->pc = 0x165774u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937032), (uint8_t)GPR_U32(ctx, 0));
    // 0x165778: 0xa38089c0  sb          $zero, -0x7640($gp)
    ctx->pc = 0x165778u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937024), (uint8_t)GPR_U32(ctx, 0));
    // 0x16577c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16577cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165780: 0xa38289bc  sb          $v0, -0x7644($gp)
    ctx->pc = 0x165780u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 2));
    // 0x165784: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x165784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165788: 0xa38289b8  sb          $v0, -0x7648($gp)
    ctx->pc = 0x165788u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 2));
    // 0x16578c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165790: 0xa3828888  sb          $v0, -0x7778($gp)
    ctx->pc = 0x165790u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936712), (uint8_t)GPR_U32(ctx, 2));
    // 0x165794: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x165798: 0x2444d940  addiu       $a0, $v0, -0x26C0
    ctx->pc = 0x165798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x16579c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16579cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1657a0: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x1657a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1657a4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1657A4u;
    SET_GPR_U32(ctx, 31, 0x1657ACu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1657A4u, 0x1657ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1657ACu;
label_1657ac:
    // 0x1657ac: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1657acu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1657b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1657B0u;
    {
        const bool branch_taken_0x1657b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1657b0) {
            ctx->pc = 0x1657D8u;
            goto label_1657d8;
        }
    }
    ctx->pc = 0x1657B8u;
label_1657b8:
    // 0x1657b8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1657b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1657bc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1657bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1657c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1657c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1657c4: 0x24429e30  addiu       $v0, $v0, -0x61D0
    ctx->pc = 0x1657c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x1657c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1657c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1657cc: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1657ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1657d0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1657d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1657d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1657d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1657d8:
    // 0x1657d8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1657d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1657dc: 0x28420013  slti        $v0, $v0, 0x13
    ctx->pc = 0x1657dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1657e0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1657E0u;
    {
        const bool branch_taken_0x1657e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1657e0) {
            ctx->pc = 0x1657B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1657b8;
        }
    }
    ctx->pc = 0x1657E8u;
    // 0x1657e8: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1657e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1657ec: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1657ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1657f0: 0xc050610  jal         func_141840
    ctx->pc = 0x1657F0u;
    SET_GPR_U32(ctx, 31, 0x1657F8u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1657F0u, 0x1657F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1657F8u;
label_1657f8:
    // 0x1657f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1657f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1657fc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1657fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x165800: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x165804: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x165804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x165808: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16580c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x16580cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x165810: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x165810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165814: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x165814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x165818: 0xc050610  jal         func_141840
    ctx->pc = 0x165818u;
    SET_GPR_U32(ctx, 31, 0x165820u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x165818u, 0x165820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165820u;
label_165820:
    // 0x165820: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x165820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165824: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x165824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x165828: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16582c: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x16582cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x165830: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165834: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x165834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x165838: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x165838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16583c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x16583cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x165840: 0xc050610  jal         func_141840
    ctx->pc = 0x165840u;
    SET_GPR_U32(ctx, 31, 0x165848u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x165840u, 0x165848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165848u;
label_165848:
    // 0x165848: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x165848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16584c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x16584cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x165850: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x165850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x165854: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x165854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
    // 0x165858: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16585c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x16585cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x165860: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x165860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165864: 0xa3828950  sb          $v0, -0x76B0($gp)
    ctx->pc = 0x165864u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 2));
    // 0x165868: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x165868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16586c: 0xa38289d4  sb          $v0, -0x762C($gp)
    ctx->pc = 0x16586cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937044), (uint8_t)GPR_U32(ctx, 2));
    // 0x165870: 0xa38089d0  sb          $zero, -0x7630($gp)
    ctx->pc = 0x165870u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937040), (uint8_t)GPR_U32(ctx, 0));
    // 0x165874: 0xc081ec0  jal         func_207B00
    ctx->pc = 0x165874u;
    SET_GPR_U32(ctx, 31, 0x16587Cu);
    ctx->pc = 0x207B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207B00u, 0x165874u, 0x16587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16587Cu;
label_16587c:
    // 0x16587c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16587cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165880: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x165880u;
    {
        const bool branch_taken_0x165880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165880) {
            ctx->pc = 0x1658A0u;
            goto label_1658a0;
        }
    }
    ctx->pc = 0x165888u;
label_165888:
    // 0x165888: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x165888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16588c: 0x27838930  addiu       $v1, $gp, -0x76D0
    ctx->pc = 0x16588cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x165890: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165894: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x165894u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x165898: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x165898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16589c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x16589cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1658a0:
    // 0x1658a0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1658a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1658a4: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1658a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1658a8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1658A8u;
    {
        const bool branch_taken_0x1658a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1658a8) {
            ctx->pc = 0x165888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165888;
        }
    }
    ctx->pc = 0x1658B0u;
    // 0x1658b0: 0xa3808928  sb          $zero, -0x76D8($gp)
    ctx->pc = 0x1658b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936872), (uint8_t)GPR_U32(ctx, 0));
    // 0x1658b4: 0xa7808964  sh          $zero, -0x769C($gp)
    ctx->pc = 0x1658b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936932), (uint16_t)GPR_U32(ctx, 0));
    // 0x1658b8: 0xa7808960  sh          $zero, -0x76A0($gp)
    ctx->pc = 0x1658b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936928), (uint16_t)GPR_U32(ctx, 0));
    // 0x1658bc: 0xa38089b0  sb          $zero, -0x7650($gp)
    ctx->pc = 0x1658bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937008), (uint8_t)GPR_U32(ctx, 0));
    // 0x1658c0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1658c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1658c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1658C4u;
    {
        const bool branch_taken_0x1658c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1658c4) {
            ctx->pc = 0x1658F8u;
            goto label_1658f8;
        }
    }
    ctx->pc = 0x1658CCu;
label_1658cc:
    // 0x1658cc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1658ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1658d0: 0x278389a8  addiu       $v1, $gp, -0x7658
    ctx->pc = 0x1658d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x1658d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1658d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1658d8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1658d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1658dc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1658dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1658e0: 0x278389a0  addiu       $v1, $gp, -0x7660
    ctx->pc = 0x1658e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x1658e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1658e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1658e8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1658e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1658ec: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1658ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1658f0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1658f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1658f4: 0x0  nop
    ctx->pc = 0x1658f4u;
    // NOP
label_1658f8:
    // 0x1658f8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1658f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1658fc: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1658fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x165900: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x165900u;
    {
        const bool branch_taken_0x165900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x165900) {
            ctx->pc = 0x1658CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1658cc;
        }
    }
    ctx->pc = 0x165908u;
    // 0x165908: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165908u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16590c: 0x0  nop
    ctx->pc = 0x16590cu;
    // NOP
    // 0x165910: 0xe7808994  swc1        $f0, -0x766C($gp)
    ctx->pc = 0x165910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936980), bits); }
    // 0x165914: 0xa38088a4  sb          $zero, -0x775C($gp)
    ctx->pc = 0x165914u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936740), (uint8_t)GPR_U32(ctx, 0));
    // 0x165918: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x165918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16591c: 0xa38389c4  sb          $v1, -0x763C($gp)
    ctx->pc = 0x16591cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937028), (uint8_t)GPR_U32(ctx, 3));
    // 0x165920: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x165920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165924: 0xa38389b4  sb          $v1, -0x764C($gp)
    ctx->pc = 0x165924u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937012), (uint8_t)GPR_U32(ctx, 3));
    // 0x165928: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x165928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16592c: 0xa383883c  sb          $v1, -0x77C4($gp)
    ctx->pc = 0x16592cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 3));
    // 0x165930: 0xa3808988  sb          $zero, -0x7678($gp)
    ctx->pc = 0x165930u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936968), (uint8_t)GPR_U32(ctx, 0));
    // 0x165934: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x165934u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165938: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x165938u;
    {
        const bool branch_taken_0x165938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165938) {
            ctx->pc = 0x165958u;
            goto label_165958;
        }
    }
    ctx->pc = 0x165940u;
label_165940:
    // 0x165940: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x165940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165944: 0x27838980  addiu       $v1, $gp, -0x7680
    ctx->pc = 0x165944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936960));
    // 0x165948: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x165948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x16594c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x16594cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x165950: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x165950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x165954: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x165954u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_165958:
    // 0x165958: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x165958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16595c: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x16595cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x165960: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x165960u;
    {
        const bool branch_taken_0x165960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x165960) {
            ctx->pc = 0x165940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165940;
        }
    }
    ctx->pc = 0x165968u;
    // 0x165968: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x165968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16596c: 0xa383895c  sb          $v1, -0x76A4($gp)
    ctx->pc = 0x16596cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936924), (uint8_t)GPR_U32(ctx, 3));
    // 0x165970: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x165970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x165974: 0xa383889c  sb          $v1, -0x7764($gp)
    ctx->pc = 0x165974u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936732), (uint8_t)GPR_U32(ctx, 3));
    // 0x165978: 0xa3808898  sb          $zero, -0x7768($gp)
    ctx->pc = 0x165978u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936728), (uint8_t)GPR_U32(ctx, 0));
    // 0x16597c: 0xa7808894  sh          $zero, -0x776C($gp)
    ctx->pc = 0x16597cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936724), (uint16_t)GPR_U32(ctx, 0));
    // 0x165980: 0xa3808890  sb          $zero, -0x7770($gp)
    ctx->pc = 0x165980u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936720), (uint8_t)GPR_U32(ctx, 0));
    // 0x165984: 0xa380888c  sb          $zero, -0x7774($gp)
    ctx->pc = 0x165984u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936716), (uint8_t)GPR_U32(ctx, 0));
    // 0x165988: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x165988u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16598c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16598cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165990: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x165990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165994: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x165994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x165998: 0x3e00008  jr          $ra
    ctx->pc = 0x165998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1659A0u;
}
