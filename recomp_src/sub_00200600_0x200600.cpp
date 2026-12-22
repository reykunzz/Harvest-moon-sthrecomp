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

// Function: sub_00200600
// Address: 0x200600 - 0x200760
void sub_00200600_0x200600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200600_0x200600");
#endif

    switch (ctx->pc) {
        case 0x20061cu: goto label_20061c;
        case 0x200698u: goto label_200698;
        case 0x2006d4u: goto label_2006d4;
        default: break;
    }

    ctx->pc = 0x200600u;

    // 0x200600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x200600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x200604: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x200604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x200608: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x200608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20060c: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x20060cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x200610: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x200610u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x200614: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x200614u;
    {
        const bool branch_taken_0x200614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x200614) {
            ctx->pc = 0x2006E0u;
            goto label_2006e0;
        }
    }
    ctx->pc = 0x20061Cu;
label_20061c:
    // 0x20061c: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x20061cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x200620: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200624: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x200624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x200628: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20062c: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x20062cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x200630: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200634: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x200634u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x200638: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20063c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20063cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200640: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200644: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x200644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200648: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x20064c: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x20064cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200650: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200654: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x200654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x200658: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x200658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20065c: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x20065Cu;
    {
        const bool branch_taken_0x20065c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x20065c) {
            ctx->pc = 0x2006D8u;
            goto label_2006d8;
        }
    }
    ctx->pc = 0x200664u;
    // 0x200664: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x200664u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x200668: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x200668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20066c: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x20066cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x200670: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x200670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x200674: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x200674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x200678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20067c: 0x94420024  lhu         $v0, 0x24($v0)
    ctx->pc = 0x20067cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x200680: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x200680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200684: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x200684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x200688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x200688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20068c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x20068cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200690: 0xc048a24  jal         func_122890
    ctx->pc = 0x200690u;
    SET_GPR_U32(ctx, 31, 0x200698u);
    ctx->pc = 0x122890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122890u, 0x200690u, 0x200698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200698u;
label_200698:
    // 0x200698: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x200698u;
    {
        const bool branch_taken_0x200698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200698) {
            ctx->pc = 0x2006D8u;
            goto label_2006d8;
        }
    }
    ctx->pc = 0x2006A0u;
    // 0x2006a0: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x2006a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2006a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2006a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2006a8: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2006a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2006ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2006acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2006b0: 0x2442b090  addiu       $v0, $v0, -0x4F70
    ctx->pc = 0x2006b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946960));
    // 0x2006b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2006b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2006b8: 0x94420024  lhu         $v0, 0x24($v0)
    ctx->pc = 0x2006b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2006bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2006bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2006c0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2006c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2006c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2006c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2006c8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2006c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2006cc: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x2006CCu;
    SET_GPR_U32(ctx, 31, 0x2006D4u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x2006CCu, 0x2006D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006D4u;
label_2006d4:
    // 0x2006d4: 0x0  nop
    ctx->pc = 0x2006d4u;
    // NOP
label_2006d8:
    // 0x2006d8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2006d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2006dc: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x2006dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2006e0:
    // 0x2006e0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x2006e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2006e4: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x2006e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2006e8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2006e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2006ec: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x2006ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2006f0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2006f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2006f4: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x2006f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x2006f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2006f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2006fc: 0x94630026  lhu         $v1, 0x26($v1)
    ctx->pc = 0x2006fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x200700: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200704: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200708: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20070c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20070cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200710: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200714: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200718: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20071c: 0x94630014  lhu         $v1, 0x14($v1)
    ctx->pc = 0x20071cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x200720: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200724: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x200724u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x200728: 0x1460ffbc  bnez        $v1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x200728u;
    {
        const bool branch_taken_0x200728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x200728) {
            ctx->pc = 0x20061Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20061c;
        }
    }
    ctx->pc = 0x200730u;
    // 0x200730: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x200730u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x200734: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200738: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x200738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x20073c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x20073cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200740: 0x2463b090  addiu       $v1, $v1, -0x4F70
    ctx->pc = 0x200740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946960));
    // 0x200744: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200748: 0xa4600034  sh          $zero, 0x34($v1)
    ctx->pc = 0x200748u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x20074c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x20074cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x200750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200754: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x200754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x200758: 0x3e00008  jr          $ra
    ctx->pc = 0x200758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200760u;
}
