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

// Function: sub_00156EB0
// Address: 0x156eb0 - 0x157150
void sub_00156EB0_0x156eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156EB0_0x156eb0");
#endif

    switch (ctx->pc) {
        case 0x156fa8u: goto label_156fa8;
        case 0x156fe0u: goto label_156fe0;
        case 0x15700cu: goto label_15700c;
        case 0x157130u: goto label_157130;
        default: break;
    }

    ctx->pc = 0x156eb0u;

    // 0x156eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x156eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x156eb4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x156eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x156eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x156ebc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x156ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x156ec0: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x156ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x156ec4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x156ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x156ec8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x156ec8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156ecc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x156eccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x156ed0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156ed0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156ed4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156ed8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156edc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156ee0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156ee4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156ee8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156eec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156ef0: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x156ef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x156ef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156ef8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x156ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x156efc: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x156EFCu;
    {
        const bool branch_taken_0x156efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x156efc) {
            ctx->pc = 0x156FE0u;
            goto label_156fe0;
        }
    }
    ctx->pc = 0x156F04u;
    // 0x156f04: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156f08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156f0c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156f10: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156f14: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156f14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156f18: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156f1c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156f20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156f24: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x156f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x156f28: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x156f28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156f2c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156f2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156f30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156f34: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156f38: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156f3c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156f40: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156f44: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156f48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156f4c: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x156f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x156f50: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156f50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156f54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156f58: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156f5c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156f60: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156f64: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156f68: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156f6c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x156f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156f70: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x156f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x156f74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x156f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x156f78: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x156f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x156f7c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156f7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156f80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156f84: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156f88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156f8c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156f90: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156f94: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156f98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156f9c: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x156f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x156fa0: 0xc052330  jal         func_148CC0
    ctx->pc = 0x156FA0u;
    SET_GPR_U32(ctx, 31, 0x156FA8u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x156FA0u, 0x156FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156FA8u;
label_156fa8:
    // 0x156fa8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x156fa8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156fac: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x156facu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156fb0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x156fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x156fb4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x156fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x156fb8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x156fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156fbc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x156fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156fc0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x156fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x156fc4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x156fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x156fc8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x156fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156fcc: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x156fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x156fd0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x156fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156fd4: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x156fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x156fd8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x156FD8u;
    {
        const bool branch_taken_0x156fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x156fd8) {
            ctx->pc = 0x157010u;
            goto label_157010;
        }
    }
    ctx->pc = 0x156FE0u;
label_156fe0:
    // 0x156fe0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x156fe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x156fe4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x156fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156fe8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x156fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156fec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x156fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156ff0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x156ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156ff4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x156ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x156ff8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x156ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x156ffc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157000: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x157000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x157004: 0xc052330  jal         func_148CC0
    ctx->pc = 0x157004u;
    SET_GPR_U32(ctx, 31, 0x15700Cu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x157004u, 0x15700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15700Cu;
label_15700c:
    // 0x15700c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15700cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_157010:
    // 0x157010: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x157010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x157014: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x157014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157018: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x157018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15701c: 0x24633e50  addiu       $v1, $v1, 0x3E50
    ctx->pc = 0x15701cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15952));
    // 0x157020: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x157020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x157024: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x157024u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x157028: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x157028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15702c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x15702cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x157030: 0x1083003f  beq         $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x157030u;
    {
        const bool branch_taken_0x157030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x157030) {
            ctx->pc = 0x157130u;
            goto label_157130;
        }
    }
    ctx->pc = 0x157038u;
    // 0x157038: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x157038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15703c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15703cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157040: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157044: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157044u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157048: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15704c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15704cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x157050: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x157050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157054: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x157054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157058: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x157058u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15705c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x15705cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x157060: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x157060u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x157064: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x157064u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x157068: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x157068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15706c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15706cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157070: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157070u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157074: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157078: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x157078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15707c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157080: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157084: 0xa050000b  sb          $s0, 0xB($v0)
    ctx->pc = 0x157084u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 16));
    // 0x157088: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x157088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15708c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15708cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157090: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x157090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x157094: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x157094u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157098: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15709c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15709cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1570a0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1570a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1570a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1570a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1570a8: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x1570a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x1570ac: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1570acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1570b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1570b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1570b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1570b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1570b8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1570b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1570bc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1570bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1570c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1570c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1570c4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1570c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1570c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1570c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1570cc: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1570ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1570d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1570d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1570d4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1570d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1570d8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1570d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1570dc: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x1570dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x1570e0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1570e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1570e4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1570e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1570e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1570e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1570ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1570ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1570f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1570f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1570f4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1570f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1570f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1570f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1570fc: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1570fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x157100: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x157100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157104: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x157104u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x157108: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x157108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15710c: 0xa082000c  sb          $v0, 0xC($a0)
    ctx->pc = 0x15710cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x157110: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x157110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x157114: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x157114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x157118: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x157118u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15711c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x15711cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x157120: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x157120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x157124: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x157124u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x157128: 0xc055260  jal         func_154980
    ctx->pc = 0x157128u;
    SET_GPR_U32(ctx, 31, 0x157130u);
    ctx->pc = 0x154980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154980u, 0x157128u, 0x157130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157130u;
label_157130:
    // 0x157130: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x157130u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157134: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x157134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157138: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15713c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15713cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x157140: 0x3e00008  jr          $ra
    ctx->pc = 0x157140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157148u;
    // 0x157148: 0x0  nop
    ctx->pc = 0x157148u;
    // NOP
    // 0x15714c: 0x0  nop
    ctx->pc = 0x15714cu;
    // NOP
    ctx->pc = 0x157150u;
}
