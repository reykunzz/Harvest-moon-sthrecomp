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

// Function: sub_00157F70
// Address: 0x157f70 - 0x158110
void sub_00157F70_0x157f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157F70_0x157f70");
#endif

    switch (ctx->pc) {
        case 0x15805cu: goto label_15805c;
        case 0x158094u: goto label_158094;
        case 0x1580c0u: goto label_1580c0;
        case 0x1580f4u: goto label_1580f4;
        default: break;
    }

    ctx->pc = 0x157f70u;

    // 0x157f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x157f74: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x157f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x157f78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x157f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x157f7c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x157f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x157f80: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x157f80u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x157f84: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157f84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157f88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157f8c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157f90: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157f94: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157f98: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157f9c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157fa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157fa4: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x157fa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x157fa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x157fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157fac: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x157facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x157fb0: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x157FB0u;
    {
        const bool branch_taken_0x157fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157fb0) {
            ctx->pc = 0x158094u;
            goto label_158094;
        }
    }
    ctx->pc = 0x157FB8u;
    // 0x157fb8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157fb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157fbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157fc0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157fc4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157fc8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157fcc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157fd0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157fd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157fd8: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x157fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x157fdc: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x157fdcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157fe0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157fe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157fe4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157fe8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157fec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157ff0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157ff4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157ff8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157ffc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158000: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x158000u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x158004: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x158004u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158008: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15800c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15800cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158010: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158010u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158014: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158018: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x158018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15801c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15801cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x158020: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x158020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158024: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x158024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x158028: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x158028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x15802c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x15802cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x158030: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x158030u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158034: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158038: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15803c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15803cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158040: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158044: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x158044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x158048: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x158048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15804c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15804cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158050: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x158050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x158054: 0xc052330  jal         func_148CC0
    ctx->pc = 0x158054u;
    SET_GPR_U32(ctx, 31, 0x15805Cu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x158054u, 0x15805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15805Cu;
label_15805c:
    // 0x15805c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15805cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158060: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x158060u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158064: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x158068: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x158068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15806c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15806cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158070: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158074: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x158074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x158078: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x158078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15807c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15807cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158080: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x158080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x158084: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x158084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x158088: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x158088u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x15808c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15808Cu;
    {
        const bool branch_taken_0x15808c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15808c) {
            ctx->pc = 0x1580C4u;
            goto label_1580c4;
        }
    }
    ctx->pc = 0x158094u;
label_158094:
    // 0x158094: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x158094u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x158098: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15809c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15809cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1580a0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1580a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1580a4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1580a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1580a8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1580a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1580ac: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1580acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1580b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1580b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1580b4: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x1580b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1580b8: 0xc052330  jal         func_148CC0
    ctx->pc = 0x1580B8u;
    SET_GPR_U32(ctx, 31, 0x1580C0u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x1580B8u, 0x1580C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1580C0u;
label_1580c0:
    // 0x1580c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1580c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1580c4:
    // 0x1580c4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1580c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1580c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1580c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1580cc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1580ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1580d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1580d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1580d4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1580d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1580d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1580d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1580dc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1580dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1580e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1580e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1580e4: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x1580e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1580e8: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1580e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1580ec: 0xc04f94c  jal         func_13E530
    ctx->pc = 0x1580ECu;
    SET_GPR_U32(ctx, 31, 0x1580F4u);
    ctx->pc = 0x13E530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E530u, 0x1580ECu, 0x1580F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1580F4u;
label_1580f4:
    // 0x1580f4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1580f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1580f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1580f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1580fc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1580fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x158100: 0x3e00008  jr          $ra
    ctx->pc = 0x158100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158108u;
    // 0x158108: 0x0  nop
    ctx->pc = 0x158108u;
    // NOP
    // 0x15810c: 0x0  nop
    ctx->pc = 0x15810cu;
    // NOP
    ctx->pc = 0x158110u;
}
