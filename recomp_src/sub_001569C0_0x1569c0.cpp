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

// Function: sub_001569C0
// Address: 0x1569c0 - 0x156c60
void sub_001569C0_0x1569c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001569C0_0x1569c0");
#endif

    switch (ctx->pc) {
        case 0x156ab4u: goto label_156ab4;
        case 0x156aecu: goto label_156aec;
        case 0x156b18u: goto label_156b18;
        default: break;
    }

    ctx->pc = 0x1569c0u;

    // 0x1569c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1569c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1569c4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1569c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1569c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1569c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1569cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1569ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1569d0: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1569d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1569d4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1569d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1569d8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1569d8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1569dc: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1569dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1569e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1569e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1569e4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1569e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1569e8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1569e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1569ec: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1569ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1569f0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1569f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1569f4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1569f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1569f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1569f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1569fc: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1569fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x156a00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156a04: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x156a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x156a08: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x156A08u;
    {
        const bool branch_taken_0x156a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x156a08) {
            ctx->pc = 0x156AECu;
            goto label_156aec;
        }
    }
    ctx->pc = 0x156A10u;
    // 0x156a10: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156a10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156a14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156a18: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156a1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156a20: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156a24: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156a28: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156a2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156a30: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x156a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x156a34: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x156a34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156a38: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156a38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156a3c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156a40: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156a44: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156a48: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156a4c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156a50: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156a54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156a58: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x156a58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x156a5c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156a60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156a64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156a68: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156a6c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156a70: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156a74: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156a78: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x156a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156a7c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x156a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x156a80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x156a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x156a84: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x156a84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x156a88: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156a88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156a8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156a90: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156a90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156a94: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156a98: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156a9c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156aa0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156aa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156aa8: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x156aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x156aac: 0xc052360  jal         func_148D80
    ctx->pc = 0x156AACu;
    SET_GPR_U32(ctx, 31, 0x156AB4u);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x156AACu, 0x156AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156AB4u;
label_156ab4:
    // 0x156ab4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x156ab4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x156ab8: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156ab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156abc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156abcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156ac0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156ac4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156ac8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156acc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156ad0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156ad4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x156ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156ad8: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x156ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x156adc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x156adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156ae0: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x156ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x156ae4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x156AE4u;
    {
        const bool branch_taken_0x156ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156ae4) {
            ctx->pc = 0x156B1Cu;
            goto label_156b1c;
        }
    }
    ctx->pc = 0x156AECu;
label_156aec:
    // 0x156aec: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156af0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156af4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156af8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156afc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156b00: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156b04: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156b08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156b0c: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x156b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x156b10: 0xc052360  jal         func_148D80
    ctx->pc = 0x156B10u;
    SET_GPR_U32(ctx, 31, 0x156B18u);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x156B10u, 0x156B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156B18u;
label_156b18:
    // 0x156b18: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x156b18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_156b1c:
    // 0x156b1c: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156b1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156b20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156b24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156b28: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156b2c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156b30: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156b34: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156b38: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x156b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156b3c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x156b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x156b40: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x156b40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x156b44: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x156b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x156b48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156b4c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x156b4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x156b50: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156b50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156b54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156b54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156b58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156b5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156b60: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156b64: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156b68: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156b6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156b70: 0x8c630030  lw          $v1, 0x30($v1)
    ctx->pc = 0x156b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x156b74: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x156b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x156b78: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156b78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156b7c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156b7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156b80: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156b84: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156b88: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156b88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156b8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156b90: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156b94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156b98: 0xac650028  sw          $a1, 0x28($v1)
    ctx->pc = 0x156b98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 5));
    // 0x156b9c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x156b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x156ba0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156ba0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156ba4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156ba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156ba8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156bac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156bb0: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156bb4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156bb8: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156bbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156bc0: 0xa0650007  sb          $a1, 0x7($v1)
    ctx->pc = 0x156bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x156bc4: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156bc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156bc8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156bcc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156bd0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156bd4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156bd8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156bdc: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156be0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156be4: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x156be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x156be8: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x156be8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x156bec: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156becu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156bf0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156bf4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156bf8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156bfc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156c00: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156c04: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156c08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156c0c: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x156c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x156c10: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156c10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156c14: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156c18: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156c1c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156c20: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156c20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156c24: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156c28: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156c2c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x156c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156c30: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x156c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x156c34: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x156c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156c38: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x156c38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x156c3c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x156c3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156c40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x156c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156c44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x156c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156c48: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x156c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x156c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x156C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156C54u;
    // 0x156c54: 0x0  nop
    ctx->pc = 0x156c54u;
    // NOP
    // 0x156c58: 0x0  nop
    ctx->pc = 0x156c58u;
    // NOP
    // 0x156c5c: 0x0  nop
    ctx->pc = 0x156c5cu;
    // NOP
    ctx->pc = 0x156c60u;
}
