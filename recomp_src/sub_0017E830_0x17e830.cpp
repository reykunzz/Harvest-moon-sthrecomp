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

// Function: sub_0017E830
// Address: 0x17e830 - 0x17ecc0
void sub_0017E830_0x17e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E830_0x17e830");
#endif

    switch (ctx->pc) {
        case 0x17e864u: goto label_17e864;
        case 0x17e8b0u: goto label_17e8b0;
        case 0x17e94cu: goto label_17e94c;
        case 0x17e970u: goto label_17e970;
        case 0x17e988u: goto label_17e988;
        case 0x17e990u: goto label_17e990;
        case 0x17e9a8u: goto label_17e9a8;
        case 0x17e9b0u: goto label_17e9b0;
        case 0x17ea4cu: goto label_17ea4c;
        case 0x17ea70u: goto label_17ea70;
        case 0x17ea88u: goto label_17ea88;
        case 0x17ea90u: goto label_17ea90;
        case 0x17eaa8u: goto label_17eaa8;
        case 0x17eab0u: goto label_17eab0;
        case 0x17eb4cu: goto label_17eb4c;
        case 0x17eb70u: goto label_17eb70;
        case 0x17eb88u: goto label_17eb88;
        case 0x17eb90u: goto label_17eb90;
        case 0x17eba8u: goto label_17eba8;
        case 0x17ebb0u: goto label_17ebb0;
        case 0x17ec4cu: goto label_17ec4c;
        case 0x17ec70u: goto label_17ec70;
        case 0x17ec88u: goto label_17ec88;
        case 0x17ec90u: goto label_17ec90;
        case 0x17eca8u: goto label_17eca8;
        default: break;
    }

    ctx->pc = 0x17e830u;

    // 0x17e830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17e834: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x17e834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x17e838: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x17e838u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x17e83c: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x17e83cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x17e840: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x17e840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17e844: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17E844u;
    {
        const bool branch_taken_0x17e844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e844) {
            ctx->pc = 0x17E864u;
            goto label_17e864;
        }
    }
    ctx->pc = 0x17E84Cu;
    // 0x17e84c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17e84cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e850: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e854: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17e854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17e858: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e85c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17E85Cu;
    SET_GPR_U32(ctx, 31, 0x17E864u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17E85Cu, 0x17E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E864u;
label_17e864:
    // 0x17e864: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x17e864u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17e868: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17e868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e86c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x17e86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x17e870: 0x1083010d  beq         $a0, $v1, . + 4 + (0x10D << 2)
    ctx->pc = 0x17E870u;
    {
        const bool branch_taken_0x17e870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e870) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17E878u;
    // 0x17e878: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x17e878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x17e87c: 0x108300cc  beq         $a0, $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x17E87Cu;
    {
        const bool branch_taken_0x17e87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e87c) {
            ctx->pc = 0x17EBB0u;
            goto label_17ebb0;
        }
    }
    ctx->pc = 0x17E884u;
    // 0x17e884: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x17e884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17e888: 0x10830089  beq         $a0, $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x17E888u;
    {
        const bool branch_taken_0x17e888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e888) {
            ctx->pc = 0x17EAB0u;
            goto label_17eab0;
        }
    }
    ctx->pc = 0x17E890u;
    // 0x17e890: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x17e890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17e894: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x17E894u;
    {
        const bool branch_taken_0x17e894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e894) {
            ctx->pc = 0x17E9B0u;
            goto label_17e9b0;
        }
    }
    ctx->pc = 0x17E89Cu;
    // 0x17e89c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17e89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17e8a0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E8A0u;
    {
        const bool branch_taken_0x17e8a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e8a0) {
            ctx->pc = 0x17E8B0u;
            goto label_17e8b0;
        }
    }
    ctx->pc = 0x17E8A8u;
    // 0x17e8a8: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x17E8A8u;
    {
        const bool branch_taken_0x17e8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e8a8) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17E8B0u;
label_17e8b0:
    // 0x17e8b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17e8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17e8b4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x17e8b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e8b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17e8b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e8bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17e8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17e8c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17e8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17e8c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17e8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17e8c8: 0x246398b0  addiu       $v1, $v1, -0x6750
    ctx->pc = 0x17e8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940848));
    // 0x17e8cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17e8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17e8d0: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17e8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17e8d4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x17e8d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17e8d8: 0x106000f3  beqz        $v1, . + 4 + (0xF3 << 2)
    ctx->pc = 0x17E8D8u;
    {
        const bool branch_taken_0x17e8d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e8d8) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17E8E0u;
    // 0x17e8e0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17e8e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e8e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e8e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17e8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17e8ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e8f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17e8f4: 0x244298b0  addiu       $v0, $v0, -0x6750
    ctx->pc = 0x17e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940848));
    // 0x17e8f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e8fc: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17e8fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17e900: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e904: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x17e904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17e908: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17E908u;
    {
        const bool branch_taken_0x17e908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17e908) {
            ctx->pc = 0x17E990u;
            goto label_17e990;
        }
    }
    ctx->pc = 0x17E910u;
    // 0x17e910: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17e910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e914: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e918: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17e918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e91c: 0x27828078  addiu       $v0, $gp, -0x7F88
    ctx->pc = 0x17e91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934648));
    // 0x17e920: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17e920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e924: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17e924u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e928: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e92c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17e92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17e930: 0x27828078  addiu       $v0, $gp, -0x7F88
    ctx->pc = 0x17e930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934648));
    // 0x17e934: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e938: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x17e938u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17e93c: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x17e93cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17e940: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x17e940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17e944: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17E944u;
    SET_GPR_U32(ctx, 31, 0x17E94Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17E944u, 0x17E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E94Cu;
label_17e94c:
    // 0x17e94c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17e94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e950: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17e950u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17e954: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17e954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17e958: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17e958u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17e95c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x17e95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17e960: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x17e960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17e964: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x17e964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17e968: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17E968u;
    SET_GPR_U32(ctx, 31, 0x17E970u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17E968u, 0x17E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E970u;
label_17e970:
    // 0x17e970: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17e970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e978: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17e978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17e97c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e97cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e980: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17E980u;
    SET_GPR_U32(ctx, 31, 0x17E988u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17E980u, 0x17E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E988u;
label_17e988:
    // 0x17e988: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x17E988u;
    {
        const bool branch_taken_0x17e988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e988) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17E990u;
label_17e990:
    // 0x17e990: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17e990u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e994: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17e994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e998: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17e998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17e99c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e99cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e9a0: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17E9A0u;
    SET_GPR_U32(ctx, 31, 0x17E9A8u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17E9A0u, 0x17E9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E9A8u;
label_17e9a8:
    // 0x17e9a8: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x17E9A8u;
    {
        const bool branch_taken_0x17e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e9a8) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17E9B0u;
label_17e9b0:
    // 0x17e9b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17e9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17e9b4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x17e9b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e9b8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17e9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17e9bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17e9c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17e9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17e9c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17e9c8: 0x246398d0  addiu       $v1, $v1, -0x6730
    ctx->pc = 0x17e9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940880));
    // 0x17e9cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17e9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17e9d0: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17e9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17e9d4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x17e9d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17e9d8: 0x106000b3  beqz        $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x17E9D8u;
    {
        const bool branch_taken_0x17e9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e9d8) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17E9E0u;
    // 0x17e9e0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17e9e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e9e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e9e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17e9ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17e9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e9f0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17e9f4: 0x244298d0  addiu       $v0, $v0, -0x6730
    ctx->pc = 0x17e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940880));
    // 0x17e9f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17e9fc: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17e9fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17ea00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17ea00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ea04: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x17ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17ea08: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17EA08u;
    {
        const bool branch_taken_0x17ea08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17ea08) {
            ctx->pc = 0x17EA90u;
            goto label_17ea90;
        }
    }
    ctx->pc = 0x17EA10u;
    // 0x17ea10: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ea10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ea14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ea14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ea18: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17ea18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17ea1c: 0x27828080  addiu       $v0, $gp, -0x7F80
    ctx->pc = 0x17ea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934656));
    // 0x17ea20: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17ea20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ea24: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ea24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ea28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ea28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ea2c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17ea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17ea30: 0x27828080  addiu       $v0, $gp, -0x7F80
    ctx->pc = 0x17ea30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934656));
    // 0x17ea34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ea38: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x17ea38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17ea3c: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x17ea3cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17ea40: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x17ea40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17ea44: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17EA44u;
    SET_GPR_U32(ctx, 31, 0x17EA4Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17EA44u, 0x17EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA4Cu;
label_17ea4c:
    // 0x17ea4c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17ea4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17ea50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17ea50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ea54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17ea54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17ea58: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17ea58u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17ea5c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x17ea5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17ea60: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x17ea60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17ea64: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x17ea64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17ea68: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17EA68u;
    SET_GPR_U32(ctx, 31, 0x17EA70u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17EA68u, 0x17EA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA70u;
label_17ea70:
    // 0x17ea70: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ea70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ea74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ea74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ea78: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17ea78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17ea7c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17ea7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ea80: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17EA80u;
    SET_GPR_U32(ctx, 31, 0x17EA88u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17EA80u, 0x17EA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA88u;
label_17ea88:
    // 0x17ea88: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x17EA88u;
    {
        const bool branch_taken_0x17ea88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ea88) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17EA90u;
label_17ea90:
    // 0x17ea90: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ea90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ea94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ea94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ea98: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17ea98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17ea9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17ea9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eaa0: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17EAA0u;
    SET_GPR_U32(ctx, 31, 0x17EAA8u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17EAA0u, 0x17EAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EAA8u;
label_17eaa8:
    // 0x17eaa8: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x17EAA8u;
    {
        const bool branch_taken_0x17eaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eaa8) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17EAB0u;
label_17eab0:
    // 0x17eab0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17eab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17eab4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x17eab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eab8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17eab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17eabc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17eabcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17eac0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17eac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17eac4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17eac8: 0x246398f0  addiu       $v1, $v1, -0x6710
    ctx->pc = 0x17eac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940912));
    // 0x17eacc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17eaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17ead0: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17ead0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17ead4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x17ead4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17ead8: 0x10600073  beqz        $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x17EAD8u;
    {
        const bool branch_taken_0x17ead8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ead8) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17EAE0u;
    // 0x17eae0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17eae0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eae4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17eae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eae8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17eaec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17eaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17eaf0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17eaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17eaf4: 0x244298f0  addiu       $v0, $v0, -0x6710
    ctx->pc = 0x17eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940912));
    // 0x17eaf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17eaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17eafc: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17eafcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17eb00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17eb00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eb04: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x17eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17eb08: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17EB08u;
    {
        const bool branch_taken_0x17eb08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17eb08) {
            ctx->pc = 0x17EB90u;
            goto label_17eb90;
        }
    }
    ctx->pc = 0x17EB10u;
    // 0x17eb10: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17eb10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eb14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17eb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eb18: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17eb18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17eb1c: 0x27828088  addiu       $v0, $gp, -0x7F78
    ctx->pc = 0x17eb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934664));
    // 0x17eb20: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17eb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17eb24: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17eb24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eb28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17eb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eb2c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17eb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17eb30: 0x27828088  addiu       $v0, $gp, -0x7F78
    ctx->pc = 0x17eb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934664));
    // 0x17eb34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17eb38: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x17eb38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17eb3c: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x17eb3cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17eb40: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x17eb40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17eb44: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17EB44u;
    SET_GPR_U32(ctx, 31, 0x17EB4Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17EB44u, 0x17EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB4Cu;
label_17eb4c:
    // 0x17eb4c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17eb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17eb50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17eb50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17eb54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17eb54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17eb58: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17eb58u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17eb5c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x17eb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17eb60: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x17eb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17eb64: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x17eb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17eb68: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17EB68u;
    SET_GPR_U32(ctx, 31, 0x17EB70u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17EB68u, 0x17EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB70u;
label_17eb70:
    // 0x17eb70: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17eb70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eb74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17eb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eb78: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17eb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17eb7c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17eb7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eb80: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17EB80u;
    SET_GPR_U32(ctx, 31, 0x17EB88u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17EB80u, 0x17EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB88u;
label_17eb88:
    // 0x17eb88: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x17EB88u;
    {
        const bool branch_taken_0x17eb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eb88) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17EB90u;
label_17eb90:
    // 0x17eb90: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17eb90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eb94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17eb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eb98: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17eb9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17eb9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eba0: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17EBA0u;
    SET_GPR_U32(ctx, 31, 0x17EBA8u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17EBA0u, 0x17EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EBA8u;
label_17eba8:
    // 0x17eba8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x17EBA8u;
    {
        const bool branch_taken_0x17eba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eba8) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17EBB0u;
label_17ebb0:
    // 0x17ebb0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x17ebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17ebb4: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x17ebb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ebb8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17ebb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ebbc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17ebbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17ebc0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17ebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17ebc4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17ebc8: 0x24639910  addiu       $v1, $v1, -0x66F0
    ctx->pc = 0x17ebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940944));
    // 0x17ebcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17ebccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17ebd0: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17ebd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17ebd4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x17ebd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17ebd8: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x17EBD8u;
    {
        const bool branch_taken_0x17ebd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ebd8) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17EBE0u;
    // 0x17ebe0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ebe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ebe4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17ebe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ebe8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17ebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ebec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17ebecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ebf0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17ebf4: 0x24429910  addiu       $v0, $v0, -0x66F0
    ctx->pc = 0x17ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940944));
    // 0x17ebf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ebf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ebfc: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17ebfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17ec00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17ec00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ec04: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x17ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17ec08: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x17EC08u;
    {
        const bool branch_taken_0x17ec08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17ec08) {
            ctx->pc = 0x17EC90u;
            goto label_17ec90;
        }
    }
    ctx->pc = 0x17EC10u;
    // 0x17ec10: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ec10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ec14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ec14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ec18: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17ec18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17ec1c: 0x27828090  addiu       $v0, $gp, -0x7F70
    ctx->pc = 0x17ec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934672));
    // 0x17ec20: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ec24: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ec24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ec28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ec28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ec2c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17ec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17ec30: 0x27828090  addiu       $v0, $gp, -0x7F70
    ctx->pc = 0x17ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934672));
    // 0x17ec34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ec38: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x17ec38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17ec3c: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x17ec3cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17ec40: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x17ec40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17ec44: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17EC44u;
    SET_GPR_U32(ctx, 31, 0x17EC4Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17EC44u, 0x17EC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC4Cu;
label_17ec4c:
    // 0x17ec4c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17ec50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17ec50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ec54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17ec54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17ec58: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17ec58u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17ec5c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x17ec5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17ec60: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x17ec60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17ec64: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x17ec64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17ec68: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17EC68u;
    SET_GPR_U32(ctx, 31, 0x17EC70u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17EC68u, 0x17EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC70u;
label_17ec70:
    // 0x17ec70: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ec70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ec74: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ec74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ec78: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17ec78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17ec7c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17ec7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ec80: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17EC80u;
    SET_GPR_U32(ctx, 31, 0x17EC88u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17EC80u, 0x17EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC88u;
label_17ec88:
    // 0x17ec88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17EC88u;
    {
        const bool branch_taken_0x17ec88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ec88) {
            ctx->pc = 0x17ECA8u;
            goto label_17eca8;
        }
    }
    ctx->pc = 0x17EC90u;
label_17ec90:
    // 0x17ec90: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x17ec90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ec94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ec94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ec98: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x17ec98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x17ec9c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17ec9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17eca0: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17ECA0u;
    SET_GPR_U32(ctx, 31, 0x17ECA8u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17ECA0u, 0x17ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ECA8u;
label_17eca8:
    // 0x17eca8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x17eca8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ecac: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x17ecacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17ecb0: 0x3e00008  jr          $ra
    ctx->pc = 0x17ECB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ECB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ECB8u;
    // 0x17ecb8: 0x0  nop
    ctx->pc = 0x17ecb8u;
    // NOP
    // 0x17ecbc: 0x0  nop
    ctx->pc = 0x17ecbcu;
    // NOP
    ctx->pc = 0x17ecc0u;
}
