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

// Function: sub_00200760
// Address: 0x200760 - 0x2008d0
void sub_00200760_0x200760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200760_0x200760");
#endif

    switch (ctx->pc) {
        case 0x20077cu: goto label_20077c;
        case 0x2007e8u: goto label_2007e8;
        case 0x20082cu: goto label_20082c;
        default: break;
    }

    ctx->pc = 0x200760u;

    // 0x200760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x200760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x200764: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x200764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x200768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x200768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20076c: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x20076cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x200770: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x200770u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x200774: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x200774u;
    {
        const bool branch_taken_0x200774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x200774) {
            ctx->pc = 0x200838u;
            goto label_200838;
        }
    }
    ctx->pc = 0x20077Cu;
label_20077c:
    // 0x20077c: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x20077cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x200780: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200784: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200788: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20078c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20078cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200790: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200794: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200798: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20079c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20079cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2007a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2007a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2007a4: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2007A4u;
    {
        const bool branch_taken_0x2007a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2007a4) {
            ctx->pc = 0x200830u;
            goto label_200830;
        }
    }
    ctx->pc = 0x2007ACu;
    // 0x2007ac: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x2007acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2007b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2007b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2007b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2007b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2007b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2007b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2007bc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2007bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2007c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x2007c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x2007c4: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x2007c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x2007c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2007c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2007cc: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x2007ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2007d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2007d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2007d4: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2007d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2007d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2007d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2007dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2007dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2007e0: 0xc048a24  jal         func_122890
    ctx->pc = 0x2007E0u;
    SET_GPR_U32(ctx, 31, 0x2007E8u);
    ctx->pc = 0x122890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122890u, 0x2007E0u, 0x2007E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2007E8u;
label_2007e8:
    // 0x2007e8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2007E8u;
    {
        const bool branch_taken_0x2007e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2007e8) {
            ctx->pc = 0x200830u;
            goto label_200830;
        }
    }
    ctx->pc = 0x2007F0u;
    // 0x2007f0: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x2007f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2007f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2007f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2007f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2007f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2007fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2007fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200800: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x200800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x200804: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x200804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x200808: 0x2442ab30  addiu       $v0, $v0, -0x54D0
    ctx->pc = 0x200808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945584));
    // 0x20080c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20080cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200810: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x200810u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x200814: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x200814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200818: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x200818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20081c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20081cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x200820: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x200820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x200824: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x200824u;
    SET_GPR_U32(ctx, 31, 0x20082Cu);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x200824u, 0x20082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20082Cu;
label_20082c:
    // 0x20082c: 0x0  nop
    ctx->pc = 0x20082cu;
    // NOP
label_200830:
    // 0x200830: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x200830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x200834: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x200834u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_200838:
    // 0x200838: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x200838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x20083c: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x20083cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x200840: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200844: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x200848: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20084c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x20084cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200850: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200854: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x200858: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x200858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20085c: 0x9463000a  lhu         $v1, 0xA($v1)
    ctx->pc = 0x20085cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x200860: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x200860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200864: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x200864u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x200868: 0x1460ffc4  bnez        $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x200868u;
    {
        const bool branch_taken_0x200868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x200868) {
            ctx->pc = 0x20077Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20077c;
        }
    }
    ctx->pc = 0x200870u;
    // 0x200870: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x200870u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x200874: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x200878: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x200878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20087c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20087cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200880: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x200880u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x200884: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x200884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x200888: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x200888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x20088c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20088cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200890: 0xa460001e  sh          $zero, 0x1E($v1)
    ctx->pc = 0x200890u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x200894: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x200894u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x200898: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x200898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x20089c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x20089cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2008a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2008a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2008a4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2008a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2008a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x2008a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x2008ac: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x2008acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x2008b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2008b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2008b4: 0xa4600022  sh          $zero, 0x22($v1)
    ctx->pc = 0x2008b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2008b8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x2008b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2008bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2008bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2008c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2008c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2008c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2008C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2008C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2008CCu;
    // 0x2008cc: 0x0  nop
    ctx->pc = 0x2008ccu;
    // NOP
    ctx->pc = 0x2008d0u;
}
