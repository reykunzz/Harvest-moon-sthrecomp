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

// Function: sub_001EF570
// Address: 0x1ef570 - 0x1ef640
void sub_001EF570_0x1ef570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF570_0x1ef570");
#endif

    switch (ctx->pc) {
        case 0x1ef588u: goto label_1ef588;
        case 0x1ef5dcu: goto label_1ef5dc;
        default: break;
    }

    ctx->pc = 0x1ef570u;

    // 0x1ef570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef574: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ef574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ef578: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef57c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ef57cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ef580: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1EF580u;
    {
        const bool branch_taken_0x1ef580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef580) {
            ctx->pc = 0x1EF5C0u;
            goto label_1ef5c0;
        }
    }
    ctx->pc = 0x1EF588u;
label_1ef588:
    // 0x1ef588: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ef588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ef58c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef58cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef590: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef594: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef598: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef59c: 0xa4600008  sh          $zero, 0x8($v1)
    ctx->pc = 0x1ef59cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ef5a0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ef5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ef5a4: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef5a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef5ac: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef5b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef5b4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1ef5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1ef5b8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ef5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ef5bc: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1ef5bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ef5c0:
    // 0x1ef5c0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1ef5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1ef5c4: 0x28630040  slti        $v1, $v1, 0x40
    ctx->pc = 0x1ef5c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ef5c8: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EF5C8u;
    {
        const bool branch_taken_0x1ef5c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef5c8) {
            ctx->pc = 0x1EF588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef588;
        }
    }
    ctx->pc = 0x1EF5D0u;
    // 0x1ef5d0: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1ef5d0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ef5d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1EF5D4u;
    {
        const bool branch_taken_0x1ef5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef5d4) {
            ctx->pc = 0x1EF610u;
            goto label_1ef610;
        }
    }
    ctx->pc = 0x1EF5DCu;
label_1ef5dc:
    // 0x1ef5dc: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1ef5dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1ef5e0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef5e4: 0x2463a470  addiu       $v1, $v1, -0x5B90
    ctx->pc = 0x1ef5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943856));
    // 0x1ef5e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef5ec: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ef5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ef5f0: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x1ef5f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1ef5f4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef5f8: 0x2463a3f0  addiu       $v1, $v1, -0x5C10
    ctx->pc = 0x1ef5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943728));
    // 0x1ef5fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef600: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ef600u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ef604: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1ef604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ef608: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1ef608u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef60c: 0x0  nop
    ctx->pc = 0x1ef60cu;
    // NOP
label_1ef610:
    // 0x1ef610: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1ef610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1ef614: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x1ef614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x1ef618: 0x1420fff0  bnez        $at, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1EF618u;
    {
        const bool branch_taken_0x1ef618 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef618) {
            ctx->pc = 0x1EF5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef5dc;
        }
    }
    ctx->pc = 0x1EF620u;
    // 0x1ef620: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef624: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef628: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ef628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ef62c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF634u;
    // 0x1ef634: 0x0  nop
    ctx->pc = 0x1ef634u;
    // NOP
    // 0x1ef638: 0x0  nop
    ctx->pc = 0x1ef638u;
    // NOP
    // 0x1ef63c: 0x0  nop
    ctx->pc = 0x1ef63cu;
    // NOP
    ctx->pc = 0x1ef640u;
}
