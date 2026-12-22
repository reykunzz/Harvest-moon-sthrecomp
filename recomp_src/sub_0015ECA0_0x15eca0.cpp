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

// Function: sub_0015ECA0
// Address: 0x15eca0 - 0x15ee20
void sub_0015ECA0_0x15eca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015ECA0_0x15eca0");
#endif

    switch (ctx->pc) {
        case 0x15ed1cu: goto label_15ed1c;
        case 0x15ed60u: goto label_15ed60;
        case 0x15ed6cu: goto label_15ed6c;
        case 0x15ed78u: goto label_15ed78;
        case 0x15eddcu: goto label_15eddc;
        case 0x15edecu: goto label_15edec;
        default: break;
    }

    ctx->pc = 0x15eca0u;

    // 0x15eca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15eca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15eca4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x15eca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x15eca8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15eca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15ecac: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15ecacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ecb0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15ecb0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15ecb4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x15ecb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ecb8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ecb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ecbc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ecc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ecc4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ecc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ecc8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15eccc: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ecccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ecd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ecd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ecd4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15ecd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ecd8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15ecd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ecdc: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x15ecdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x15ece0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x15ece0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15ece4: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x15ECE4u;
    {
        const bool branch_taken_0x15ece4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15ece4) {
            ctx->pc = 0x15ED1Cu;
            goto label_15ed1c;
        }
    }
    ctx->pc = 0x15ECECu;
    // 0x15ecec: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15ececu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ecf0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ecf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ecf4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15ecf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ecfc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15ecfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15ed00: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15ed00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15ed04: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15ed08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ed0c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x15ed0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15ed10: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x15ed10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ed14: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x15ED14u;
    SET_GPR_U32(ctx, 31, 0x15ED1Cu);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x15ED14u, 0x15ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ED1Cu;
label_15ed1c:
    // 0x15ed1c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x15ed1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ed20: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ed20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ed24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ed24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ed28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ed28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ed2c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ed2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ed30: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ed30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ed34: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ed38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ed38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ed3c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15ed3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ed40: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15ed40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ed44: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x15ed44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x15ed48: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x15ed48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15ed4c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x15ED4Cu;
    {
        const bool branch_taken_0x15ed4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15ed4c) {
            ctx->pc = 0x15ED78u;
            goto label_15ed78;
        }
    }
    ctx->pc = 0x15ED54u;
    // 0x15ed54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15ed54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ed58: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x15ED58u;
    SET_GPR_U32(ctx, 31, 0x15ED60u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x15ED58u, 0x15ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ED60u;
label_15ed60:
    // 0x15ed60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15ed60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ed64: 0xc054800  jal         func_152000
    ctx->pc = 0x15ED64u;
    SET_GPR_U32(ctx, 31, 0x15ED6Cu);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x15ED64u, 0x15ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ED6Cu;
label_15ed6c:
    // 0x15ed6c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x15ed6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15ed70: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x15ED70u;
    SET_GPR_U32(ctx, 31, 0x15ED78u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x15ED70u, 0x15ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ED78u;
label_15ed78:
    // 0x15ed78: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x15ed78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15ed7c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ed7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ed80: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15ed80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15ed84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ed84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ed88: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15ed88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15ed8c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15ed8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15ed90: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15ed90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15ed94: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15ed94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ed98: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15ed98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15ed9c: 0x3063fef1  andi        $v1, $v1, 0xFEF1
    ctx->pc = 0x15ed9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65265);
    // 0x15eda0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15eda0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15eda4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x15eda4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15eda8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15eda8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15edac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15edacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15edb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15edb4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15edb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15edb8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15edbc: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x15edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x15edc0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x15edc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15edc4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x15edc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15edc8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x15edc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x15edcc: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x15edccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x15edd0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15edd0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15edd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x15EDD4u;
    {
        const bool branch_taken_0x15edd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15edd4) {
            ctx->pc = 0x15EDF8u;
            goto label_15edf8;
        }
    }
    ctx->pc = 0x15EDDCu;
label_15eddc:
    // 0x15eddc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x15eddcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x15ede0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15ede0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15ede4: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x15EDE4u;
    SET_GPR_U32(ctx, 31, 0x15EDECu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x15EDE4u, 0x15EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EDECu;
label_15edec:
    // 0x15edec: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x15edecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15edf0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x15edf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15edf4: 0x0  nop
    ctx->pc = 0x15edf4u;
    // NOP
label_15edf8:
    // 0x15edf8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x15edf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x15edfc: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x15edfcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x15ee00: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x15EE00u;
    {
        const bool branch_taken_0x15ee00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ee00) {
            ctx->pc = 0x15EDDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15eddc;
        }
    }
    ctx->pc = 0x15EE08u;
    // 0x15ee08: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x15ee08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ee0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15ee0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ee10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15ee10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x15ee14: 0x3e00008  jr          $ra
    ctx->pc = 0x15EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EE1Cu;
    // 0x15ee1c: 0x0  nop
    ctx->pc = 0x15ee1cu;
    // NOP
    ctx->pc = 0x15ee20u;
}
