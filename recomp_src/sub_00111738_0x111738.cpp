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

// Function: sub_00111738
// Address: 0x111738 - 0x111870
void sub_00111738_0x111738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111738_0x111738");
#endif

    switch (ctx->pc) {
        case 0x11179cu: goto label_11179c;
        case 0x1117b8u: goto label_1117b8;
        case 0x1117dcu: goto label_1117dc;
        case 0x111820u: goto label_111820;
        default: break;
    }

    ctx->pc = 0x111738u;

    // 0x111738: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x111738u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x11173c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11173cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111740: 0x3c037f80  lui         $v1, 0x7F80
    ctx->pc = 0x111740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32640 << 16));
    // 0x111744: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x111744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x111748: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x111748u;
    {
        const bool branch_taken_0x111748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x111748) {
            ctx->pc = 0x111760u;
            goto label_111760;
        }
    }
    ctx->pc = 0x111750u;
    // 0x111750: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->pc = 0x111750u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x111754: 0x3e00008  jr          $ra
    ctx->pc = 0x111754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111754u;
        // 0x111758: 0x460c0000  add.s       $f0, $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11175Cu;
    // 0x11175c: 0x0  nop
    ctx->pc = 0x11175cu;
    // NOP
label_111760:
    // 0x111760: 0x1ca0000e  bgtz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x111760u;
    {
        const bool branch_taken_0x111760 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x111764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111760u;
        // 0x111764: 0x535c3  sra         $a2, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111760) {
            ctx->pc = 0x11179Cu;
            goto label_11179c;
        }
    }
    ctx->pc = 0x111768u;
    // 0x111768: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x111768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11176c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11176cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x111770: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x111770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x111774: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x111774u;
    {
        const bool branch_taken_0x111774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111774u;
        // 0x111778: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111774) {
            ctx->pc = 0x111794u;
            goto label_111794;
        }
    }
    ctx->pc = 0x11177Cu;
    // 0x11177c: 0x4a10007  bgez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11177Cu;
    {
        const bool branch_taken_0x11177c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x11177c) {
            ctx->pc = 0x11179Cu;
            goto label_11179c;
        }
    }
    ctx->pc = 0x111784u;
    // 0x111784: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x111784u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x111788: 0x0  nop
    ctx->pc = 0x111788u;
    // NOP
    // 0x11178c: 0x0  nop
    ctx->pc = 0x11178cu;
    // NOP
    // 0x111790: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x111790u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
label_111794:
    // 0x111794: 0x3e00008  jr          $ra
    ctx->pc = 0x111794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11179Cu;
label_11179c:
    // 0x11179c: 0x14c00012  bnez        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x11179Cu;
    {
        const bool branch_taken_0x11179c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1117A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11179Cu;
        // 0x1117a0: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11179c) {
            ctx->pc = 0x1117E8u;
            goto label_1117e8;
        }
    }
    ctx->pc = 0x1117A4u;
    // 0x1117a4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x1117a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x1117a8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1117a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1117ac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1117ACu;
    {
        const bool branch_taken_0x1117ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1117B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117ACu;
        // 0x1117b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117ac) {
            ctx->pc = 0x1117DCu;
            goto label_1117dc;
        }
    }
    ctx->pc = 0x1117B4u;
    // 0x1117b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1117b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1117b8:
    // 0x1117b8: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1117b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1117bc: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x1117bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x1117c0: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1117c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1117c4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1117c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1117c8: 0x0  nop
    ctx->pc = 0x1117c8u;
    // NOP
    // 0x1117cc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1117CCu;
    {
        const bool branch_taken_0x1117cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1117cc) {
            ctx->pc = 0x1117B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1117b8;
        }
    }
    ctx->pc = 0x1117D4u;
    // 0x1117d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1117D4u;
    {
        const bool branch_taken_0x1117d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1117D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117D4u;
        // 0x1117d8: 0x643023  subu        $a2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117d4) {
            ctx->pc = 0x1117E4u;
            goto label_1117e4;
        }
    }
    ctx->pc = 0x1117DCu;
label_1117dc:
    // 0x1117dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1117dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1117e0: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x1117e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1117e4:
    // 0x1117e4: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x1117e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
label_1117e8:
    // 0x1117e8: 0x24c6ff81  addiu       $a2, $a2, -0x7F
    ctx->pc = 0x1117e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967169));
    // 0x1117ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1117ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1117f0: 0x30c40001  andi        $a0, $a2, 0x1
    ctx->pc = 0x1117f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1117f4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1117f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x1117f8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1117f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1117fc: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1117fcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x111800: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x111800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x111804: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x111804u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x111808: 0x645c0  sll         $t0, $a2, 23
    ctx->pc = 0x111808u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 23));
    // 0x11180c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x11180cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x111810: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x111810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x111814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111818: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x111818u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x11181c: 0x0  nop
    ctx->pc = 0x11181cu;
    // NOP
label_111820:
    // 0x111820: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x111820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x111824: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x111824u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x111828: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x111828u;
    {
        const bool branch_taken_0x111828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111828) {
            ctx->pc = 0x11182Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111828u;
            // 0x11182c: 0x63042  srl         $a2, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111840u;
            goto label_111840;
        }
    }
    ctx->pc = 0x111830u;
    // 0x111830: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x111830u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x111834: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x111834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x111838: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x111838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x11183c: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x11183cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_111840:
    // 0x111840: 0x14c0fff7  bnez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x111840u;
    {
        const bool branch_taken_0x111840 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x111844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111840u;
        // 0x111844: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111840) {
            ctx->pc = 0x111820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111820;
        }
    }
    ctx->pc = 0x111848u;
    // 0x111848: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x111848u;
    {
        const bool branch_taken_0x111848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111848u;
        // 0x11184c: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111848) {
            ctx->pc = 0x111854u;
            goto label_111854;
        }
    }
    ctx->pc = 0x111850u;
    // 0x111850: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x111850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_111854:
    // 0x111854: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x111854u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x111858: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x111858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x11185c: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x11185cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x111860: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x111860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x111864: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x111864u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x111868: 0x3e00008  jr          $ra
    ctx->pc = 0x111868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111870u;
}
