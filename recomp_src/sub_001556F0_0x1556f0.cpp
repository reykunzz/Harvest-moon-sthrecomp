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

// Function: sub_001556F0
// Address: 0x1556f0 - 0x155950
void sub_001556F0_0x1556f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001556F0_0x1556f0");
#endif

    switch (ctx->pc) {
        case 0x1557fcu: goto label_1557fc;
        case 0x155910u: goto label_155910;
        default: break;
    }

    ctx->pc = 0x1556f0u;

    // 0x1556f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1556f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1556f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1556f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1556f8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1556f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1556fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1556fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x155700: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x155700u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155704: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x155704u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155708: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15570c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15570cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155710: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155710u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155714: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155718: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15571c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15571cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155720: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155724: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x155724u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x155728: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x155728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15572c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15572cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155730: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155734: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155738: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155738u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15573c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15573cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155740: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155744: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15574c: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x15574cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x155750: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155754: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x155754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x155758: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x155758u;
    {
        const bool branch_taken_0x155758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x155758) {
            ctx->pc = 0x1557FCu;
            goto label_1557fc;
        }
    }
    ctx->pc = 0x155760u;
    // 0x155760: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x155760u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155764: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155768: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15576c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15576cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155770: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155774: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155778: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15577c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15577cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155780: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x155780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x155784: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x155784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x155788: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15578c: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x15578cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x155790: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x155790u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155794: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155798: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15579c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15579cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1557a0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1557a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1557a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1557a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1557a8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1557a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1557ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1557acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1557b0: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1557b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1557b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1557b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1557b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1557b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1557bc: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x1557bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1557c0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1557c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1557c4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1557c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1557c8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1557c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1557cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1557ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1557d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1557d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1557d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1557d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1557d8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1557d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1557dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1557dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1557e0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1557e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1557e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1557e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1557e8: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1557e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1557ec: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1557ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1557f0: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x1557f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x1557f4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1557F4u;
    {
        const bool branch_taken_0x1557f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1557f4) {
            ctx->pc = 0x155858u;
            goto label_155858;
        }
    }
    ctx->pc = 0x1557FCu;
label_1557fc:
    // 0x1557fc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1557fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155800: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155804: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155808: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155808u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15580c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15580cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155810: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155814: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15581c: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x15581cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x155820: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x155820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155824: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155828: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x155828u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15582c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15582cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155830: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155834: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155838: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155838u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15583c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15583cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155840: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155844: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155848: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x155848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15584c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x15584cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x155850: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x155850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x155854: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x155854u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_155858:
    // 0x155858: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x155858u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15585c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15585cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155860: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155864: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155864u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155868: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15586c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15586cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155870: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155878: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x155878u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x15587c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15587cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155880: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x155880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x155884: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x155884u;
    {
        const bool branch_taken_0x155884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x155884) {
            ctx->pc = 0x155910u;
            goto label_155910;
        }
    }
    ctx->pc = 0x15588Cu;
    // 0x15588c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15588cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x155890: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x155890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155894: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155898: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15589c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15589cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1558a0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1558a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1558a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1558a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1558a8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1558a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1558ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1558acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1558b0: 0xa0440007  sb          $a0, 0x7($v0)
    ctx->pc = 0x1558b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1558b4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1558b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1558b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1558b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1558bc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1558bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1558c0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1558c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1558c4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1558c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1558c8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1558c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1558cc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1558ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1558d0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1558d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1558d4: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x1558d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1558d8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1558d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1558dc: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x1558dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x1558e0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1558e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1558e4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1558e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1558e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1558e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1558ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1558ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1558f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1558f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1558f4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1558f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1558f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1558f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1558fc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1558fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155900: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155904: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x155904u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x155908: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x155908u;
    {
        const bool branch_taken_0x155908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155908) {
            ctx->pc = 0x15593Cu;
            goto label_15593c;
        }
    }
    ctx->pc = 0x155910u;
label_155910:
    // 0x155910: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x155910u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x155914: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155918: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15591c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15591cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155920: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155924: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155928: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15592c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15592cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155930: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x155930u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x155934: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x155934u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x155938: 0xa0620007  sb          $v0, 0x7($v1)
    ctx->pc = 0x155938u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 2));
label_15593c:
    // 0x15593c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x15593cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x155940: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x155940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155944: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x155944u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x155948: 0x3e00008  jr          $ra
    ctx->pc = 0x155948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155950u;
}
