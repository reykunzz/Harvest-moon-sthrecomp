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

// Function: sub_00157DD0
// Address: 0x157dd0 - 0x157f70
void sub_00157DD0_0x157dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157DD0_0x157dd0");
#endif

    switch (ctx->pc) {
        case 0x157ebcu: goto label_157ebc;
        case 0x157ef4u: goto label_157ef4;
        case 0x157f20u: goto label_157f20;
        case 0x157f54u: goto label_157f54;
        default: break;
    }

    ctx->pc = 0x157dd0u;

    // 0x157dd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x157dd4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x157dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x157dd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x157dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x157ddc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x157ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x157de0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x157de0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x157de4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157de4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157de8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157dec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157decu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157df0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157df4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157df8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157dfc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157e00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157e04: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x157e04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x157e08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x157e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157e0c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x157e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x157e10: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x157E10u;
    {
        const bool branch_taken_0x157e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157e10) {
            ctx->pc = 0x157EF4u;
            goto label_157ef4;
        }
    }
    ctx->pc = 0x157E18u;
    // 0x157e18: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157e18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157e1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157e20: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157e24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157e28: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157e2c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157e30: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157e34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157e38: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x157e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x157e3c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x157e3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157e40: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157e40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157e44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157e44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157e48: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157e4c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157e50: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157e54: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157e58: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157e5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157e60: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x157e60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x157e64: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157e64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157e68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157e6c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157e70: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157e74: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157e78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157e7c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157e80: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x157e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157e84: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x157e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x157e88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x157e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x157e8c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x157e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x157e90: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157e90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157e94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157e98: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157e9c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157ea0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157ea4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157ea8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157eb0: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157eb4: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157EB4u;
    SET_GPR_U32(ctx, 31, 0x157EBCu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157EB4u, 0x157EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157EBCu;
label_157ebc:
    // 0x157ebc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x157ebcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157ec0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157ec0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157ec4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157ec8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157ecc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157ed0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157ed4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157ed8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157edc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x157edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157ee0: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x157ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x157ee4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x157ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x157ee8: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x157ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x157eec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x157EECu;
    {
        const bool branch_taken_0x157eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157eec) {
            ctx->pc = 0x157F24u;
            goto label_157f24;
        }
    }
    ctx->pc = 0x157EF4u;
label_157ef4:
    // 0x157ef4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157ef4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157ef8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157efc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157f00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157f00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157f04: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157f08: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157f0c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157f10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157f14: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157f18: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157F18u;
    SET_GPR_U32(ctx, 31, 0x157F20u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157F18u, 0x157F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157F20u;
label_157f20:
    // 0x157f20: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x157f20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_157f24:
    // 0x157f24: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x157f24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157f28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157f2c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157f30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157f34: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157f38: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157f3c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157f40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157f44: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x157f44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x157f48: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x157f48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x157f4c: 0xc04f920  jal         func_13E480
    ctx->pc = 0x157F4Cu;
    SET_GPR_U32(ctx, 31, 0x157F54u);
    ctx->pc = 0x13E480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E480u, 0x157F4Cu, 0x157F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157F54u;
label_157f54:
    // 0x157f54: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x157f54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157f58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157f5c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x157f5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x157f60: 0x3e00008  jr          $ra
    ctx->pc = 0x157F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157F68u;
    // 0x157f68: 0x0  nop
    ctx->pc = 0x157f68u;
    // NOP
    // 0x157f6c: 0x0  nop
    ctx->pc = 0x157f6cu;
    // NOP
    ctx->pc = 0x157f70u;
}
