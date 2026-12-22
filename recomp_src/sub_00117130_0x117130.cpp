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

// Function: sub_00117130
// Address: 0x117130 - 0x117230
void sub_00117130_0x117130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117130_0x117130");
#endif

    switch (ctx->pc) {
        case 0x11717cu: goto label_11717c;
        case 0x1171a4u: goto label_1171a4;
        case 0x1171b8u: goto label_1171b8;
        case 0x1171d0u: goto label_1171d0;
        case 0x1171f4u: goto label_1171f4;
        case 0x117204u: goto label_117204;
        default: break;
    }

    ctx->pc = 0x117130u;

    // 0x117130: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x117130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x117134: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x117134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x117138: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x117138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x11713c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x11713cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117140: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x117140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x117144: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x117144u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117148: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x117148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11714c: 0x32230003  andi        $v1, $s1, 0x3
    ctx->pc = 0x11714cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
    // 0x117150: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117154: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x117154u;
    {
        const bool branch_taken_0x117154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x117158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117154u;
        // 0x117158: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117154) {
            ctx->pc = 0x117180u;
            goto label_117180;
        }
    }
    ctx->pc = 0x11715Cu;
    // 0x11715c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x11715cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x117160: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x117160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x117164: 0x244247b8  addiu       $v0, $v0, 0x47B8
    ctx->pc = 0x117164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18360));
    // 0x117168: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x117168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11716c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11716cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x117170: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x117170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x117174: 0xc045ac8  jal         func_116B20
    ctx->pc = 0x117174u;
    SET_GPR_U32(ctx, 31, 0x11717Cu);
    ctx->pc = 0x117178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117174u;
    // 0x117178: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116B20u, 0x117174u, 0x11717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11717Cu;
label_11717c:
    // 0x11717c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11717cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_117180:
    // 0x117180: 0x118883  sra         $s1, $s1, 2
    ctx->pc = 0x117180u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 2));
    // 0x117184: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x117184u;
    {
        const bool branch_taken_0x117184 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x117188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117184u;
        // 0x117188: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117184) {
            ctx->pc = 0x117214u;
            goto label_117214;
        }
    }
    ctx->pc = 0x11718Cu;
    // 0x11718c: 0x8e700048  lw          $s0, 0x48($s3)
    ctx->pc = 0x11718cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x117190: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x117190u;
    {
        const bool branch_taken_0x117190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x117194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117190u;
        // 0x117194: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117190) {
            ctx->pc = 0x1171E0u;
            goto label_1171e0;
        }
    }
    ctx->pc = 0x117198u;
    // 0x117198: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x117198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11719c: 0xc045bb2  jal         func_116EC8
    ctx->pc = 0x11719Cu;
    SET_GPR_U32(ctx, 31, 0x1171A4u);
    ctx->pc = 0x1171A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11719Cu;
    // 0x1171a0: 0x24050271  addiu       $a1, $zero, 0x271 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 625));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EC8u, 0x11719Cu, 0x1171A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1171A4u;
label_1171a4:
    // 0x1171a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1171a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171a8: 0xae620048  sw          $v0, 0x48($s3)
    ctx->pc = 0x1171a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 2));
    // 0x1171ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1171ACu;
    {
        const bool branch_taken_0x1171ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171ACu;
        // 0x1171b0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171ac) {
            ctx->pc = 0x1171DCu;
            goto label_1171dc;
        }
    }
    ctx->pc = 0x1171B4u;
    // 0x1171b4: 0x0  nop
    ctx->pc = 0x1171b4u;
    // NOP
label_1171b8:
    // 0x1171b8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1171B8u;
    {
        const bool branch_taken_0x1171b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1171b8) {
            ctx->pc = 0x1171BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1171B8u;
            // 0x1171bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1171DCu;
            goto label_1171dc;
        }
    }
    ctx->pc = 0x1171C0u;
    // 0x1171c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1171c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1171c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171c8: 0xc045bc0  jal         func_116F00
    ctx->pc = 0x1171C8u;
    SET_GPR_U32(ctx, 31, 0x1171D0u);
    ctx->pc = 0x1171CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171C8u;
    // 0x1171cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116F00u, 0x1171C8u, 0x1171D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1171D0u;
label_1171d0:
    // 0x1171d0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1171d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1171d4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1171d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1171d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1171d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1171dc:
    // 0x1171dc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1171dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1171e0:
    // 0x1171e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1171E0u;
    {
        const bool branch_taken_0x1171e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171E0u;
        // 0x1171e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171e0) {
            ctx->pc = 0x117204u;
            goto label_117204;
        }
    }
    ctx->pc = 0x1171E8u;
    // 0x1171e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1171e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171ec: 0xc045bc0  jal         func_116F00
    ctx->pc = 0x1171ECu;
    SET_GPR_U32(ctx, 31, 0x1171F4u);
    ctx->pc = 0x1171F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171ECu;
    // 0x1171f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116F00u, 0x1171ECu, 0x1171F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1171F4u;
label_1171f4:
    // 0x1171f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1171f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1171f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1171fc: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x1171FCu;
    SET_GPR_U32(ctx, 31, 0x117204u);
    ctx->pc = 0x117200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171FCu;
    // 0x117200: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x1171FCu, 0x117204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117204u;
label_117204:
    // 0x117204: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x117204u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
    // 0x117208: 0x5620ffeb  bnel        $s1, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x117208u;
    {
        const bool branch_taken_0x117208 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x117208) {
            ctx->pc = 0x11720Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117208u;
            // 0x11720c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1171B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1171b8;
        }
    }
    ctx->pc = 0x117210u;
    // 0x117210: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x117210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_117214:
    // 0x117214: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x117214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117218: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x117218u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11721c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11721cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117220: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x117220u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117224: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117224u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117228: 0x3e00008  jr          $ra
    ctx->pc = 0x117228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117228u;
        // 0x11722c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117230u;
}
