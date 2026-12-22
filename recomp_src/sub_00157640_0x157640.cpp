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

// Function: sub_00157640
// Address: 0x157640 - 0x1577e0
void sub_00157640_0x157640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157640_0x157640");
#endif

    switch (ctx->pc) {
        case 0x15772cu: goto label_15772c;
        case 0x157764u: goto label_157764;
        case 0x157790u: goto label_157790;
        case 0x1577c4u: goto label_1577c4;
        default: break;
    }

    ctx->pc = 0x157640u;

    // 0x157640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x157644: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x157644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x157648: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x157648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15764c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15764cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x157650: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x157650u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x157654: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157658: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15765c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15765cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157660: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157660u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157664: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157668: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15766c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15766cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157674: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x157674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x157678: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x157678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15767c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x15767cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x157680: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x157680u;
    {
        const bool branch_taken_0x157680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157680) {
            ctx->pc = 0x157764u;
            goto label_157764;
        }
    }
    ctx->pc = 0x157688u;
    // 0x157688: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157688u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15768c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15768cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157690: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157694: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157694u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157698: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157698u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15769c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15769cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1576a0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1576a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1576a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1576a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1576a8: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1576a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1576ac: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1576acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1576b0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1576b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1576b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1576b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1576b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1576b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1576bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1576bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1576c0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1576c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1576c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1576c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1576c8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1576c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1576cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1576ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1576d0: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x1576d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1576d4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1576d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1576d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1576d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1576dc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1576dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1576e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1576e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1576e4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1576e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1576e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1576e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1576ec: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1576ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1576f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1576f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1576f4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1576f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1576f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1576f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1576fc: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x1576fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x157700: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157700u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157704: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157708: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15770c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15770cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157710: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157714: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157718: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15771c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15771cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157720: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157724: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157724u;
    SET_GPR_U32(ctx, 31, 0x15772Cu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157724u, 0x15772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15772Cu;
label_15772c:
    // 0x15772c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15772cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157730: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157734: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157738: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15773c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15773cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157740: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157744: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157748: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15774c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15774cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157750: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x157750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x157754: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x157754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x157758: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x157758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x15775c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15775Cu;
    {
        const bool branch_taken_0x15775c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15775c) {
            ctx->pc = 0x157794u;
            goto label_157794;
        }
    }
    ctx->pc = 0x157764u;
label_157764:
    // 0x157764: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157768: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15776c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15776cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157770: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157770u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157774: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157778: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15777c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15777cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157784: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157788: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157788u;
    SET_GPR_U32(ctx, 31, 0x157790u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157788u, 0x157790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157790u;
label_157790:
    // 0x157790: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x157790u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_157794:
    // 0x157794: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157798: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15779c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15779cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1577a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1577a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1577a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1577a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1577a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1577a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1577ac: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1577acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1577b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1577b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1577b4: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x1577b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1577b8: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1577b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1577bc: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x1577BCu;
    SET_GPR_U32(ctx, 31, 0x1577C4u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1577BCu, 0x1577C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577C4u;
label_1577c4:
    // 0x1577c4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1577c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1577c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1577c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1577cc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1577ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1577d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1577D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1577D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1577D8u;
    // 0x1577d8: 0x0  nop
    ctx->pc = 0x1577d8u;
    // NOP
    // 0x1577dc: 0x0  nop
    ctx->pc = 0x1577dcu;
    // NOP
    ctx->pc = 0x1577e0u;
}
