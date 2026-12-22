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

// Function: sub_00208D00
// Address: 0x208d00 - 0x208dc0
void sub_00208D00_0x208d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208D00_0x208d00");
#endif

    switch (ctx->pc) {
        case 0x208d14u: goto label_208d14;
        default: break;
    }

    ctx->pc = 0x208d00u;

    // 0x208d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x208d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x208d04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x208d08: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x208d08u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x208d0c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x208D0Cu;
    {
        const bool branch_taken_0x208d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208d0c) {
            ctx->pc = 0x208DA0u;
            goto label_208da0;
        }
    }
    ctx->pc = 0x208D14u;
label_208d14:
    // 0x208d14: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x208d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208d18: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x208d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x208d1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208d20: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x208d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208d24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x208d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x208d28: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x208d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x208d2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208d30: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x208d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x208d34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x208d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x208d38: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x208d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x208d3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x208d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208d40: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x208D40u;
    {
        const bool branch_taken_0x208d40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x208d40) {
            ctx->pc = 0x208D98u;
            goto label_208d98;
        }
    }
    ctx->pc = 0x208D48u;
    // 0x208d48: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x208d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208d4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x208d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x208d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208d54: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x208d54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208d58: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x208d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x208d5c: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x208d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x208d60: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x208d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208d64: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x208d64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x208d68: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x208d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x208d6c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x208d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x208d70: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x208d70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208d74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x208d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x208d78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208d7c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x208d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x208d80: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x208d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x208d84: 0x2463f090  addiu       $v1, $v1, -0xF70
    ctx->pc = 0x208d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963344));
    // 0x208d88: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x208d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208d8c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x208d8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x208d90: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x208d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x208d94: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x208d94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_208d98:
    // 0x208d98: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x208d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x208d9c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x208d9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_208da0:
    // 0x208da0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x208da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x208da4: 0x28630013  slti        $v1, $v1, 0x13
    ctx->pc = 0x208da4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x208da8: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x208DA8u;
    {
        const bool branch_taken_0x208da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x208da8) {
            ctx->pc = 0x208D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208d14;
        }
    }
    ctx->pc = 0x208DB0u;
    // 0x208db0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208db4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x208db4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x208db8: 0x3e00008  jr          $ra
    ctx->pc = 0x208DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208DC0u;
}
