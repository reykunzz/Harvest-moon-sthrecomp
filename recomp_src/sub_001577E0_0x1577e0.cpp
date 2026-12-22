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

// Function: sub_001577E0
// Address: 0x1577e0 - 0x157dd0
void sub_001577E0_0x1577e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001577E0_0x1577e0");
#endif

    switch (ctx->pc) {
        case 0x1578ccu: goto label_1578cc;
        case 0x157904u: goto label_157904;
        case 0x157930u: goto label_157930;
        case 0x157940u: goto label_157940;
        case 0x157a94u: goto label_157a94;
        case 0x157ab4u: goto label_157ab4;
        case 0x157ad4u: goto label_157ad4;
        case 0x157af4u: goto label_157af4;
        case 0x157b7cu: goto label_157b7c;
        case 0x157b84u: goto label_157b84;
        case 0x157ba4u: goto label_157ba4;
        case 0x157bc4u: goto label_157bc4;
        case 0x157be4u: goto label_157be4;
        case 0x157c04u: goto label_157c04;
        case 0x157c24u: goto label_157c24;
        case 0x157c44u: goto label_157c44;
        case 0x157c64u: goto label_157c64;
        case 0x157c84u: goto label_157c84;
        case 0x157ca4u: goto label_157ca4;
        case 0x157cc4u: goto label_157cc4;
        case 0x157ce4u: goto label_157ce4;
        case 0x157d04u: goto label_157d04;
        case 0x157d24u: goto label_157d24;
        case 0x157d44u: goto label_157d44;
        case 0x157db4u: goto label_157db4;
        default: break;
    }

    ctx->pc = 0x1577e0u;

    // 0x1577e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1577e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1577e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1577e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1577e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1577e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1577ec: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1577ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1577f0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1577f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1577f4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1577f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1577f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1577f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1577fc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1577fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157800: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157800u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157804: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157808: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15780c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15780cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157810: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157814: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x157814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x157818: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x157818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15781c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x15781cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x157820: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x157820u;
    {
        const bool branch_taken_0x157820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157820) {
            ctx->pc = 0x157904u;
            goto label_157904;
        }
    }
    ctx->pc = 0x157828u;
    // 0x157828: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x157828u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15782c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15782cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157830: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157834: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157834u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157838: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15783c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15783cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157840: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157844: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157848: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x157848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x15784c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x15784cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157850: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x157850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x157854: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157858: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15785c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15785cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157860: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157864: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157868: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15786c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15786cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157870: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x157870u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x157874: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x157874u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x157878: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15787c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15787cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157880: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157880u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157884: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157888: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15788c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15788cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157890: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x157890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157894: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x157894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x157898: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x157898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15789c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x15789cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x1578a0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1578a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1578a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1578a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1578a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1578a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1578ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1578acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1578b0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1578b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1578b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1578b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1578b8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1578b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1578bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1578bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1578c0: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x1578c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1578c4: 0xc052330  jal         func_148CC0
    ctx->pc = 0x1578C4u;
    SET_GPR_U32(ctx, 31, 0x1578CCu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x1578C4u, 0x1578CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578CCu;
label_1578cc:
    // 0x1578cc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1578ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1578d0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1578d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1578d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1578d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1578d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1578d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1578dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1578dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1578e0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1578e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1578e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1578e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1578e8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1578e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1578ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1578ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1578f0: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1578f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1578f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1578f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1578f8: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x1578f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x1578fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1578FCu;
    {
        const bool branch_taken_0x1578fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1578fc) {
            ctx->pc = 0x157934u;
            goto label_157934;
        }
    }
    ctx->pc = 0x157904u;
label_157904:
    // 0x157904: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x157904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x157908: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15790c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15790cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157910: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157910u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157914: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157918: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15791c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15791cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157924: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157928: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157928u;
    SET_GPR_U32(ctx, 31, 0x157930u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157928u, 0x157930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157930u;
label_157930:
    // 0x157930: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x157930u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_157934:
    // 0x157934: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x157934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x157938: 0xc04a21c  jal         func_128870
    ctx->pc = 0x157938u;
    SET_GPR_U32(ctx, 31, 0x157940u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x157938u, 0x157940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157940u;
label_157940:
    // 0x157940: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x157940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x157944: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x157944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x157948: 0x14400104  bnez        $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x157948u;
    {
        const bool branch_taken_0x157948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x157948) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157950u;
    // 0x157950: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x157950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x157954: 0x28410019  slti        $at, $v0, 0x19
    ctx->pc = 0x157954u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x157958: 0x10200100  beqz        $at, . + 4 + (0x100 << 2)
    ctx->pc = 0x157958u;
    {
        const bool branch_taken_0x157958 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x157958) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157960u;
    // 0x157960: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x157960u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157964: 0x0  nop
    ctx->pc = 0x157964u;
    // NOP
    // 0x157968: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x15796c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15796cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x157970: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157974: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157978: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157978u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15797c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15797cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157980: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157984: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15798c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x15798cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x157990: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157994: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x157994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x157998: 0x106200ea  beq         $v1, $v0, . + 4 + (0xEA << 2)
    ctx->pc = 0x157998u;
    {
        const bool branch_taken_0x157998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157998) {
            ctx->pc = 0x157D44u;
            goto label_157d44;
        }
    }
    ctx->pc = 0x1579A0u;
    // 0x1579a0: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x1579a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1579a4: 0x106200df  beq         $v1, $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x1579A4u;
    {
        const bool branch_taken_0x1579a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1579a4) {
            ctx->pc = 0x157D24u;
            goto label_157d24;
        }
    }
    ctx->pc = 0x1579ACu;
    // 0x1579ac: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1579acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1579b0: 0x106200d4  beq         $v1, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x1579B0u;
    {
        const bool branch_taken_0x1579b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1579b0) {
            ctx->pc = 0x157D04u;
            goto label_157d04;
        }
    }
    ctx->pc = 0x1579B8u;
    // 0x1579b8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1579b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1579bc: 0x106200d1  beq         $v1, $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x1579BCu;
    {
        const bool branch_taken_0x1579bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1579bc) {
            ctx->pc = 0x157D04u;
            goto label_157d04;
        }
    }
    ctx->pc = 0x1579C4u;
    // 0x1579c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1579c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1579c8: 0x106200ce  beq         $v1, $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x1579C8u;
    {
        const bool branch_taken_0x1579c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1579c8) {
            ctx->pc = 0x157D04u;
            goto label_157d04;
        }
    }
    ctx->pc = 0x1579D0u;
    // 0x1579d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1579d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1579d4: 0x106200c3  beq         $v1, $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x1579D4u;
    {
        const bool branch_taken_0x1579d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1579d4) {
            ctx->pc = 0x157CE4u;
            goto label_157ce4;
        }
    }
    ctx->pc = 0x1579DCu;
    // 0x1579dc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1579dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1579e0: 0x106200b8  beq         $v1, $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x1579E0u;
    {
        const bool branch_taken_0x1579e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1579e0) {
            ctx->pc = 0x157CC4u;
            goto label_157cc4;
        }
    }
    ctx->pc = 0x1579E8u;
    // 0x1579e8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1579e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1579ec: 0x106200ad  beq         $v1, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x1579ECu;
    {
        const bool branch_taken_0x1579ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1579ec) {
            ctx->pc = 0x157CA4u;
            goto label_157ca4;
        }
    }
    ctx->pc = 0x1579F4u;
    // 0x1579f4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1579f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1579f8: 0x106200a2  beq         $v1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1579F8u;
    {
        const bool branch_taken_0x1579f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1579f8) {
            ctx->pc = 0x157C84u;
            goto label_157c84;
        }
    }
    ctx->pc = 0x157A00u;
    // 0x157a00: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x157a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x157a04: 0x10620097  beq         $v1, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x157A04u;
    {
        const bool branch_taken_0x157a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a04) {
            ctx->pc = 0x157C64u;
            goto label_157c64;
        }
    }
    ctx->pc = 0x157A0Cu;
    // 0x157a0c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x157a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x157a10: 0x1062008c  beq         $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x157A10u;
    {
        const bool branch_taken_0x157a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a10) {
            ctx->pc = 0x157C44u;
            goto label_157c44;
        }
    }
    ctx->pc = 0x157A18u;
    // 0x157a18: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x157a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x157a1c: 0x10620081  beq         $v1, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x157A1Cu;
    {
        const bool branch_taken_0x157a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a1c) {
            ctx->pc = 0x157C24u;
            goto label_157c24;
        }
    }
    ctx->pc = 0x157A24u;
    // 0x157a24: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x157a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x157a28: 0x10620076  beq         $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x157A28u;
    {
        const bool branch_taken_0x157a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a28) {
            ctx->pc = 0x157C04u;
            goto label_157c04;
        }
    }
    ctx->pc = 0x157A30u;
    // 0x157a30: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x157a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x157a34: 0x1062006b  beq         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x157A34u;
    {
        const bool branch_taken_0x157a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a34) {
            ctx->pc = 0x157BE4u;
            goto label_157be4;
        }
    }
    ctx->pc = 0x157A3Cu;
    // 0x157a3c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x157a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x157a40: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x157A40u;
    {
        const bool branch_taken_0x157a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a40) {
            ctx->pc = 0x157BC4u;
            goto label_157bc4;
        }
    }
    ctx->pc = 0x157A48u;
    // 0x157a48: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x157a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x157a4c: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x157A4Cu;
    {
        const bool branch_taken_0x157a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a4c) {
            ctx->pc = 0x157BA4u;
            goto label_157ba4;
        }
    }
    ctx->pc = 0x157A54u;
    // 0x157a54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x157a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157a58: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x157A58u;
    {
        const bool branch_taken_0x157a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a58) {
            ctx->pc = 0x157B84u;
            goto label_157b84;
        }
    }
    ctx->pc = 0x157A60u;
    // 0x157a60: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x157a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x157a64: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x157A64u;
    {
        const bool branch_taken_0x157a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a64) {
            ctx->pc = 0x157AF4u;
            goto label_157af4;
        }
    }
    ctx->pc = 0x157A6Cu;
    // 0x157a6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x157a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x157a70: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x157A70u;
    {
        const bool branch_taken_0x157a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a70) {
            ctx->pc = 0x157AD4u;
            goto label_157ad4;
        }
    }
    ctx->pc = 0x157A78u;
    // 0x157a78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x157a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157a7c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x157A7Cu;
    {
        const bool branch_taken_0x157a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x157a7c) {
            ctx->pc = 0x157AB4u;
            goto label_157ab4;
        }
    }
    ctx->pc = 0x157A84u;
    // 0x157a84: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x157A84u;
    {
        const bool branch_taken_0x157a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x157a84) {
            ctx->pc = 0x157A94u;
            goto label_157a94;
        }
    }
    ctx->pc = 0x157A8Cu;
    // 0x157a8c: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x157A8Cu;
    {
        const bool branch_taken_0x157a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157a8c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157A94u;
label_157a94:
    // 0x157a94: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157a98: 0x3c02432f  lui         $v0, 0x432F
    ctx->pc = 0x157a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17199 << 16));
    // 0x157a9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157a9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157aa0: 0x0  nop
    ctx->pc = 0x157aa0u;
    // NOP
    // 0x157aa4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157aa4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157aa8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157aa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157aac: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x157AACu;
    {
        const bool branch_taken_0x157aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157aac) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157AB4u;
label_157ab4:
    // 0x157ab4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157ab8: 0x3c02432c  lui         $v0, 0x432C
    ctx->pc = 0x157ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17196 << 16));
    // 0x157abc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157ac0: 0x0  nop
    ctx->pc = 0x157ac0u;
    // NOP
    // 0x157ac4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157ac4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157ac8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157acc: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x157ACCu;
    {
        const bool branch_taken_0x157acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157acc) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157AD4u;
label_157ad4:
    // 0x157ad4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157ad8: 0x3c02432c  lui         $v0, 0x432C
    ctx->pc = 0x157ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17196 << 16));
    // 0x157adc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157adcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157ae0: 0x0  nop
    ctx->pc = 0x157ae0u;
    // NOP
    // 0x157ae4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157ae4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157ae8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157aec: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x157AECu;
    {
        const bool branch_taken_0x157aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157aec) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157AF4u;
label_157af4:
    // 0x157af4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157af8: 0x3c024327  lui         $v0, 0x4327
    ctx->pc = 0x157af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17191 << 16));
    // 0x157afc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157afcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157b00: 0x0  nop
    ctx->pc = 0x157b00u;
    // NOP
    // 0x157b04: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157b04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157b08: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157b0c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x157b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x157b10: 0x8c22b550  lw          $v0, -0x4AB0($at)
    ctx->pc = 0x157b10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x83B550u));
    // 0x157b14: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x157b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x157b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x157b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157b1c: 0x1462008f  bne         $v1, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x157B1Cu;
    {
        const bool branch_taken_0x157b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x157b1c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157B24u;
    // 0x157b24: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x157b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x157b28: 0x8c23b550  lw          $v1, -0x4AB0($at)
    ctx->pc = 0x157b28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x83B550u));
    // 0x157b2c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x157b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x157b30: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x157b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x157b34: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x157b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x157b38: 0x14620088  bne         $v1, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x157B38u;
    {
        const bool branch_taken_0x157b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x157b38) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157B40u;
    // 0x157b40: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157b44: 0x3c02c1f8  lui         $v0, 0xC1F8
    ctx->pc = 0x157b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49656 << 16));
    // 0x157b48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157b48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157b4c: 0x0  nop
    ctx->pc = 0x157b4cu;
    // NOP
    // 0x157b50: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157b50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157b54: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157b54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157b58: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x157b58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x157b5c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x157b5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x157b60: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x157b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x157b64: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x157b64u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x157b68: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x157b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x157b6c: 0x9426b558  lhu         $a2, -0x4AA8($at)
    ctx->pc = 0x157b6cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x83B558u));
    // 0x157b70: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x157b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x157b74: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x157B74u;
    SET_GPR_U32(ctx, 31, 0x157B7Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x157B74u, 0x157B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157B7Cu;
label_157b7c:
    // 0x157b7c: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x157B7Cu;
    {
        const bool branch_taken_0x157b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157b7c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157B84u;
label_157b84:
    // 0x157b84: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157b88: 0x3c024327  lui         $v0, 0x4327
    ctx->pc = 0x157b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17191 << 16));
    // 0x157b8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157b8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157b90: 0x0  nop
    ctx->pc = 0x157b90u;
    // NOP
    // 0x157b94: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157b94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157b98: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157b98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157b9c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x157B9Cu;
    {
        const bool branch_taken_0x157b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157b9c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157BA4u;
label_157ba4:
    // 0x157ba4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157ba8: 0x3c024327  lui         $v0, 0x4327
    ctx->pc = 0x157ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17191 << 16));
    // 0x157bac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157bacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157bb0: 0x0  nop
    ctx->pc = 0x157bb0u;
    // NOP
    // 0x157bb4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157bb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157bb8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157bbc: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x157BBCu;
    {
        const bool branch_taken_0x157bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157bbc) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157BC4u;
label_157bc4:
    // 0x157bc4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157bc8: 0x3c024334  lui         $v0, 0x4334
    ctx->pc = 0x157bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17204 << 16));
    // 0x157bcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157bccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157bd0: 0x0  nop
    ctx->pc = 0x157bd0u;
    // NOP
    // 0x157bd4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157bd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157bd8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157bd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157bdc: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x157BDCu;
    {
        const bool branch_taken_0x157bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157bdc) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157BE4u;
label_157be4:
    // 0x157be4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157be8: 0x3c024338  lui         $v0, 0x4338
    ctx->pc = 0x157be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17208 << 16));
    // 0x157bec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157becu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157bf0: 0x0  nop
    ctx->pc = 0x157bf0u;
    // NOP
    // 0x157bf4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157bf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157bf8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157bf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157bfc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x157BFCu;
    {
        const bool branch_taken_0x157bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157bfc) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157C04u;
label_157c04:
    // 0x157c04: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157c08: 0x3c024336  lui         $v0, 0x4336
    ctx->pc = 0x157c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17206 << 16));
    // 0x157c0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157c0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157c10: 0x0  nop
    ctx->pc = 0x157c10u;
    // NOP
    // 0x157c14: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157c14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157c18: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157c1c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x157C1Cu;
    {
        const bool branch_taken_0x157c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c1c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157C24u;
label_157c24:
    // 0x157c24: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157c28: 0x3c02432f  lui         $v0, 0x432F
    ctx->pc = 0x157c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17199 << 16));
    // 0x157c2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157c2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157c30: 0x0  nop
    ctx->pc = 0x157c30u;
    // NOP
    // 0x157c34: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157c34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157c38: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157c38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157c3c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x157C3Cu;
    {
        const bool branch_taken_0x157c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c3c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157C44u;
label_157c44:
    // 0x157c44: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157c48: 0x3c024317  lui         $v0, 0x4317
    ctx->pc = 0x157c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17175 << 16));
    // 0x157c4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157c4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157c50: 0x0  nop
    ctx->pc = 0x157c50u;
    // NOP
    // 0x157c54: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157c54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157c58: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157c58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157c5c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x157C5Cu;
    {
        const bool branch_taken_0x157c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c5c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157C64u;
label_157c64:
    // 0x157c64: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157c68: 0x3c02433d  lui         $v0, 0x433D
    ctx->pc = 0x157c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17213 << 16));
    // 0x157c6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157c6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157c70: 0x0  nop
    ctx->pc = 0x157c70u;
    // NOP
    // 0x157c74: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157c74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157c78: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157c7c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x157C7Cu;
    {
        const bool branch_taken_0x157c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c7c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157C84u;
label_157c84:
    // 0x157c84: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157c88: 0x3c02432b  lui         $v0, 0x432B
    ctx->pc = 0x157c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17195 << 16));
    // 0x157c8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157c8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157c90: 0x0  nop
    ctx->pc = 0x157c90u;
    // NOP
    // 0x157c94: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157c94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157c98: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157c9c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x157C9Cu;
    {
        const bool branch_taken_0x157c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157c9c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157CA4u;
label_157ca4:
    // 0x157ca4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157ca8: 0x3c024336  lui         $v0, 0x4336
    ctx->pc = 0x157ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17206 << 16));
    // 0x157cac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157cb0: 0x0  nop
    ctx->pc = 0x157cb0u;
    // NOP
    // 0x157cb4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157cb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157cb8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157cbc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x157CBCu;
    {
        const bool branch_taken_0x157cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157cbc) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157CC4u;
label_157cc4:
    // 0x157cc4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157cc8: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x157cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x157ccc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157cccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157cd0: 0x0  nop
    ctx->pc = 0x157cd0u;
    // NOP
    // 0x157cd4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157cd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157cd8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157cd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157cdc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x157CDCu;
    {
        const bool branch_taken_0x157cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157cdc) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157CE4u;
label_157ce4:
    // 0x157ce4: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157ce8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x157ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x157cec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157cecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157cf0: 0x0  nop
    ctx->pc = 0x157cf0u;
    // NOP
    // 0x157cf4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157cf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157cf8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157cf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157cfc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x157CFCu;
    {
        const bool branch_taken_0x157cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157cfc) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157D04u;
label_157d04:
    // 0x157d04: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157d08: 0x3c02429c  lui         $v0, 0x429C
    ctx->pc = 0x157d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17052 << 16));
    // 0x157d0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157d0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157d10: 0x0  nop
    ctx->pc = 0x157d10u;
    // NOP
    // 0x157d14: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157d14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157d18: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157d18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157d1c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x157D1Cu;
    {
        const bool branch_taken_0x157d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157d1c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157D24u;
label_157d24:
    // 0x157d24: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157d28: 0x3c02432c  lui         $v0, 0x432C
    ctx->pc = 0x157d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17196 << 16));
    // 0x157d2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157d2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157d30: 0x0  nop
    ctx->pc = 0x157d30u;
    // NOP
    // 0x157d34: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157d34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157d38: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157d38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x157d3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x157D3Cu;
    {
        const bool branch_taken_0x157d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157d3c) {
            ctx->pc = 0x157D5Cu;
            goto label_157d5c;
        }
    }
    ctx->pc = 0x157D44u;
label_157d44:
    // 0x157d44: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x157d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x157d48: 0x3c02c1f8  lui         $v0, 0xC1F8
    ctx->pc = 0x157d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49656 << 16));
    // 0x157d4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x157d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x157d50: 0x0  nop
    ctx->pc = 0x157d50u;
    // NOP
    // 0x157d54: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x157d54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x157d58: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x157d58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_157d5c:
    // 0x157d5c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x157d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x157d60: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x157d60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x157d64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157d68: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157d6c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157d70: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157d74: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157d78: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157d7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157d80: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x157d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x157d84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x157d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157d88: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x157d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x157d8c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157d90: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x157d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x157d94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157d98: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x157d98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x157d9c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x157d9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x157da0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x157da0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x157da4: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x157da4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x157da8: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x157da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x157dac: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x157DACu;
    SET_GPR_U32(ctx, 31, 0x157DB4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x157DACu, 0x157DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157DB4u;
label_157db4:
    // 0x157db4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x157db4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157db8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157dbc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x157dbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x157dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x157DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157DC8u;
    // 0x157dc8: 0x0  nop
    ctx->pc = 0x157dc8u;
    // NOP
    // 0x157dcc: 0x0  nop
    ctx->pc = 0x157dccu;
    // NOP
    ctx->pc = 0x157dd0u;
}
