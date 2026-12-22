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

// Function: sub_0011C578
// Address: 0x11c578 - 0x11c688
void sub_0011C578_0x11c578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C578_0x11c578");
#endif

    switch (ctx->pc) {
        case 0x11c5a0u: goto label_11c5a0;
        case 0x11c5bcu: goto label_11c5bc;
        case 0x11c5ecu: goto label_11c5ec;
        case 0x11c604u: goto label_11c604;
        default: break;
    }

    ctx->pc = 0x11c578u;

    // 0x11c578: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x11c578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11c57c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11c57cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c580: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x11c580u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11c584: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11c584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c588: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C588u;
    {
        const bool branch_taken_0x11c588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C588u;
        // 0x11c58c: 0x8c85000c  lw          $a1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c588) {
            ctx->pc = 0x11C5A0u;
            goto label_11c5a0;
        }
    }
    ctx->pc = 0x11C590u;
    // 0x11c590: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x11c590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x11c594: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x11c594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x11c598: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x11C598u;
    {
        const bool branch_taken_0x11c598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C598u;
        // 0x11c59c: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c598) {
            ctx->pc = 0x11C634u;
            goto label_11c634;
        }
    }
    ctx->pc = 0x11C5A0u;
label_11c5a0:
    // 0x11c5a0: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x11c5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x11c5a4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11C5A4u;
    {
        const bool branch_taken_0x11c5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5A4u;
        // 0x11c5a8: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5a4) {
            ctx->pc = 0x11C5F8u;
            goto label_11c5f8;
        }
    }
    ctx->pc = 0x11C5ACu;
    // 0x11c5ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C5ACu;
    {
        const bool branch_taken_0x11c5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c5ac) {
            ctx->pc = 0x11C5BCu;
            goto label_11c5bc;
        }
    }
    ctx->pc = 0x11C5B4u;
    // 0x11c5b4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x11C5B4u;
    {
        const bool branch_taken_0x11c5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5B4u;
        // 0x11c5b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5b4) {
            ctx->pc = 0x11C634u;
            goto label_11c634;
        }
    }
    ctx->pc = 0x11C5BCu;
label_11c5bc:
    // 0x11c5bc: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x11C5BCu;
    {
        const bool branch_taken_0x11c5bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5BCu;
        // 0x11c5c0: 0x3c03ff80  lui         $v1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5bc) {
            ctx->pc = 0x11C638u;
            goto label_11c638;
        }
    }
    ctx->pc = 0x11C5C4u;
    // 0x11c5c4: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x11c5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11c5c8: 0x2862ff82  slti        $v0, $v1, -0x7E
    ctx->pc = 0x11c5c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x11c5cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11C5CCu;
    {
        const bool branch_taken_0x11c5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5CCu;
        // 0x11c5d0: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5cc) {
            ctx->pc = 0x11C5ECu;
            goto label_11c5ec;
        }
    }
    ctx->pc = 0x11C5D4u;
    // 0x11c5d4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11c5d8: 0x2843001a  slti        $v1, $v0, 0x1A
    ctx->pc = 0x11c5d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x11c5dc: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x11C5DCu;
    {
        const bool branch_taken_0x11c5dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5DCu;
        // 0x11c5e0: 0x452806  srlv        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5dc) {
            ctx->pc = 0x11C630u;
            goto label_11c630;
        }
    }
    ctx->pc = 0x11C5E4u;
    // 0x11c5e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x11C5E4u;
    {
        const bool branch_taken_0x11c5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5E4u;
        // 0x11c5e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5e4) {
            ctx->pc = 0x11C630u;
            goto label_11c630;
        }
    }
    ctx->pc = 0x11C5ECu;
label_11c5ec:
    // 0x11c5ec: 0x28620080  slti        $v0, $v1, 0x80
    ctx->pc = 0x11c5ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x11c5f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C5F0u;
    {
        const bool branch_taken_0x11c5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5F0u;
        // 0x11c5f4: 0x2467007f  addiu       $a3, $v1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5f0) {
            ctx->pc = 0x11C604u;
            goto label_11c604;
        }
    }
    ctx->pc = 0x11C5F8u;
label_11c5f8:
    // 0x11c5f8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x11c5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x11c5fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x11C5FCu;
    {
        const bool branch_taken_0x11c5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C5FCu;
        // 0x11c600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c5fc) {
            ctx->pc = 0x11C634u;
            goto label_11c634;
        }
    }
    ctx->pc = 0x11C604u;
label_11c604:
    // 0x11c604: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x11c604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11c608: 0x30a3007f  andi        $v1, $a1, 0x7F
    ctx->pc = 0x11c608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x11c60c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C60Cu;
    {
        const bool branch_taken_0x11c60c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11c60c) {
            ctx->pc = 0x11C610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C60Cu;
            // 0x11c610: 0x24a5003f  addiu       $a1, $a1, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C620u;
            goto label_11c620;
        }
    }
    ctx->pc = 0x11C614u;
    // 0x11c614: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x11c614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x11c618: 0x24a20040  addiu       $v0, $a1, 0x40
    ctx->pc = 0x11c618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x11c61c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x11c61cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2));
label_11c620:
    // 0x11c620: 0x4a30004  bgezl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C620u;
    {
        const bool branch_taken_0x11c620 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x11c620) {
            ctx->pc = 0x11C624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C620u;
            // 0x11c624: 0x529c2  srl         $a1, $a1, 7 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C634u;
            goto label_11c634;
        }
    }
    ctx->pc = 0x11C628u;
    // 0x11c628: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x11c628u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x11c62c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x11c62cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_11c630:
    // 0x11c630: 0x529c2  srl         $a1, $a1, 7
    ctx->pc = 0x11c630u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
label_11c634:
    // 0x11c634: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x11c634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
label_11c638:
    // 0x11c638: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x11c638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x11c63c: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11c63cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11c640: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11c640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11c644: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x11c644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x11c648: 0x3c03807f  lui         $v1, 0x807F
    ctx->pc = 0x11c648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32895 << 16));
    // 0x11c64c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x11c64cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x11c650: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11c650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11c654: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x11c654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x11c658: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11c658u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11c65c: 0x425c0  sll         $a0, $a0, 23
    ctx->pc = 0x11c65cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 23));
    // 0x11c660: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11c660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11c664: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x11c664u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x11c668: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11c668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11c66c: 0x81fc0  sll         $v1, $t0, 31
    ctx->pc = 0x11c66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 31));
    // 0x11c670: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x11c670u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11c674: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x11c674u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x11c678: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x11c678u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c67c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C684u;
    // 0x11c684: 0x0  nop
    ctx->pc = 0x11c684u;
    // NOP
    ctx->pc = 0x11c688u;
}
