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

// Function: sub_001B5740
// Address: 0x1b5740 - 0x1b58b0
void sub_001B5740_0x1b5740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5740_0x1b5740");
#endif

    switch (ctx->pc) {
        case 0x1b5788u: goto label_1b5788;
        case 0x1b57d0u: goto label_1b57d0;
        case 0x1b5808u: goto label_1b5808;
        case 0x1b583cu: goto label_1b583c;
        default: break;
    }

    ctx->pc = 0x1b5740u;

    // 0x1b5740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5744: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5748: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1b5748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1b574c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b574cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b5750: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b5750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5754: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5758: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x1b5758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1b575c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1b575cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b5760: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5760u;
    {
        const bool branch_taken_0x1b5760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5760) {
            ctx->pc = 0x1B5780u;
            goto label_1b5780;
        }
    }
    ctx->pc = 0x1B5768u;
    // 0x1b5768: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b5768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b576c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b576cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5770: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b5770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b5774: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b5774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5778: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5778u;
    {
        const bool branch_taken_0x1b5778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5778) {
            ctx->pc = 0x1B5788u;
            goto label_1b5788;
        }
    }
    ctx->pc = 0x1B5780u;
label_1b5780:
    // 0x1b5780: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1B5780u;
    {
        const bool branch_taken_0x1b5780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5780) {
            ctx->pc = 0x1B5894u;
            goto label_1b5894;
        }
    }
    ctx->pc = 0x1B5788u;
label_1b5788:
    // 0x1b5788: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x1b5788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1b578c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b578cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b5790: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b5790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b5794: 0x1083003a  beq         $a0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B5794u;
    {
        const bool branch_taken_0x1b5794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5794) {
            ctx->pc = 0x1B5880u;
            goto label_1b5880;
        }
    }
    ctx->pc = 0x1B579Cu;
    // 0x1b579c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b579cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b57a0: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B57A0u;
    {
        const bool branch_taken_0x1b57a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b57a0) {
            ctx->pc = 0x1B583Cu;
            goto label_1b583c;
        }
    }
    ctx->pc = 0x1B57A8u;
    // 0x1b57a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b57a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b57ac: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B57ACu;
    {
        const bool branch_taken_0x1b57ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b57ac) {
            ctx->pc = 0x1B583Cu;
            goto label_1b583c;
        }
    }
    ctx->pc = 0x1B57B4u;
    // 0x1b57b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b57b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b57b8: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B57B8u;
    {
        const bool branch_taken_0x1b57b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b57b8) {
            ctx->pc = 0x1B583Cu;
            goto label_1b583c;
        }
    }
    ctx->pc = 0x1B57C0u;
    // 0x1b57c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B57C0u;
    {
        const bool branch_taken_0x1b57c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b57c0) {
            ctx->pc = 0x1B57D0u;
            goto label_1b57d0;
        }
    }
    ctx->pc = 0x1B57C8u;
    // 0x1b57c8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1B57C8u;
    {
        const bool branch_taken_0x1b57c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b57c8) {
            ctx->pc = 0x1B5880u;
            goto label_1b5880;
        }
    }
    ctx->pc = 0x1B57D0u;
label_1b57d0:
    // 0x1b57d0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b57d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b57d4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b57d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b57d8: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x1b57d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1b57dc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1b57dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b57e0: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B57E0u;
    {
        const bool branch_taken_0x1b57e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b57e0) {
            ctx->pc = 0x1B5808u;
            goto label_1b5808;
        }
    }
    ctx->pc = 0x1B57E8u;
    // 0x1b57e8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b57e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b57ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b57ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b57f0: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1b57f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b57f4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b57f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b57f8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b57f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b57fc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b57fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1b5800: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1B5800u;
    {
        const bool branch_taken_0x1b5800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5800) {
            ctx->pc = 0x1B5880u;
            goto label_1b5880;
        }
    }
    ctx->pc = 0x1B5808u;
label_1b5808:
    // 0x1b5808: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b5808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b580c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b580cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5810: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1b5810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1b5814: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b5814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b5818: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B5818u;
    {
        const bool branch_taken_0x1b5818 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5818) {
            ctx->pc = 0x1B5880u;
            goto label_1b5880;
        }
    }
    ctx->pc = 0x1B5820u;
    // 0x1b5820: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b5820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5824: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5828: 0x34640004  ori         $a0, $v1, 0x4
    ctx->pc = 0x1b5828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1b582c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b582cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5830: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b5830u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1b5834: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1B5834u;
    {
        const bool branch_taken_0x1b5834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5834) {
            ctx->pc = 0x1B5880u;
            goto label_1b5880;
        }
    }
    ctx->pc = 0x1B583Cu;
label_1b583c:
    // 0x1b583c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b583cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5840: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5844: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1b5844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1b5848: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b5848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b584c: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B584Cu;
    {
        const bool branch_taken_0x1b584c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b584c) {
            ctx->pc = 0x1B586Cu;
            goto label_1b586c;
        }
    }
    ctx->pc = 0x1B5854u;
    // 0x1b5854: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b5854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5858: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b5858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b585c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b585cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b5860: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b5860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5864: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b5864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5868: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b5868u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1b586c:
    // 0x1b586c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b586cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5870: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5874: 0x34640008  ori         $a0, $v1, 0x8
    ctx->pc = 0x1b5874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1b5878: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b5878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b587c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b587cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1b5880:
    // 0x1b5880: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b5880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5884: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5888: 0x34640080  ori         $a0, $v1, 0x80
    ctx->pc = 0x1b5888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
    // 0x1b588c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1b588cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b5890: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b5890u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_1b5894:
    // 0x1b5894: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5898: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1b5898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b589c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B589Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B589Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B58A4u;
    // 0x1b58a4: 0x0  nop
    ctx->pc = 0x1b58a4u;
    // NOP
    // 0x1b58a8: 0x0  nop
    ctx->pc = 0x1b58a8u;
    // NOP
    // 0x1b58ac: 0x0  nop
    ctx->pc = 0x1b58acu;
    // NOP
    ctx->pc = 0x1b58b0u;
}
