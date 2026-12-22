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

// Function: sub_00112568
// Address: 0x112568 - 0x112768
void sub_00112568_0x112568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112568_0x112568");
#endif

    switch (ctx->pc) {
        case 0x11262cu: goto label_11262c;
        case 0x112638u: goto label_112638;
        case 0x112660u: goto label_112660;
        case 0x112698u: goto label_112698;
        case 0x1126acu: goto label_1126ac;
        case 0x1126ccu: goto label_1126cc;
        case 0x1126d4u: goto label_1126d4;
        case 0x1126f4u: goto label_1126f4;
        case 0x11273cu: goto label_11273c;
        case 0x112748u: goto label_112748;
        default: break;
    }

    ctx->pc = 0x112568u;

    // 0x112568: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x112568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11256c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11256cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112570: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x112570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x112574: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x112574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x112578: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x112578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x11257c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x11257cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x112580: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x112580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x112584: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x112584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112588: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x112588u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11258c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x11258cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x112590: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x112590u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x112594: 0x61503  sra         $v0, $a2, 20
    ctx->pc = 0x112594u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 20));
    // 0x112598: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x112598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x11259c: 0x2468fc01  addiu       $t0, $v1, -0x3FF
    ctx->pc = 0x11259cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966273));
    // 0x1125a0: 0x29020014  slti        $v0, $t0, 0x14
    ctx->pc = 0x1125a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1125a4: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1125A4u;
    {
        const bool branch_taken_0x1125a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1125A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1125A4u;
        // 0x1125a8: 0x69fc2  srl         $s3, $a2, 31 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1125a4) {
            ctx->pc = 0x1126ACu;
            goto label_1126ac;
        }
    }
    ctx->pc = 0x1125ACu;
    // 0x1125ac: 0x501002c  bgez        $t0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1125ACu;
    {
        const bool branch_taken_0x1125ac = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x1125B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1125ACu;
        // 0x1125b0: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1125ac) {
            ctx->pc = 0x112660u;
            goto label_112660;
        }
    }
    ctx->pc = 0x1125B4u;
    // 0x1125b4: 0x3c127fff  lui         $s2, 0x7FFF
    ctx->pc = 0x1125b4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32767 << 16));
    // 0x1125b8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x1125b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x1125bc: 0xd21024  and         $v0, $a2, $s2
    ctx->pc = 0x1125bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 18));
    // 0x1125c0: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1125c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1125c4: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1125C4u;
    {
        const bool branch_taken_0x1125c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1125C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1125C4u;
        // 0x1125c8: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1125c4) {
            ctx->pc = 0x1126ECu;
            goto label_1126ec;
        }
    }
    ctx->pc = 0x1125CCu;
    // 0x1125cc: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x1125ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x1125d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1125d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1125d4: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x1125d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x1125d8: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1125d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1125dc: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x1125dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x1125e0: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x1125e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1125e4: 0x71023  negu        $v0, $a3
    ctx->pc = 0x1125e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x1125e8: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x1125e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x1125ec: 0x21302  srl         $v0, $v0, 12
    ctx->pc = 0x1125ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x1125f0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1125f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1125f4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x1125f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x1125f8: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1125f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1125fc: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1125fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x112600: 0x11883e  dsrl32      $s1, $s1, 0
    ctx->pc = 0x112600u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x112604: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x112604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x112608: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x112608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x11260c: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x11260cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x112610: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x112610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x112614: 0x24844630  addiu       $a0, $a0, 0x4630
    ctx->pc = 0x112614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17968));
    // 0x112618: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x112618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x11261c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11261cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x112620: 0xdc500000  ld          $s0, 0x0($v0)
    ctx->pc = 0x112620u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x112624: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x112624u;
    SET_GPR_U32(ctx, 31, 0x11262Cu);
    ctx->pc = 0x112628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112624u;
    // 0x112628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x112624u, 0x11262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11262Cu;
label_11262c:
    // 0x11262c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11262cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112630: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x112630u;
    SET_GPR_U32(ctx, 31, 0x112638u);
    ctx->pc = 0x112634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112630u;
    // 0x112634: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x112630u, 0x112638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112638u;
label_112638:
    // 0x112638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11263c: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x11263cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x112640: 0xd21824  and         $v1, $a2, $s2
    ctx->pc = 0x112640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 18));
    // 0x112644: 0x1317c0  sll         $v0, $s3, 31
    ctx->pc = 0x112644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 31));
    // 0x112648: 0x912024  and         $a0, $a0, $s1
    ctx->pc = 0x112648u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
    // 0x11264c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11264cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x112650: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x112650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x112654: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x112654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x112658: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x112658u;
    {
        const bool branch_taken_0x112658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112658u;
        // 0x11265c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112658) {
            ctx->pc = 0x112748u;
            goto label_112748;
        }
    }
    ctx->pc = 0x112660u;
label_112660:
    // 0x112660: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112664: 0x1022007  srav        $a0, $v0, $t0
    ctx->pc = 0x112664u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x112668: 0xc41824  and         $v1, $a2, $a0
    ctx->pc = 0x112668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x11266c: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x11266cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x112670: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x112670u;
    {
        const bool branch_taken_0x112670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x112674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112670u;
        // 0x112674: 0x42042  srl         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112670) {
            ctx->pc = 0x1126ECu;
            goto label_1126ec;
        }
    }
    ctx->pc = 0x112678u;
    // 0x112678: 0xc41024  and         $v0, $a2, $a0
    ctx->pc = 0x112678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x11267c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x11267cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x112680: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x112680u;
    {
        const bool branch_taken_0x112680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112680u;
        // 0x112684: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112680) {
            ctx->pc = 0x112710u;
            goto label_112710;
        }
    }
    ctx->pc = 0x112688u;
    // 0x112688: 0x15020003  bne         $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x112688u;
    {
        const bool branch_taken_0x112688 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x11268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112688u;
        // 0x11268c: 0x41827  nor         $v1, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112688) {
            ctx->pc = 0x112698u;
            goto label_112698;
        }
    }
    ctx->pc = 0x112690u;
    // 0x112690: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x112690u;
    {
        const bool branch_taken_0x112690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112690u;
        // 0x112694: 0x3c074000  lui         $a3, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112690) {
            ctx->pc = 0x112710u;
            goto label_112710;
        }
    }
    ctx->pc = 0x112698u;
label_112698:
    // 0x112698: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x112698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x11269c: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x11269cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1126a0: 0x1021007  srav        $v0, $v0, $t0
    ctx->pc = 0x1126a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x1126a4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1126A4u;
    {
        const bool branch_taken_0x1126a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1126A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126A4u;
        // 0x1126a8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126a4) {
            ctx->pc = 0x112710u;
            goto label_112710;
        }
    }
    ctx->pc = 0x1126ACu;
label_1126ac:
    // 0x1126ac: 0x29020034  slti        $v0, $t0, 0x34
    ctx->pc = 0x1126acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)52) ? 1 : 0);
    // 0x1126b0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1126B0u;
    {
        const bool branch_taken_0x1126b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1126b0) {
            ctx->pc = 0x1126B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1126B0u;
            // 0x1126b4: 0x2468fbed  addiu       $t0, $v1, -0x413 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966253));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1126D4u;
            goto label_1126d4;
        }
    }
    ctx->pc = 0x1126B8u;
    // 0x1126b8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1126b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1126bc: 0x15020022  bne         $t0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1126BCu;
    {
        const bool branch_taken_0x1126bc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x1126C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126BCu;
        // 0x1126c0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126bc) {
            ctx->pc = 0x112748u;
            goto label_112748;
        }
    }
    ctx->pc = 0x1126C4u;
    // 0x1126c4: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x1126C4u;
    SET_GPR_U32(ctx, 31, 0x1126CCu);
    ctx->pc = 0x1126C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1126C4u;
    // 0x1126c8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x1126C4u, 0x1126CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1126CCu;
label_1126cc:
    // 0x1126cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1126CCu;
    {
        const bool branch_taken_0x1126cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1126D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126CCu;
        // 0x1126d0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126cc) {
            ctx->pc = 0x11274Cu;
            goto label_11274c;
        }
    }
    ctx->pc = 0x1126D4u;
label_1126d4:
    // 0x1126d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1126d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1126d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1126d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1126dc: 0x1022006  srlv        $a0, $v0, $t0
    ctx->pc = 0x1126dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x1126e0: 0xe41824  and         $v1, $a3, $a0
    ctx->pc = 0x1126e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x1126e4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1126E4u;
    {
        const bool branch_taken_0x1126e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1126E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126E4u;
        // 0x1126e8: 0x42042  srl         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126e4) {
            ctx->pc = 0x1126F4u;
            goto label_1126f4;
        }
    }
    ctx->pc = 0x1126ECu;
label_1126ec:
    // 0x1126ec: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1126ECu;
    {
        const bool branch_taken_0x1126ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1126F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126ECu;
        // 0x1126f0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126ec) {
            ctx->pc = 0x112748u;
            goto label_112748;
        }
    }
    ctx->pc = 0x1126F4u;
label_1126f4:
    // 0x1126f4: 0xe41024  and         $v0, $a3, $a0
    ctx->pc = 0x1126f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x1126f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1126F8u;
    {
        const bool branch_taken_0x1126f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1126FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1126F8u;
        // 0x1126fc: 0x41827  nor         $v1, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1126f8) {
            ctx->pc = 0x112710u;
            goto label_112710;
        }
    }
    ctx->pc = 0x112700u;
    // 0x112700: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x112700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x112704: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x112704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x112708: 0x1021007  srav        $v0, $v0, $t0
    ctx->pc = 0x112708u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x11270c: 0x623825  or          $a3, $v1, $v0
    ctx->pc = 0x11270cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_112710:
    // 0x112710: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x112710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x112714: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x112714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x112718: 0x6483c  dsll32      $t1, $a2, 0
    ctx->pc = 0x112718u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) << (32 + 0));
    // 0x11271c: 0x1222825  or          $a1, $t1, $v0
    ctx->pc = 0x11271cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x112720: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x112720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x112724: 0x24634630  addiu       $v1, $v1, 0x4630
    ctx->pc = 0x112724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17968));
    // 0x112728: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x112728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x11272c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11272cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x112730: 0xdc500000  ld          $s0, 0x0($v0)
    ctx->pc = 0x112730u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x112734: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x112734u;
    SET_GPR_U32(ctx, 31, 0x11273Cu);
    ctx->pc = 0x112738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112734u;
    // 0x112738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x112734u, 0x11273Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11273Cu;
label_11273c:
    // 0x11273c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11273cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112740: 0xc046f3a  jal         func_11BCE8
    ctx->pc = 0x112740u;
    SET_GPR_U32(ctx, 31, 0x112748u);
    ctx->pc = 0x112744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112740u;
    // 0x112744: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BCE8u, 0x112740u, 0x112748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112748u;
label_112748:
    // 0x112748: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x112748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_11274c:
    // 0x11274c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x11274cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x112750: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x112750u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x112754: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x112754u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112758: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x112758u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11275c: 0x3e00008  jr          $ra
    ctx->pc = 0x11275Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11275Cu;
        // 0x112760: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11275Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112764u;
    // 0x112764: 0x0  nop
    ctx->pc = 0x112764u;
    // NOP
    ctx->pc = 0x112768u;
}
