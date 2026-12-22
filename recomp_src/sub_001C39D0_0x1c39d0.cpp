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

// Function: sub_001C39D0
// Address: 0x1c39d0 - 0x1c3aa0
void sub_001C39D0_0x1c39d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C39D0_0x1c39d0");
#endif

    switch (ctx->pc) {
        case 0x1c3a04u: goto label_1c3a04;
        case 0x1c3a78u: goto label_1c3a78;
        default: break;
    }

    ctx->pc = 0x1c39d0u;

    // 0x1c39d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c39d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c39d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c39d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c39d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c39d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c39dc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c39dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c39e0: 0xaf808ac0  sw          $zero, -0x7540($gp)
    ctx->pc = 0x1c39e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937280), GPR_U32(ctx, 0));
    // 0x1c39e4: 0x93828928  lbu         $v0, -0x76D8($gp)
    ctx->pc = 0x1c39e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x1c39e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c39e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c39ec: 0x8f828ac0  lw          $v0, -0x7540($gp)
    ctx->pc = 0x1c39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937280)));
    // 0x1c39f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c39f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c39f4: 0xaf828ac0  sw          $v0, -0x7540($gp)
    ctx->pc = 0x1c39f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937280), GPR_U32(ctx, 2));
    // 0x1c39f8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c39f8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c39fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1C39FCu;
    {
        const bool branch_taken_0x1c39fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c39fc) {
            ctx->pc = 0x1C3A30u;
            goto label_1c3a30;
        }
    }
    ctx->pc = 0x1C3A04u;
label_1c3a04:
    // 0x1c3a04: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3a08: 0x27828930  addiu       $v0, $gp, -0x76D0
    ctx->pc = 0x1c3a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1c3a0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3a10: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c3a10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3a14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3a18: 0x8f828ac0  lw          $v0, -0x7540($gp)
    ctx->pc = 0x1c3a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937280)));
    // 0x1c3a1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3a20: 0xaf828ac0  sw          $v0, -0x7540($gp)
    ctx->pc = 0x1c3a20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937280), GPR_U32(ctx, 2));
    // 0x1c3a24: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1c3a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c3a28: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c3a28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3a2c: 0x0  nop
    ctx->pc = 0x1c3a2cu;
    // NOP
label_1c3a30:
    // 0x1c3a30: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c3a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3a34: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1c3a34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c3a38: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1C3A38u;
    {
        const bool branch_taken_0x1c3a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3a38) {
            ctx->pc = 0x1C3A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3a04;
        }
    }
    ctx->pc = 0x1C3A40u;
    // 0x1c3a40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3a44: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1c3a44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c3a48: 0xa3828ac4  sb          $v0, -0x753C($gp)
    ctx->pc = 0x1c3a48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937284), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3a4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3a50: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x1c3a50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1c3a54: 0xa3828ac8  sb          $v0, -0x7538($gp)
    ctx->pc = 0x1c3a54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937288), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3a58: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x1c3a58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1c3a5c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1c3a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1c3a60: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x1c3a60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c3a64: 0x278489a8  addiu       $a0, $gp, -0x7658
    ctx->pc = 0x1c3a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x1c3a68: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c3a68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3a6c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1c3a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c3a70: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1C3A70u;
    SET_GPR_U32(ctx, 31, 0x1C3A78u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1C3A70u, 0x1C3A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3A78u;
label_1c3a78:
    // 0x1c3a78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3a7c: 0xa38389b0  sb          $v1, -0x7650($gp)
    ctx->pc = 0x1c3a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937008), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c3a80: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c3a80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3a84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c3a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3a88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c3a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3A94u;
    // 0x1c3a94: 0x0  nop
    ctx->pc = 0x1c3a94u;
    // NOP
    // 0x1c3a98: 0x0  nop
    ctx->pc = 0x1c3a98u;
    // NOP
    // 0x1c3a9c: 0x0  nop
    ctx->pc = 0x1c3a9cu;
    // NOP
    ctx->pc = 0x1c3aa0u;
}
