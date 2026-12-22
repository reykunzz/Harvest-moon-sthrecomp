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

// Function: sub_001C3DF0
// Address: 0x1c3df0 - 0x1c3f40
void sub_001C3DF0_0x1c3df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3DF0_0x1c3df0");
#endif

    switch (ctx->pc) {
        case 0x1c3e60u: goto label_1c3e60;
        case 0x1c3eccu: goto label_1c3ecc;
        default: break;
    }

    ctx->pc = 0x1c3df0u;

    // 0x1c3df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c3df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c3df4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c3df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c3df8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c3df8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3dfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3e00: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c3e00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c3e04: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c3e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c3e08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3e0c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3E0Cu;
    {
        const bool branch_taken_0x1c3e0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c3e0c) {
            ctx->pc = 0x1C3E28u;
            goto label_1c3e28;
        }
    }
    ctx->pc = 0x1C3E14u;
    // 0x1c3e14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3e18: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c3e18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c3e1c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c3e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c3e20: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3e20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3e24: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c3e24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
label_1c3e28:
    // 0x1c3e28: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3e2c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c3e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c3e30: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c3e30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c3e34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3e38: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3E38u;
    {
        const bool branch_taken_0x1c3e38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c3e38) {
            ctx->pc = 0x1C3E54u;
            goto label_1c3e54;
        }
    }
    ctx->pc = 0x1C3E40u;
    // 0x1c3e40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3e44: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c3e44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c3e48: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c3e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c3e4c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3e50: 0xac239fc0  sw          $v1, -0x6040($at)
    ctx->pc = 0x1c3e50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_1c3e54:
    // 0x1c3e54: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c3e54u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3e58: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C3E58u;
    {
        const bool branch_taken_0x1c3e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3e58) {
            ctx->pc = 0x1C3EB0u;
            goto label_1c3eb0;
        }
    }
    ctx->pc = 0x1C3E60u;
label_1c3e60:
    // 0x1c3e60: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3e64: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c3e64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c3e68: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c3e68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c3e6c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c3e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1c3e70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c3e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c3e74: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c3e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c3e78: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c3e78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c3e7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3e80: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3E80u;
    {
        const bool branch_taken_0x1c3e80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c3e80) {
            ctx->pc = 0x1C3EA8u;
            goto label_1c3ea8;
        }
    }
    ctx->pc = 0x1C3E88u;
    // 0x1c3e88: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3e8c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c3e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c3e90: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c3e90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c3e94: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c3e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1c3e98: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c3e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c3e9c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c3e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3ea0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c3ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c3ea4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c3ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1c3ea8:
    // 0x1c3ea8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c3ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c3eac: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c3eacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c3eb0:
    // 0x1c3eb0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3eb4: 0x28630006  slti        $v1, $v1, 0x6
    ctx->pc = 0x1c3eb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c3eb8: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C3EB8u;
    {
        const bool branch_taken_0x1c3eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3eb8) {
            ctx->pc = 0x1C3E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3e60;
        }
    }
    ctx->pc = 0x1C3EC0u;
    // 0x1c3ec0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c3ec0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3ec4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1C3EC4u;
    {
        const bool branch_taken_0x1c3ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3ec4) {
            ctx->pc = 0x1C3F20u;
            goto label_1c3f20;
        }
    }
    ctx->pc = 0x1C3ECCu;
label_1c3ecc:
    // 0x1c3ecc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3ed0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c3ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c3ed4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c3ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c3ed8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c3ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c3edc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c3edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c3ee0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c3ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c3ee4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c3ee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c3ee8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3eec: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C3EECu;
    {
        const bool branch_taken_0x1c3eec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c3eec) {
            ctx->pc = 0x1C3F18u;
            goto label_1c3f18;
        }
    }
    ctx->pc = 0x1C3EF4u;
    // 0x1c3ef4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3ef8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c3ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c3efc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c3efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c3f00: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c3f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c3f04: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c3f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c3f08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c3f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3f0c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1c3f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1c3f10: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c3f10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1c3f14: 0x0  nop
    ctx->pc = 0x1c3f14u;
    // NOP
label_1c3f18:
    // 0x1c3f18: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c3f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c3f1c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c3f1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c3f20:
    // 0x1c3f20: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3f24: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1c3f24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c3f28: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1C3F28u;
    {
        const bool branch_taken_0x1c3f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3f28) {
            ctx->pc = 0x1C3ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3ecc;
        }
    }
    ctx->pc = 0x1C3F30u;
    // 0x1c3f30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c3f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3f34: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c3f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c3f38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3F40u;
}
