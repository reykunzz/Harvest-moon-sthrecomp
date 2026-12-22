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

// Function: sub_00200110
// Address: 0x200110 - 0x2001c0
void sub_00200110_0x200110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200110_0x200110");
#endif

    switch (ctx->pc) {
        case 0x200124u: goto label_200124;
        default: break;
    }

    ctx->pc = 0x200110u;

    // 0x200110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x200114: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x200114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x200118: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x200118u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x20011c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x20011Cu;
    {
        const bool branch_taken_0x20011c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20011c) {
            ctx->pc = 0x200198u;
            goto label_200198;
        }
    }
    ctx->pc = 0x200124u;
label_200124:
    // 0x200124: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x200124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x200128: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x200128u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x20012c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20012cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200130: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x200130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x200134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200138: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x200138u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x20013c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x20013cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200140: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200144: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200148: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x200148u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20014c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20014cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200150: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200154: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200158: 0x94630022  lhu         $v1, 0x22($v1)
    ctx->pc = 0x200158u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x20015c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x20015cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200160: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x200160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x200164: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x200164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200168: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x200168u;
    {
        const bool branch_taken_0x200168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x200168) {
            ctx->pc = 0x200190u;
            goto label_200190;
        }
    }
    ctx->pc = 0x200170u;
    // 0x200170: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x200170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x200174: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x200174u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x200178: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20017c: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x20017cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x200180: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x200180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200184: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x200184u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x200188: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x200188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x20018c: 0xa4830034  sh          $v1, 0x34($a0)
    ctx->pc = 0x20018cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
label_200190:
    // 0x200190: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x200190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x200194: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x200194u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_200198:
    // 0x200198: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x200198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20019c: 0x28630100  slti        $v1, $v1, 0x100
    ctx->pc = 0x20019cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x2001a0: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2001A0u;
    {
        const bool branch_taken_0x2001a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2001a0) {
            ctx->pc = 0x200124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200124;
        }
    }
    ctx->pc = 0x2001A8u;
    // 0x2001a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2001a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2001ac: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2001acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2001b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2001B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2001B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2001B8u;
    // 0x2001b8: 0x0  nop
    ctx->pc = 0x2001b8u;
    // NOP
    // 0x2001bc: 0x0  nop
    ctx->pc = 0x2001bcu;
    // NOP
    ctx->pc = 0x2001c0u;
}
