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

// Function: sub_001587E0
// Address: 0x1587e0 - 0x1588a0
void sub_001587E0_0x1587e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001587E0_0x1587e0");
#endif

    switch (ctx->pc) {
        case 0x1587f4u: goto label_1587f4;
        case 0x158800u: goto label_158800;
        case 0x158818u: goto label_158818;
        case 0x158820u: goto label_158820;
        default: break;
    }

    ctx->pc = 0x1587e0u;

    // 0x1587e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1587e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1587e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1587e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1587e8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1587e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1587ec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1587ECu;
    {
        const bool branch_taken_0x1587ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1587ec) {
            ctx->pc = 0x158820u;
            goto label_158820;
        }
    }
    ctx->pc = 0x1587F4u;
label_1587f4:
    // 0x1587f4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1587f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1587f8: 0xc055424  jal         func_155090
    ctx->pc = 0x1587F8u;
    SET_GPR_U32(ctx, 31, 0x158800u);
    ctx->pc = 0x155090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155090u, 0x1587F8u, 0x158800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158800u;
label_158800:
    // 0x158800: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x158800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x158804: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x158804u;
    {
        const bool branch_taken_0x158804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x158804) {
            ctx->pc = 0x158820u;
            goto label_158820;
        }
    }
    ctx->pc = 0x15880Cu;
    // 0x15880c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x15880cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158810: 0xc055a28  jal         func_1568A0
    ctx->pc = 0x158810u;
    SET_GPR_U32(ctx, 31, 0x158818u);
    ctx->pc = 0x1568A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568A0u, 0x158810u, 0x158818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158818u;
label_158818:
    // 0x158818: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x158818u;
    {
        const bool branch_taken_0x158818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158818) {
            ctx->pc = 0x158858u;
            goto label_158858;
        }
    }
    ctx->pc = 0x158820u;
label_158820:
    // 0x158820: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x158820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158824: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x158824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158828: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x158828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15882c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15882cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158830: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158830u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158834: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x158834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158838: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15883c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15883cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158840: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x158840u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158844: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x158844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x158848: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x158848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x15884c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15884cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158850: 0x1483ffe8  bne         $a0, $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x158850u;
    {
        const bool branch_taken_0x158850 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x158850) {
            ctx->pc = 0x1587F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1587f4;
        }
    }
    ctx->pc = 0x158858u;
label_158858:
    // 0x158858: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x158858u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15885c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15885cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158860: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x158860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x158864: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x158864u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158868: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158868u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15886c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15886cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158870: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x158874: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x158874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158878: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x158878u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15887c: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x15887cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x158880: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x158880u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x158884: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x158884u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158888: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x158888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15888c: 0x3e00008  jr          $ra
    ctx->pc = 0x15888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15888Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158894u;
    // 0x158894: 0x0  nop
    ctx->pc = 0x158894u;
    // NOP
    // 0x158898: 0x0  nop
    ctx->pc = 0x158898u;
    // NOP
    // 0x15889c: 0x0  nop
    ctx->pc = 0x15889cu;
    // NOP
    ctx->pc = 0x1588a0u;
}
