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

// Function: sub_001206D0
// Address: 0x1206d0 - 0x120c50
void sub_001206D0_0x1206d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001206D0_0x1206d0");
#endif

    switch (ctx->pc) {
        case 0x120750u: goto label_120750;
        case 0x120758u: goto label_120758;
        case 0x120768u: goto label_120768;
        case 0x120778u: goto label_120778;
        case 0x120794u: goto label_120794;
        case 0x1207d0u: goto label_1207d0;
        case 0x1207d8u: goto label_1207d8;
        case 0x1207ecu: goto label_1207ec;
        case 0x120808u: goto label_120808;
        case 0x120818u: goto label_120818;
        case 0x12084cu: goto label_12084c;
        case 0x120854u: goto label_120854;
        case 0x12086cu: goto label_12086c;
        case 0x120874u: goto label_120874;
        case 0x120890u: goto label_120890;
        case 0x120898u: goto label_120898;
        case 0x1208a4u: goto label_1208a4;
        case 0x1208c0u: goto label_1208c0;
        case 0x1208fcu: goto label_1208fc;
        case 0x120904u: goto label_120904;
        case 0x120918u: goto label_120918;
        case 0x120934u: goto label_120934;
        case 0x12095cu: goto label_12095c;
        case 0x12097cu: goto label_12097c;
        case 0x120998u: goto label_120998;
        case 0x1209d4u: goto label_1209d4;
        case 0x1209dcu: goto label_1209dc;
        case 0x1209f0u: goto label_1209f0;
        case 0x120a08u: goto label_120a08;
        case 0x120a1cu: goto label_120a1c;
        case 0x120a30u: goto label_120a30;
        case 0x120a6cu: goto label_120a6c;
        case 0x120a90u: goto label_120a90;
        case 0x120aa0u: goto label_120aa0;
        case 0x120ad4u: goto label_120ad4;
        case 0x120adcu: goto label_120adc;
        case 0x120af4u: goto label_120af4;
        case 0x120b08u: goto label_120b08;
        case 0x120b48u: goto label_120b48;
        case 0x120b50u: goto label_120b50;
        case 0x120b6cu: goto label_120b6c;
        case 0x120b74u: goto label_120b74;
        case 0x120b80u: goto label_120b80;
        case 0x120b9cu: goto label_120b9c;
        case 0x120bd8u: goto label_120bd8;
        case 0x120be0u: goto label_120be0;
        case 0x120bf4u: goto label_120bf4;
        case 0x120c10u: goto label_120c10;
        default: break;
    }

    ctx->pc = 0x1206d0u;

    // 0x1206d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1206d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1206d4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1206d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1206d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1206d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1206dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1206dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1206e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1206e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1206e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1206e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1206e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1206e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1206ec: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1206ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1206f0: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1206f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1206f4: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x1206f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1206f8: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x1206f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1206fc: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x1206fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x120700: 0x70c09e28  paddub      $s3, $a2, $zero
    ctx->pc = 0x120700u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x120704: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x120704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120708: 0x94c401be  lhu         $a0, 0x1BE($a2)
    ctx->pc = 0x120708u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 446)));
    // 0x12070c: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x12070cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x120710: 0x70a0a628  paddub      $s4, $a1, $zero
    ctx->pc = 0x120710u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x120714: 0x30830200  andi        $v1, $a0, 0x200
    ctx->pc = 0x120714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
    // 0x120718: 0x10620090  beq         $v1, $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x120718u;
    {
        const bool branch_taken_0x120718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120718u;
        // 0x12071c: 0x71409628  paddub      $s2, $t2, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120718) {
            ctx->pc = 0x12095Cu;
            goto label_12095c;
        }
    }
    ctx->pc = 0x120720u;
    // 0x120720: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x120720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x120724: 0x312200ff  andi        $v0, $t1, 0xFF
    ctx->pc = 0x120724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x120728: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x120728u;
    {
        const bool branch_taken_0x120728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120728u;
        // 0x12072c: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120728) {
            ctx->pc = 0x120878u;
            goto label_120878;
        }
    }
    ctx->pc = 0x120730u;
    // 0x120730: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x120730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x120734: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x120734u;
    {
        const bool branch_taken_0x120734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x120738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120734u;
        // 0x120738: 0x3c027000  lui         $v0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120734) {
            ctx->pc = 0x12075Cu;
            goto label_12075c;
        }
    }
    ctx->pc = 0x12073Cu;
    // 0x12073c: 0x24c500a0  addiu       $a1, $a2, 0xA0
    ctx->pc = 0x12073cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    // 0x120740: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120744: 0x24c60090  addiu       $a2, $a2, 0x90
    ctx->pc = 0x120744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
    // 0x120748: 0xc04a020  jal         func_128080
    ctx->pc = 0x120748u;
    SET_GPR_U32(ctx, 31, 0x120750u);
    ctx->pc = 0x12074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120748u;
    // 0x12074c: 0x34440d00  ori         $a0, $v0, 0xD00 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128080u, 0x120748u, 0x120750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120750u;
label_120750:
    // 0x120750: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x120750u;
    {
        const bool branch_taken_0x120750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120750u;
        // 0x120754: 0x3c027000  lui         $v0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120750) {
            ctx->pc = 0x12076Cu;
            goto label_12076c;
        }
    }
    ctx->pc = 0x120758u;
label_120758:
    // 0x120758: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
label_12075c:
    // 0x12075c: 0x24c50090  addiu       $a1, $a2, 0x90
    ctx->pc = 0x12075cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
    // 0x120760: 0xc04a01c  jal         func_128070
    ctx->pc = 0x120760u;
    SET_GPR_U32(ctx, 31, 0x120768u);
    ctx->pc = 0x120764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120760u;
    // 0x120764: 0x34440d00  ori         $a0, $v0, 0xD00 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128070u, 0x120760u, 0x120768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120768u;
label_120768:
    // 0x120768: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
label_12076c:
    // 0x12076c: 0x34440c80  ori         $a0, $v0, 0xC80
    ctx->pc = 0x12076cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3200);
    // 0x120770: 0xc04a084  jal         func_128210
    ctx->pc = 0x120770u;
    SET_GPR_U32(ctx, 31, 0x120778u);
    ctx->pc = 0x120774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120770u;
    // 0x120774: 0x34450d00  ori         $a1, $v0, 0xD00 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x120770u, 0x120778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120778u;
label_120778:
    // 0x120778: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12077c: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x12077cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120780: 0x34440c80  ori         $a0, $v0, 0xC80
    ctx->pc = 0x120780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3200);
    // 0x120784: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x120784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120788: 0x244500e0  addiu       $a1, $v0, 0xE0
    ctx->pc = 0x120788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    // 0x12078c: 0xc04a3d0  jal         func_128F40
    ctx->pc = 0x12078Cu;
    SET_GPR_U32(ctx, 31, 0x120794u);
    ctx->pc = 0x120790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12078Cu;
    // 0x120790: 0x24460080  addiu       $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F40u, 0x12078Cu, 0x120794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120794u;
label_120794:
    // 0x120794: 0x8f838758  lw          $v1, -0x78A8($gp)
    ctx->pc = 0x120794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x120798: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x120798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x12079c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1207a0: 0x28840  sll         $s1, $v0, 1
    ctx->pc = 0x1207a0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1207a4: 0x3402fffe  ori         $v0, $zero, 0xFFFE
    ctx->pc = 0x1207a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1207a8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1207a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1207ac: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1207acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1207b0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1207B0u;
    {
        const bool branch_taken_0x1207b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1207b0) {
            ctx->pc = 0x1207D8u;
            goto label_1207d8;
        }
    }
    ctx->pc = 0x1207B8u;
    // 0x1207b8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1207b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1207bc: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1207bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1207c0: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x1207c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1207c4: 0x34460c80  ori         $a2, $v0, 0xC80
    ctx->pc = 0x1207c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3200);
    // 0x1207c8: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x1207C8u;
    SET_GPR_U32(ctx, 31, 0x1207D0u);
    ctx->pc = 0x1207CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207C8u;
    // 0x1207cc: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x1207C8u, 0x1207D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207D0u;
label_1207d0:
    // 0x1207d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1207D0u;
    {
        const bool branch_taken_0x1207d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1207D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1207D0u;
        // 0x1207d4: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1207d0) {
            ctx->pc = 0x1207F0u;
            goto label_1207f0;
        }
    }
    ctx->pc = 0x1207D8u;
label_1207d8:
    // 0x1207d8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1207d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1207dc: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1207dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1207e0: 0x34450c80  ori         $a1, $v0, 0xC80
    ctx->pc = 0x1207e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3200);
    // 0x1207e4: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x1207E4u;
    SET_GPR_U32(ctx, 31, 0x1207ECu);
    ctx->pc = 0x1207E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1207E4u;
    // 0x1207e8: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x1207E4u, 0x1207ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1207ECu;
label_1207ec:
    // 0x1207ec: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1207ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1207f0:
    // 0x1207f0: 0x1460010f  bnez        $v1, . + 4 + (0x10F << 2)
    ctx->pc = 0x1207F0u;
    {
        const bool branch_taken_0x1207f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1207f0) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x1207F8u;
    // 0x1207f8: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1207f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1207fc: 0x34440d40  ori         $a0, $v0, 0xD40
    ctx->pc = 0x1207fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3392);
    // 0x120800: 0xc04a1cc  jal         func_128730
    ctx->pc = 0x120800u;
    SET_GPR_U32(ctx, 31, 0x120808u);
    ctx->pc = 0x120804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120800u;
    // 0x120804: 0x34450d00  ori         $a1, $v0, 0xD00 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128730u, 0x120800u, 0x120808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120808u;
label_120808:
    // 0x120808: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x12080c: 0x34440c40  ori         $a0, $v0, 0xC40
    ctx->pc = 0x12080cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3136);
    // 0x120810: 0xc04a084  jal         func_128210
    ctx->pc = 0x120810u;
    SET_GPR_U32(ctx, 31, 0x120818u);
    ctx->pc = 0x120814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120810u;
    // 0x120814: 0x34450d40  ori         $a1, $v0, 0xD40 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3392);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x120810u, 0x120818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120818u;
label_120818:
    // 0x120818: 0x8f838758  lw          $v1, -0x78A8($gp)
    ctx->pc = 0x120818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x12081c: 0x3402fffe  ori         $v0, $zero, 0xFFFE
    ctx->pc = 0x12081cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x120820: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x120820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x120824: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x120824u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x120828: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x120828u;
    {
        const bool branch_taken_0x120828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x120828) {
            ctx->pc = 0x120854u;
            goto label_120854;
        }
    }
    ctx->pc = 0x120830u;
    // 0x120830: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120834: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120838: 0x34460c40  ori         $a2, $v0, 0xC40
    ctx->pc = 0x120838u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3136);
    // 0x12083c: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x12083cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x120840: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x120840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120844: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x120844u;
    SET_GPR_U32(ctx, 31, 0x12084Cu);
    ctx->pc = 0x120848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120844u;
    // 0x120848: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x120844u, 0x12084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12084Cu;
label_12084c:
    // 0x12084c: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x12084Cu;
    {
        const bool branch_taken_0x12084c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12084Cu;
        // 0x120850: 0x7bbf0050  lq          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12084c) {
            ctx->pc = 0x120C34u;
            goto label_120c34;
        }
    }
    ctx->pc = 0x120854u;
label_120854:
    // 0x120854: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120858: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x12085c: 0x34450c40  ori         $a1, $v0, 0xC40
    ctx->pc = 0x12085cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3136);
    // 0x120860: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x120860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120864: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x120864u;
    SET_GPR_U32(ctx, 31, 0x12086Cu);
    ctx->pc = 0x120868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120864u;
    // 0x120868: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x120864u, 0x12086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12086Cu;
label_12086c:
    // 0x12086c: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x12086Cu;
    {
        const bool branch_taken_0x12086c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12086c) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x120874u;
label_120874:
    // 0x120874: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x120874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_120878:
    // 0x120878: 0x30834000  andi        $v1, $a0, 0x4000
    ctx->pc = 0x120878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x12087c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12087Cu;
    {
        const bool branch_taken_0x12087c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x120880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12087Cu;
        // 0x120880: 0x3c027000  lui         $v0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12087c) {
            ctx->pc = 0x12089Cu;
            goto label_12089c;
        }
    }
    ctx->pc = 0x120884u;
    // 0x120884: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x120884u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x120888: 0xc04a2a8  jal         func_128AA0
    ctx->pc = 0x120888u;
    SET_GPR_U32(ctx, 31, 0x120890u);
    ctx->pc = 0x12088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120888u;
    // 0x12088c: 0x248500e0  addiu       $a1, $a0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AA0u, 0x120888u, 0x120890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120890u;
label_120890:
    // 0x120890: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x120890u;
    {
        const bool branch_taken_0x120890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120890) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x120898u;
label_120898:
    // 0x120898: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
label_12089c:
    // 0x12089c: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x12089Cu;
    SET_GPR_U32(ctx, 31, 0x1208A4u);
    ctx->pc = 0x1208A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12089Cu;
    // 0x1208a0: 0x34440c00  ori         $a0, $v0, 0xC00 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x12089Cu, 0x1208A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208A4u;
label_1208a4:
    // 0x1208a4: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1208a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1208a8: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1208a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1208ac: 0x34440c00  ori         $a0, $v0, 0xC00
    ctx->pc = 0x1208acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    // 0x1208b0: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x1208b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1208b4: 0x244500e0  addiu       $a1, $v0, 0xE0
    ctx->pc = 0x1208b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    // 0x1208b8: 0xc04a3d0  jal         func_128F40
    ctx->pc = 0x1208B8u;
    SET_GPR_U32(ctx, 31, 0x1208C0u);
    ctx->pc = 0x1208BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1208B8u;
    // 0x1208bc: 0x24460080  addiu       $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F40u, 0x1208B8u, 0x1208C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208C0u;
label_1208c0:
    // 0x1208c0: 0x8f838758  lw          $v1, -0x78A8($gp)
    ctx->pc = 0x1208c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x1208c4: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1208c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1208c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1208c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1208cc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1208ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1208d0: 0x3402fffe  ori         $v0, $zero, 0xFFFE
    ctx->pc = 0x1208d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1208d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1208d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1208d8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1208d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1208dc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1208DCu;
    {
        const bool branch_taken_0x1208dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1208dc) {
            ctx->pc = 0x120904u;
            goto label_120904;
        }
    }
    ctx->pc = 0x1208E4u;
    // 0x1208e4: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1208e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1208e8: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1208e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1208ec: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x1208ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1208f0: 0x34460c00  ori         $a2, $v0, 0xC00
    ctx->pc = 0x1208f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    // 0x1208f4: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x1208F4u;
    SET_GPR_U32(ctx, 31, 0x1208FCu);
    ctx->pc = 0x1208F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1208F4u;
    // 0x1208f8: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x1208F4u, 0x1208FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1208FCu;
label_1208fc:
    // 0x1208fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1208FCu;
    {
        const bool branch_taken_0x1208fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208FCu;
        // 0x120900: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1208fc) {
            ctx->pc = 0x12091Cu;
            goto label_12091c;
        }
    }
    ctx->pc = 0x120904u;
label_120904:
    // 0x120904: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120908: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x12090c: 0x34450c00  ori         $a1, $v0, 0xC00
    ctx->pc = 0x12090cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    // 0x120910: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x120910u;
    SET_GPR_U32(ctx, 31, 0x120918u);
    ctx->pc = 0x120914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120910u;
    // 0x120914: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x120910u, 0x120918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120918u;
label_120918:
    // 0x120918: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x120918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_12091c:
    // 0x12091c: 0x146000c4  bnez        $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x12091Cu;
    {
        const bool branch_taken_0x12091c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12091c) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x120924u;
    // 0x120924: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120928: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x120928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x12092c: 0x703821  addu        $a3, $v1, $s0
    ctx->pc = 0x12092cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120930: 0x24e60040  addiu       $a2, $a3, 0x40
    ctx->pc = 0x120930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
label_120934:
    // 0x120934: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x120934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x120938: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x120938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x12093c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x12093cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x120940: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x120940u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x120944: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x120944u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x120948: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x120948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x12094c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12094Cu;
    {
        const bool branch_taken_0x12094c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x120950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12094Cu;
        // 0x120950: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12094c) {
            ctx->pc = 0x120934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120934;
        }
    }
    ctx->pc = 0x120954u;
    // 0x120954: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x120954u;
    {
        const bool branch_taken_0x120954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120954) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x12095Cu;
label_12095c:
    // 0x12095c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12095cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x120960: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x120960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x120964: 0x1062007b  beq         $v1, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x120964u;
    {
        const bool branch_taken_0x120964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x120968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120964u;
        // 0x120968: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120964) {
            ctx->pc = 0x120B54u;
            goto label_120b54;
        }
    }
    ctx->pc = 0x12096Cu;
    // 0x12096c: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x12096cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120970: 0x24c50090  addiu       $a1, $a2, 0x90
    ctx->pc = 0x120970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
    // 0x120974: 0xc04a084  jal         func_128210
    ctx->pc = 0x120974u;
    SET_GPR_U32(ctx, 31, 0x12097Cu);
    ctx->pc = 0x120978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120974u;
    // 0x120978: 0x34440c80  ori         $a0, $v0, 0xC80 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x120974u, 0x12097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12097Cu;
label_12097c:
    // 0x12097c: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x12097cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120980: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120984: 0x34440c80  ori         $a0, $v0, 0xC80
    ctx->pc = 0x120984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3200);
    // 0x120988: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x120988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x12098c: 0x244500e0  addiu       $a1, $v0, 0xE0
    ctx->pc = 0x12098cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    // 0x120990: 0xc04a3d0  jal         func_128F40
    ctx->pc = 0x120990u;
    SET_GPR_U32(ctx, 31, 0x120998u);
    ctx->pc = 0x120994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120990u;
    // 0x120994: 0x24460080  addiu       $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F40u, 0x120990u, 0x120998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120998u;
label_120998:
    // 0x120998: 0x8f838758  lw          $v1, -0x78A8($gp)
    ctx->pc = 0x120998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x12099c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x12099cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1209a0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1209a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1209a4: 0x28840  sll         $s1, $v0, 1
    ctx->pc = 0x1209a4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1209a8: 0x3402fffe  ori         $v0, $zero, 0xFFFE
    ctx->pc = 0x1209a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1209ac: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1209acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1209b0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1209b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1209b4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1209B4u;
    {
        const bool branch_taken_0x1209b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1209b4) {
            ctx->pc = 0x1209DCu;
            goto label_1209dc;
        }
    }
    ctx->pc = 0x1209BCu;
    // 0x1209bc: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1209bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1209c0: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1209c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1209c4: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x1209c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1209c8: 0x34460c80  ori         $a2, $v0, 0xC80
    ctx->pc = 0x1209c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3200);
    // 0x1209cc: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x1209CCu;
    SET_GPR_U32(ctx, 31, 0x1209D4u);
    ctx->pc = 0x1209D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1209CCu;
    // 0x1209d0: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x1209CCu, 0x1209D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1209D4u;
label_1209d4:
    // 0x1209d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1209D4u;
    {
        const bool branch_taken_0x1209d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1209D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1209D4u;
        // 0x1209d8: 0x8f838754  lw          $v1, -0x78AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1209d4) {
            ctx->pc = 0x1209F4u;
            goto label_1209f4;
        }
    }
    ctx->pc = 0x1209DCu;
label_1209dc:
    // 0x1209dc: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1209dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x1209e0: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1209e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1209e4: 0x34450c80  ori         $a1, $v0, 0xC80
    ctx->pc = 0x1209e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3200);
    // 0x1209e8: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x1209E8u;
    SET_GPR_U32(ctx, 31, 0x1209F0u);
    ctx->pc = 0x1209ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1209E8u;
    // 0x1209ec: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x1209E8u, 0x1209F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1209F0u;
label_1209f0:
    // 0x1209f0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x1209f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
label_1209f4:
    // 0x1209f4: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1209f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1209f8: 0x34440cc0  ori         $a0, $v0, 0xCC0
    ctx->pc = 0x1209f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3264);
    // 0x1209fc: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x1209fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120a00: 0xc04a084  jal         func_128210
    ctx->pc = 0x120A00u;
    SET_GPR_U32(ctx, 31, 0x120A08u);
    ctx->pc = 0x120A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A00u;
    // 0x120a04: 0x244500b0  addiu       $a1, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x120A00u, 0x120A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A08u;
label_120a08:
    // 0x120a08: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120a0c: 0x34440cc0  ori         $a0, $v0, 0xCC0
    ctx->pc = 0x120a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3264);
    // 0x120a10: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x120a10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x120a14: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x120A14u;
    SET_GPR_U32(ctx, 31, 0x120A1Cu);
    ctx->pc = 0x120A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A14u;
    // 0x120a18: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x120A14u, 0x120A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A1Cu;
label_120a1c:
    // 0x120a1c: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120a20: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120a24: 0x34440cc0  ori         $a0, $v0, 0xCC0
    ctx->pc = 0x120a24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3264);
    // 0x120a28: 0xc04a404  jal         func_129010
    ctx->pc = 0x120A28u;
    SET_GPR_U32(ctx, 31, 0x120A30u);
    ctx->pc = 0x120A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A28u;
    // 0x120a2c: 0x702821  addu        $a1, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129010u, 0x120A28u, 0x120A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A30u;
label_120a30:
    // 0x120a30: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120a34: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120a38: 0x34450cc0  ori         $a1, $v0, 0xCC0
    ctx->pc = 0x120a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3264);
    // 0x120a3c: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x120a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120a40: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x120a40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x120a44: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120a48: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x120a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120a4c: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x120a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x120a50: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120a54: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x120a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120a58: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x120a58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
    // 0x120a5c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120a60: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x120a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x120a64: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x120A64u;
    SET_GPR_U32(ctx, 31, 0x120A6Cu);
    ctx->pc = 0x120A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A64u;
    // 0x120a68: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x120A64u, 0x120A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A6Cu;
label_120a6c:
    // 0x120a6c: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x120a6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x120a70: 0x1460006f  bnez        $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x120A70u;
    {
        const bool branch_taken_0x120a70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x120a70) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x120A78u;
    // 0x120a78: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120a7c: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120a80: 0x34440d40  ori         $a0, $v0, 0xD40
    ctx->pc = 0x120a80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3392);
    // 0x120a84: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x120a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120a88: 0xc04a1cc  jal         func_128730
    ctx->pc = 0x120A88u;
    SET_GPR_U32(ctx, 31, 0x120A90u);
    ctx->pc = 0x120A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A88u;
    // 0x120a8c: 0x24450090  addiu       $a1, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128730u, 0x120A88u, 0x120A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A90u;
label_120a90:
    // 0x120a90: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120a94: 0x34440c40  ori         $a0, $v0, 0xC40
    ctx->pc = 0x120a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3136);
    // 0x120a98: 0xc04a084  jal         func_128210
    ctx->pc = 0x120A98u;
    SET_GPR_U32(ctx, 31, 0x120AA0u);
    ctx->pc = 0x120A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A98u;
    // 0x120a9c: 0x34450d40  ori         $a1, $v0, 0xD40 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3392);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x120A98u, 0x120AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120AA0u;
label_120aa0:
    // 0x120aa0: 0x8f838758  lw          $v1, -0x78A8($gp)
    ctx->pc = 0x120aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x120aa4: 0x3402fffe  ori         $v0, $zero, 0xFFFE
    ctx->pc = 0x120aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x120aa8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x120aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x120aac: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x120aacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x120ab0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x120AB0u;
    {
        const bool branch_taken_0x120ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x120ab0) {
            ctx->pc = 0x120ADCu;
            goto label_120adc;
        }
    }
    ctx->pc = 0x120AB8u;
    // 0x120ab8: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120abc: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120ac0: 0x34460c40  ori         $a2, $v0, 0xC40
    ctx->pc = 0x120ac0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3136);
    // 0x120ac4: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x120ac4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x120ac8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x120ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120acc: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x120ACCu;
    SET_GPR_U32(ctx, 31, 0x120AD4u);
    ctx->pc = 0x120AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120ACCu;
    // 0x120ad0: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x120ACCu, 0x120AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120AD4u;
label_120ad4:
    // 0x120ad4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x120AD4u;
    {
        const bool branch_taken_0x120ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120AD4u;
        // 0x120ad8: 0x8f838754  lw          $v1, -0x78AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120ad4) {
            ctx->pc = 0x120AF8u;
            goto label_120af8;
        }
    }
    ctx->pc = 0x120ADCu;
label_120adc:
    // 0x120adc: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120ae0: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120ae4: 0x34450c40  ori         $a1, $v0, 0xC40
    ctx->pc = 0x120ae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3136);
    // 0x120ae8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x120ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120aec: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x120AECu;
    SET_GPR_U32(ctx, 31, 0x120AF4u);
    ctx->pc = 0x120AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120AECu;
    // 0x120af0: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x120AECu, 0x120AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120AF4u;
label_120af4:
    // 0x120af4: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
label_120af8:
    // 0x120af8: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120afc: 0x34440cc0  ori         $a0, $v0, 0xCC0
    ctx->pc = 0x120afcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3264);
    // 0x120b00: 0xc04a404  jal         func_129010
    ctx->pc = 0x120B00u;
    SET_GPR_U32(ctx, 31, 0x120B08u);
    ctx->pc = 0x120B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B00u;
    // 0x120b04: 0x702821  addu        $a1, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129010u, 0x120B00u, 0x120B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B08u;
label_120b08:
    // 0x120b08: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120b0c: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120b10: 0x34450cc0  ori         $a1, $v0, 0xCC0
    ctx->pc = 0x120b10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3264);
    // 0x120b14: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x120b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x120b18: 0xac400070  sw          $zero, 0x70($v0)
    ctx->pc = 0x120b18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 0));
    // 0x120b1c: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120b20: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x120b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120b24: 0xac400074  sw          $zero, 0x74($v0)
    ctx->pc = 0x120b24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 0));
    // 0x120b28: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120b2c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x120b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x120b30: 0xac400078  sw          $zero, 0x78($v0)
    ctx->pc = 0x120b30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 120), GPR_U32(ctx, 0));
    // 0x120b34: 0x8f828754  lw          $v0, -0x78AC($gp)
    ctx->pc = 0x120b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120b38: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x120b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x120b3c: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x120b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x120b40: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x120B40u;
    SET_GPR_U32(ctx, 31, 0x120B48u);
    ctx->pc = 0x120B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B40u;
    // 0x120b44: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x120B40u, 0x120B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B48u;
label_120b48:
    // 0x120b48: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x120B48u;
    {
        const bool branch_taken_0x120b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120b48) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x120B50u;
label_120b50:
    // 0x120b50: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x120b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_120b54:
    // 0x120b54: 0x30834000  andi        $v1, $a0, 0x4000
    ctx->pc = 0x120b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x120b58: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x120B58u;
    {
        const bool branch_taken_0x120b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x120B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120B58u;
        // 0x120b5c: 0x3c027000  lui         $v0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120b58) {
            ctx->pc = 0x120B78u;
            goto label_120b78;
        }
    }
    ctx->pc = 0x120B60u;
    // 0x120b60: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x120b60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x120b64: 0xc04a2a8  jal         func_128AA0
    ctx->pc = 0x120B64u;
    SET_GPR_U32(ctx, 31, 0x120B6Cu);
    ctx->pc = 0x120B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B64u;
    // 0x120b68: 0x248500e0  addiu       $a1, $a0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AA0u, 0x120B64u, 0x120B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B6Cu;
label_120b6c:
    // 0x120b6c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x120B6Cu;
    {
        const bool branch_taken_0x120b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120b6c) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x120B74u;
label_120b74:
    // 0x120b74: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
label_120b78:
    // 0x120b78: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x120B78u;
    SET_GPR_U32(ctx, 31, 0x120B80u);
    ctx->pc = 0x120B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B78u;
    // 0x120b7c: 0x34440c00  ori         $a0, $v0, 0xC00 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x120B78u, 0x120B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B80u;
label_120b80:
    // 0x120b80: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120b84: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120b88: 0x34440c00  ori         $a0, $v0, 0xC00
    ctx->pc = 0x120b88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    // 0x120b8c: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x120b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120b90: 0x244500e0  addiu       $a1, $v0, 0xE0
    ctx->pc = 0x120b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    // 0x120b94: 0xc04a3d0  jal         func_128F40
    ctx->pc = 0x120B94u;
    SET_GPR_U32(ctx, 31, 0x120B9Cu);
    ctx->pc = 0x120B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120B94u;
    // 0x120b98: 0x24460080  addiu       $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F40u, 0x120B94u, 0x120B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120B9Cu;
label_120b9c:
    // 0x120b9c: 0x8f838758  lw          $v1, -0x78A8($gp)
    ctx->pc = 0x120b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x120ba0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x120ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x120ba4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x120ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x120ba8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x120ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x120bac: 0x3402fffe  ori         $v0, $zero, 0xFFFE
    ctx->pc = 0x120bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x120bb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x120bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x120bb4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x120bb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x120bb8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x120BB8u;
    {
        const bool branch_taken_0x120bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x120bb8) {
            ctx->pc = 0x120BE0u;
            goto label_120be0;
        }
    }
    ctx->pc = 0x120BC0u;
    // 0x120bc0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120bc4: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120bc8: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x120bc8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x120bcc: 0x34460c00  ori         $a2, $v0, 0xC00
    ctx->pc = 0x120bccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    // 0x120bd0: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x120BD0u;
    SET_GPR_U32(ctx, 31, 0x120BD8u);
    ctx->pc = 0x120BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120BD0u;
    // 0x120bd4: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x120BD0u, 0x120BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120BD8u;
label_120bd8:
    // 0x120bd8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x120BD8u;
    {
        const bool branch_taken_0x120bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120BD8u;
        // 0x120bdc: 0x324300ff  andi        $v1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x120bd8) {
            ctx->pc = 0x120BF8u;
            goto label_120bf8;
        }
    }
    ctx->pc = 0x120BE0u;
label_120be0:
    // 0x120be0: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120be4: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x120be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x120be8: 0x34450c00  ori         $a1, $v0, 0xC00
    ctx->pc = 0x120be8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    // 0x120bec: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x120BECu;
    SET_GPR_U32(ctx, 31, 0x120BF4u);
    ctx->pc = 0x120BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120BECu;
    // 0x120bf0: 0x702021  addu        $a0, $v1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x120BECu, 0x120BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120BF4u;
label_120bf4:
    // 0x120bf4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x120bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_120bf8:
    // 0x120bf8: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x120BF8u;
    {
        const bool branch_taken_0x120bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x120bf8) {
            ctx->pc = 0x120C30u;
            goto label_120c30;
        }
    }
    ctx->pc = 0x120C00u;
    // 0x120c00: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x120c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x120c04: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x120c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x120c08: 0x703821  addu        $a3, $v1, $s0
    ctx->pc = 0x120c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x120c0c: 0x24e60040  addiu       $a2, $a3, 0x40
    ctx->pc = 0x120c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
label_120c10:
    // 0x120c10: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x120c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x120c14: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x120c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x120c18: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x120c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x120c1c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x120c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x120c20: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x120c20u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x120c24: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x120c24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x120c28: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x120C28u;
    {
        const bool branch_taken_0x120c28 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x120C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C28u;
        // 0x120c2c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120c28) {
            ctx->pc = 0x120C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120c10;
        }
    }
    ctx->pc = 0x120C30u;
label_120c30:
    // 0x120c30: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x120c30u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_120c34:
    // 0x120c34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x120c34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x120c38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x120c38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x120c3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x120c3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x120c40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x120c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x120c44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x120c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x120c48: 0x3e00008  jr          $ra
    ctx->pc = 0x120C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120C48u;
        // 0x120c4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120C50u;
}
