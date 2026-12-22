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

// Function: sub_00117410
// Address: 0x117410 - 0x117638
void sub_00117410_0x117410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117410_0x117410");
#endif

    switch (ctx->pc) {
        case 0x117440u: goto label_117440;
        case 0x117454u: goto label_117454;
        case 0x117468u: goto label_117468;
        case 0x11748cu: goto label_11748c;
        case 0x1174c0u: goto label_1174c0;
        case 0x117518u: goto label_117518;
        case 0x117560u: goto label_117560;
        case 0x1175a0u: goto label_1175a0;
        case 0x1175c4u: goto label_1175c4;
        case 0x1175e4u: goto label_1175e4;
        case 0x117610u: goto label_117610;
        default: break;
    }

    ctx->pc = 0x117410u;

    // 0x117410: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x117410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x117414: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x117414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x117418: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x117418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x11741c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11741cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117420: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x117420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x117424: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x117424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117428: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x117428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11742c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11742cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117430: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x117430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x117434: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117438: 0xc045cea  jal         func_1173A8
    ctx->pc = 0x117438u;
    SET_GPR_U32(ctx, 31, 0x117440u);
    ctx->pc = 0x11743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117438u;
    // 0x11743c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1173A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1173A8u, 0x117438u, 0x117440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117440u;
label_117440:
    // 0x117440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117444: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x117444u;
    {
        const bool branch_taken_0x117444 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x117448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117444u;
        // 0x117448: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117444) {
            ctx->pc = 0x117468u;
            goto label_117468;
        }
    }
    ctx->pc = 0x11744Cu;
    // 0x11744c: 0xc045a92  jal         func_116A48
    ctx->pc = 0x11744Cu;
    SET_GPR_U32(ctx, 31, 0x117454u);
    ctx->pc = 0x117450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11744Cu;
    // 0x117450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x11744Cu, 0x117454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117454u;
label_117454:
    // 0x117454: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x117454u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x117458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11745c: 0xad600014  sw          $zero, 0x14($t3)
    ctx->pc = 0x11745cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 0));
    // 0x117460: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x117460u;
    {
        const bool branch_taken_0x117460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117460u;
        // 0x117464: 0xad620010  sw          $v0, 0x10($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117460) {
            ctx->pc = 0x117580u;
            goto label_117580;
        }
    }
    ctx->pc = 0x117468u;
label_117468:
    // 0x117468: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x117468u;
    {
        const bool branch_taken_0x117468 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x11746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117468u;
        // 0x11746c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117468) {
            ctx->pc = 0x117480u;
            goto label_117480;
        }
    }
    ctx->pc = 0x117470u;
    // 0x117470: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x117470u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117474: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x117474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x117478: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x117478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11747c: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x11747cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_117480:
    // 0x117480: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x117480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x117484: 0xc045a92  jal         func_116A48
    ctx->pc = 0x117484u;
    SET_GPR_U32(ctx, 31, 0x11748Cu);
    ctx->pc = 0x117488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117484u;
    // 0x117488: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x117484u, 0x11748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11748Cu;
label_11748c:
    // 0x11748c: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x11748cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117490: 0x26280014  addiu       $t0, $s1, 0x14
    ctx->pc = 0x117490u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x117494: 0xad70000c  sw          $s0, 0xC($t3)
    ctx->pc = 0x117494u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 16));
    // 0x117498: 0x26490014  addiu       $t1, $s2, 0x14
    ctx->pc = 0x117498u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x11749c: 0x25670014  addiu       $a3, $t3, 0x14
    ctx->pc = 0x11749cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
    // 0x1174a0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1174a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1174a4: 0x8e2c0010  lw          $t4, 0x10($s1)
    ctx->pc = 0x1174a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1174a8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1174a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1174ac: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x1174acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1174b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1174b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1174b4: 0x1036821  addu        $t5, $t0, $v1
    ctx->pc = 0x1174b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1174b8: 0x1223021  addu        $a2, $t1, $v0
    ctx->pc = 0x1174b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1174bc: 0x0  nop
    ctx->pc = 0x1174bcu;
    // NOP
label_1174c0:
    // 0x1174c0: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x1174c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1174c4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1174c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1174c8: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1174c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1174cc: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1174ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1174d0: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1174d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1174d4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1174d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1174d8: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1174d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1174dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1174dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1174e0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x1174e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1174e4: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1174e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1174e8: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1174e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1174ec: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x1174ecu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1174f0: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x1174f0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1174f4: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x1174f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x1174f8: 0x126102b  sltu        $v0, $t1, $a2
    ctx->pc = 0x1174f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1174fc: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x1174fcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x117500: 0x55403  sra         $t2, $a1, 16
    ctx->pc = 0x117500u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 5), 16));
    // 0x117504: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x117504u;
    {
        const bool branch_taken_0x117504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x117508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117504u;
        // 0x117508: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117504) {
            ctx->pc = 0x1174C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1174c0;
        }
    }
    ctx->pc = 0x11750Cu;
    // 0x11750c: 0x10d102b  sltu        $v0, $t0, $t5
    ctx->pc = 0x11750cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x117510: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x117510u;
    {
        const bool branch_taken_0x117510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x117510) {
            ctx->pc = 0x117514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117510u;
            // 0x117514: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117550u;
            goto label_117550;
        }
    }
    ctx->pc = 0x117518u;
label_117518:
    // 0x117518: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x117518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x11751c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x11751cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x117520: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x117520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x117524: 0x10d202b  sltu        $a0, $t0, $t5
    ctx->pc = 0x117524u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x117528: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x117528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x11752c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x11752cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x117530: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x117530u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
    // 0x117534: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x117534u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x117538: 0x4a2821  addu        $a1, $v0, $t2
    ctx->pc = 0x117538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x11753c: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x11753cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x117540: 0x55403  sra         $t2, $a1, 16
    ctx->pc = 0x117540u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 5), 16));
    // 0x117544: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x117544u;
    {
        const bool branch_taken_0x117544 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x117548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117544u;
        // 0x117548: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117544) {
            ctx->pc = 0x117518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117518;
        }
    }
    ctx->pc = 0x11754Cu;
    // 0x11754c: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x11754cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
label_117550:
    // 0x117550: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x117550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x117554: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x117554u;
    {
        const bool branch_taken_0x117554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x117554) {
            ctx->pc = 0x117558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117554u;
            // 0x117558: 0xad6c0010  sw          $t4, 0x10($t3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117580u;
            goto label_117580;
        }
    }
    ctx->pc = 0x11755Cu;
    // 0x11755c: 0x0  nop
    ctx->pc = 0x11755cu;
    // NOP
label_117560:
    // 0x117560: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x117560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x117564: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x117564u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x117568: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x117568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11756c: 0x0  nop
    ctx->pc = 0x11756cu;
    // NOP
    // 0x117570: 0x0  nop
    ctx->pc = 0x117570u;
    // NOP
    // 0x117574: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x117574u;
    {
        const bool branch_taken_0x117574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x117574) {
            ctx->pc = 0x117560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117560;
        }
    }
    ctx->pc = 0x11757Cu;
    // 0x11757c: 0xad6c0010  sw          $t4, 0x10($t3)
    ctx->pc = 0x11757cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
label_117580:
    // 0x117580: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x117580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117584: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x117584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117588: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x117588u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11758c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x11758cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117590: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x117590u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117594: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117594u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117598: 0x3e00008  jr          $ra
    ctx->pc = 0x117598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117598u;
        // 0x11759c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1175A0u;
label_1175a0:
    // 0x1175a0: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1175a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1175a4: 0x3c027ff0  lui         $v0, 0x7FF0
    ctx->pc = 0x1175a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32752 << 16));
    // 0x1175a8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x1175a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1175ac: 0x3c03fcc0  lui         $v1, 0xFCC0
    ctx->pc = 0x1175acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64704 << 16));
    // 0x1175b0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1175b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1175b4: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1175B4u;
    {
        const bool branch_taken_0x1175b4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1175B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175B4u;
        // 0x1175b8: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175b4) {
            ctx->pc = 0x1175C4u;
            goto label_1175c4;
        }
    }
    ctx->pc = 0x1175BCu;
    // 0x1175bc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1175BCu;
    {
        const bool branch_taken_0x1175bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175BCu;
        // 0x1175c0: 0x4283c  dsll32      $a1, $a0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175bc) {
            ctx->pc = 0x11762Cu;
            goto label_11762c;
        }
    }
    ctx->pc = 0x1175C4u;
label_1175c4:
    // 0x1175c4: 0x41023  negu        $v0, $a0
    ctx->pc = 0x1175c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x1175c8: 0x22503  sra         $a0, $v0, 20
    ctx->pc = 0x1175c8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 20));
    // 0x1175cc: 0x28830014  slti        $v1, $a0, 0x14
    ctx->pc = 0x1175ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1175d0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1175D0u;
    {
        const bool branch_taken_0x1175d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175D0u;
        // 0x1175d4: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175d0) {
            ctx->pc = 0x1175E4u;
            goto label_1175e4;
        }
    }
    ctx->pc = 0x1175D8u;
    // 0x1175d8: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x1175d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x1175dc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1175DCu;
    {
        const bool branch_taken_0x1175dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175DCu;
        // 0x1175e0: 0x2283c  dsll32      $a1, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175dc) {
            ctx->pc = 0x11762Cu;
            goto label_11762c;
        }
    }
    ctx->pc = 0x1175E4u;
label_1175e4:
    // 0x1175e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1175e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1175e8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1175e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1175ec: 0x2484ffec  addiu       $a0, $a0, -0x14
    ctx->pc = 0x1175ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
    // 0x1175f0: 0x2882001f  slti        $v0, $a0, 0x1F
    ctx->pc = 0x1175f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1175f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1175F4u;
    {
        const bool branch_taken_0x1175f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1175F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1175F4u;
        // 0x1175f8: 0xa32824  and         $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1175f4) {
            ctx->pc = 0x117610u;
            goto label_117610;
        }
    }
    ctx->pc = 0x1175FCu;
    // 0x1175fc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1175fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x117600: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x117600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x117604: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x117604u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x117608: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x117608u;
    {
        const bool branch_taken_0x117608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117608u;
        // 0x11760c: 0x431004  sllv        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117608) {
            ctx->pc = 0x117614u;
            goto label_117614;
        }
    }
    ctx->pc = 0x117610u;
label_117610:
    // 0x117610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x117610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_117614:
    // 0x117614: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x117614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x117618: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x117618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11761c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11761cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x117620: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x117620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x117624: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x117624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x117628: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x117628u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_11762c:
    // 0x11762c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x11762cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117630: 0x3e00008  jr          $ra
    ctx->pc = 0x117630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117630u;
        // 0x117634: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117638u;
}
