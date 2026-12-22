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

// Function: sub_00118438
// Address: 0x118438 - 0x119950
void sub_00118438_0x118438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118438_0x118438");
#endif

    switch (ctx->pc) {
        case 0x118478u: goto label_118478;
        case 0x1184acu: goto label_1184ac;
        case 0x1184e8u: goto label_1184e8;
        case 0x1184f0u: goto label_1184f0;
        case 0x118518u: goto label_118518;
        case 0x118520u: goto label_118520;
        case 0x118540u: goto label_118540;
        case 0x1185acu: goto label_1185ac;
        case 0x1185ecu: goto label_1185ec;
        case 0x1185f4u: goto label_1185f4;
        case 0x1185f8u: goto label_1185f8;
        case 0x1185fcu: goto label_1185fc;
        case 0x118610u: goto label_118610;
        case 0x118638u: goto label_118638;
        case 0x118650u: goto label_118650;
        case 0x118660u: goto label_118660;
        case 0x118684u: goto label_118684;
        case 0x118698u: goto label_118698;
        case 0x1186d0u: goto label_1186d0;
        case 0x1186e8u: goto label_1186e8;
        case 0x118724u: goto label_118724;
        case 0x118730u: goto label_118730;
        case 0x118738u: goto label_118738;
        case 0x118768u: goto label_118768;
        case 0x118778u: goto label_118778;
        case 0x118788u: goto label_118788;
        case 0x1187b4u: goto label_1187b4;
        case 0x1187bcu: goto label_1187bc;
        case 0x1187ccu: goto label_1187cc;
        case 0x1187ecu: goto label_1187ec;
        case 0x118808u: goto label_118808;
        case 0x118818u: goto label_118818;
        case 0x118834u: goto label_118834;
        case 0x118848u: goto label_118848;
        case 0x118878u: goto label_118878;
        case 0x118888u: goto label_118888;
        case 0x118898u: goto label_118898;
        case 0x1188b8u: goto label_1188b8;
        case 0x1188c0u: goto label_1188c0;
        case 0x1188d4u: goto label_1188d4;
        case 0x1188fcu: goto label_1188fc;
        case 0x118960u: goto label_118960;
        case 0x11898cu: goto label_11898c;
        case 0x1189c0u: goto label_1189c0;
        case 0x1189d4u: goto label_1189d4;
        case 0x1189fcu: goto label_1189fc;
        case 0x118a18u: goto label_118a18;
        case 0x118a34u: goto label_118a34;
        case 0x118a48u: goto label_118a48;
        case 0x118a64u: goto label_118a64;
        case 0x118a74u: goto label_118a74;
        case 0x118a80u: goto label_118a80;
        case 0x118aa4u: goto label_118aa4;
        case 0x118accu: goto label_118acc;
        case 0x118ae0u: goto label_118ae0;
        case 0x118ae8u: goto label_118ae8;
        case 0x118af0u: goto label_118af0;
        case 0x118af8u: goto label_118af8;
        case 0x118b14u: goto label_118b14;
        case 0x118b24u: goto label_118b24;
        case 0x118b30u: goto label_118b30;
        case 0x118b3cu: goto label_118b3c;
        case 0x118b60u: goto label_118b60;
        case 0x118b70u: goto label_118b70;
        case 0x118be0u: goto label_118be0;
        case 0x118be8u: goto label_118be8;
        case 0x118bf8u: goto label_118bf8;
        case 0x118c34u: goto label_118c34;
        case 0x118c48u: goto label_118c48;
        case 0x118c54u: goto label_118c54;
        case 0x118c70u: goto label_118c70;
        case 0x118c88u: goto label_118c88;
        case 0x118ca4u: goto label_118ca4;
        case 0x118cb0u: goto label_118cb0;
        case 0x118ce0u: goto label_118ce0;
        case 0x118cf4u: goto label_118cf4;
        case 0x118d40u: goto label_118d40;
        case 0x118d78u: goto label_118d78;
        case 0x118dbcu: goto label_118dbc;
        case 0x118e14u: goto label_118e14;
        case 0x118e28u: goto label_118e28;
        case 0x118e70u: goto label_118e70;
        case 0x118ec4u: goto label_118ec4;
        case 0x118ed4u: goto label_118ed4;
        case 0x118f08u: goto label_118f08;
        case 0x118f48u: goto label_118f48;
        case 0x118f9cu: goto label_118f9c;
        case 0x118facu: goto label_118fac;
        case 0x118fd0u: goto label_118fd0;
        case 0x119010u: goto label_119010;
        case 0x119064u: goto label_119064;
        case 0x119074u: goto label_119074;
        case 0x1190a0u: goto label_1190a0;
        case 0x1190b4u: goto label_1190b4;
        case 0x119100u: goto label_119100;
        case 0x119164u: goto label_119164;
        case 0x119188u: goto label_119188;
        case 0x1191c8u: goto label_1191c8;
        case 0x1191e8u: goto label_1191e8;
        case 0x119218u: goto label_119218;
        case 0x119264u: goto label_119264;
        case 0x1192a8u: goto label_1192a8;
        case 0x1192c8u: goto label_1192c8;
        case 0x119308u: goto label_119308;
        case 0x119328u: goto label_119328;
        case 0x119364u: goto label_119364;
        case 0x1193a8u: goto label_1193a8;
        case 0x1193f0u: goto label_1193f0;
        case 0x119418u: goto label_119418;
        case 0x119458u: goto label_119458;
        case 0x119478u: goto label_119478;
        case 0x1194b4u: goto label_1194b4;
        case 0x1194fcu: goto label_1194fc;
        case 0x119534u: goto label_119534;
        case 0x119588u: goto label_119588;
        case 0x1195dcu: goto label_1195dc;
        case 0x119644u: goto label_119644;
        case 0x119658u: goto label_119658;
        case 0x1196a0u: goto label_1196a0;
        case 0x1196b8u: goto label_1196b8;
        case 0x1196f8u: goto label_1196f8;
        case 0x119718u: goto label_119718;
        case 0x119748u: goto label_119748;
        case 0x119784u: goto label_119784;
        case 0x1197ccu: goto label_1197cc;
        case 0x1197f8u: goto label_1197f8;
        case 0x11983cu: goto label_11983c;
        case 0x119860u: goto label_119860;
        case 0x119898u: goto label_119898;
        case 0x1198d4u: goto label_1198d4;
        case 0x1198e8u: goto label_1198e8;
        case 0x1198fcu: goto label_1198fc;
        default: break;
    }

    ctx->pc = 0x118438u;

    // 0x118438: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x118438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x11843c: 0xffb40270  sd          $s4, 0x270($sp)
    ctx->pc = 0x11843cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 20));
    // 0x118440: 0xffb00230  sd          $s0, 0x230($sp)
    ctx->pc = 0x118440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 16));
    // 0x118444: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x118444u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118448: 0xafa501e8  sw          $a1, 0x1E8($sp)
    ctx->pc = 0x118448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 5));
    // 0x11844c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x11844cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118450: 0xffbf02c0  sd          $ra, 0x2C0($sp)
    ctx->pc = 0x118450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 704), GPR_U64(ctx, 31));
    // 0x118454: 0xffbe02b0  sd          $fp, 0x2B0($sp)
    ctx->pc = 0x118454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 688), GPR_U64(ctx, 30));
    // 0x118458: 0xffb702a0  sd          $s7, 0x2A0($sp)
    ctx->pc = 0x118458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 672), GPR_U64(ctx, 23));
    // 0x11845c: 0xffb60290  sd          $s6, 0x290($sp)
    ctx->pc = 0x11845cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 656), GPR_U64(ctx, 22));
    // 0x118460: 0xffb50280  sd          $s5, 0x280($sp)
    ctx->pc = 0x118460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 21));
    // 0x118464: 0xffb30260  sd          $s3, 0x260($sp)
    ctx->pc = 0x118464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 19));
    // 0x118468: 0xffb20250  sd          $s2, 0x250($sp)
    ctx->pc = 0x118468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 592), GPR_U64(ctx, 18));
    // 0x11846c: 0xffb10240  sd          $s1, 0x240($sp)
    ctx->pc = 0x11846cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 17));
    // 0x118470: 0xc045698  jal         func_115A60
    ctx->pc = 0x118470u;
    SET_GPR_U32(ctx, 31, 0x118478u);
    ctx->pc = 0x118474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118470u;
    // 0x118474: 0xafa401e4  sw          $a0, 0x1E4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115A60u, 0x118470u, 0x118478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118478u;
label_118478:
    // 0x118478: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x118478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11847c: 0xafa201f8  sw          $v0, 0x1F8($sp)
    ctx->pc = 0x11847cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 2));
    // 0x118480: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x118480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x118484: 0x9443000c  lhu         $v1, 0xC($v0)
    ctx->pc = 0x118484u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x118488: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x118488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x11848c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11848Cu;
    {
        const bool branch_taken_0x11848c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11848Cu;
        // 0x118490: 0xafa001d8  sw          $zero, 0x1D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11848c) {
            ctx->pc = 0x1184A4u;
            goto label_1184a4;
        }
    }
    ctx->pc = 0x118494u;
    // 0x118494: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x118494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x118498: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x118498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x11849c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11849Cu;
    {
        const bool branch_taken_0x11849c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1184A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11849Cu;
        // 0x1184a0: 0x3063001a  andi        $v1, $v1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11849c) {
            ctx->pc = 0x1184C0u;
            goto label_1184c0;
        }
    }
    ctx->pc = 0x1184A4u;
label_1184a4:
    // 0x1184a4: 0xc046710  jal         func_119C40
    ctx->pc = 0x1184A4u;
    SET_GPR_U32(ctx, 31, 0x1184ACu);
    ctx->pc = 0x1184A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1184A4u;
    // 0x1184a8: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C40u, 0x1184A4u, 0x1184ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1184ACu;
label_1184ac:
    // 0x1184ac: 0x1440051c  bnez        $v0, . + 4 + (0x51C << 2)
    ctx->pc = 0x1184ACu;
    {
        const bool branch_taken_0x1184ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1184B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184ACu;
        // 0x1184b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184ac) {
            ctx->pc = 0x119920u;
            goto label_119920;
        }
    }
    ctx->pc = 0x1184B4u;
    // 0x1184b4: 0x8fa501e8  lw          $a1, 0x1E8($sp)
    ctx->pc = 0x1184b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1184b8: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x1184b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1184bc: 0x3063001a  andi        $v1, $v1, 0x1A
    ctx->pc = 0x1184bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
label_1184c0:
    // 0x1184c0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1184c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1184c4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1184C4u;
    {
        const bool branch_taken_0x1184c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1184C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184C4u;
        // 0x1184c8: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184c4) {
            ctx->pc = 0x1184F0u;
            goto label_1184f0;
        }
    }
    ctx->pc = 0x1184CCu;
    // 0x1184cc: 0x8fa601e8  lw          $a2, 0x1E8($sp)
    ctx->pc = 0x1184ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1184d0: 0x84c2000e  lh          $v0, 0xE($a2)
    ctx->pc = 0x1184d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x1184d4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1184D4u;
    {
        const bool branch_taken_0x1184d4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1184D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184D4u;
        // 0x1184d8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184d4) {
            ctx->pc = 0x1184F0u;
            goto label_1184f0;
        }
    }
    ctx->pc = 0x1184DCu;
    // 0x1184dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1184dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1184e0: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1184E0u;
    SET_GPR_U32(ctx, 31, 0x1184E8u);
    ctx->pc = 0x1184E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1184E0u;
    // 0x1184e4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1184E0u, 0x1184E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1184E8u;
label_1184e8:
    // 0x1184e8: 0x1000050e  b           . + 4 + (0x50E << 2)
    ctx->pc = 0x1184E8u;
    {
        const bool branch_taken_0x1184e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1184ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184E8u;
        // 0x1184ec: 0xdfbf02c0  ld          $ra, 0x2C0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184e8) {
            ctx->pc = 0x119924u;
            goto label_119924;
        }
    }
    ctx->pc = 0x1184F0u;
label_1184f0:
    // 0x1184f0: 0x27a201d4  addiu       $v0, $sp, 0x1D4
    ctx->pc = 0x1184f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x1184f4: 0x27a301d8  addiu       $v1, $sp, 0x1D8
    ctx->pc = 0x1184f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x1184f8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1184f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1184fc: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x1184fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x118500: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x118500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x118504: 0xafb001ec  sw          $s0, 0x1EC($sp)
    ctx->pc = 0x118504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 16));
    // 0x118508: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x118508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x11850c: 0xafa20218  sw          $v0, 0x218($sp)
    ctx->pc = 0x11850cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
    // 0x118510: 0xafa3021c  sw          $v1, 0x21C($sp)
    ctx->pc = 0x118510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 3));
    // 0x118514: 0x0  nop
    ctx->pc = 0x118514u;
    // NOP
label_118518:
    // 0x118518: 0x8fb301ec  lw          $s3, 0x1EC($sp)
    ctx->pc = 0x118518u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x11851c: 0x24120025  addiu       $s2, $zero, 0x25
    ctx->pc = 0x11851cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_118520:
    // 0x118520: 0x3c050023  lui         $a1, 0x23
    ctx->pc = 0x118520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)35 << 16));
    // 0x118524: 0x3c060023  lui         $a2, 0x23
    ctx->pc = 0x118524u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)35 << 16));
    // 0x118528: 0x8ca483b4  lw          $a0, -0x7C4C($a1)
    ctx->pc = 0x118528u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2283B4u));
    // 0x11852c: 0x8cc783b8  lw          $a3, -0x7C48($a2)
    ctx->pc = 0x11852cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x2283B8u));
    // 0x118530: 0x8fa50218  lw          $a1, 0x218($sp)
    ctx->pc = 0x118530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x118534: 0x8fa601ec  lw          $a2, 0x1EC($sp)
    ctx->pc = 0x118534u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118538: 0xc045982  jal         func_116608
    ctx->pc = 0x118538u;
    SET_GPR_U32(ctx, 31, 0x118540u);
    ctx->pc = 0x11853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118538u;
    // 0x11853c: 0x8fa8021c  lw          $t0, 0x21C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116608u, 0x118538u, 0x118540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118540u;
label_118540:
    // 0x118540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x118540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118544: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x118544u;
    {
        const bool branch_taken_0x118544 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x118548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118544u;
        // 0x118548: 0x8fa301ec  lw          $v1, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118544) {
            ctx->pc = 0x118564u;
            goto label_118564;
        }
    }
    ctx->pc = 0x11854Cu;
    // 0x11854c: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x11854cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x118550: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x118550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x118554: 0x1452fff2  bne         $v0, $s2, . + 4 + (-0xE << 2)
    ctx->pc = 0x118554u;
    {
        const bool branch_taken_0x118554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x118558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118554u;
        // 0x118558: 0xafa301ec  sw          $v1, 0x1EC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118554) {
            ctx->pc = 0x118520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118520;
        }
    }
    ctx->pc = 0x11855Cu;
    // 0x11855c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x11855cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x118560: 0xafa301ec  sw          $v1, 0x1EC($sp)
    ctx->pc = 0x118560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 3));
label_118564:
    // 0x118564: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x118564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118568: 0x939023  subu        $s2, $a0, $s3
    ctx->pc = 0x118568u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x11856c: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x11856Cu;
    {
        const bool branch_taken_0x11856c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x11856c) {
            ctx->pc = 0x1185C0u;
            goto label_1185c0;
        }
    }
    ctx->pc = 0x118574u;
    // 0x118574: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x118574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x118578: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x118578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x11857c: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x11857cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x118580: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x118580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118584: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x118584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x118588: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x118588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x11858c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11858cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x118590: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x118590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x118594: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x118594u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118598: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x118598u;
    {
        const bool branch_taken_0x118598 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118598u;
        // 0x11859c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118598) {
            ctx->pc = 0x1185B4u;
            goto label_1185b4;
        }
    }
    ctx->pc = 0x1185A0u;
    // 0x1185a0: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1185a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1185a4: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1185A4u;
    SET_GPR_U32(ctx, 31, 0x1185ACu);
    ctx->pc = 0x1185A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1185A4u;
    // 0x1185a8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1185A4u, 0x1185ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1185ACu;
label_1185ac:
    // 0x1185ac: 0x144004d6  bnez        $v0, . + 4 + (0x4D6 << 2)
    ctx->pc = 0x1185ACu;
    {
        const bool branch_taken_0x1185ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1185B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1185ACu;
        // 0x1185b0: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1185ac) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x1185B4u;
label_1185b4:
    // 0x1185b4: 0x8fa501f0  lw          $a1, 0x1F0($sp)
    ctx->pc = 0x1185b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1185b8: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x1185b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1185bc: 0xafa501f0  sw          $a1, 0x1F0($sp)
    ctx->pc = 0x1185bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 5));
label_1185c0:
    // 0x1185c0: 0x1a0004c9  blez        $s0, . + 4 + (0x4C9 << 2)
    ctx->pc = 0x1185C0u;
    {
        const bool branch_taken_0x1185c0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1185C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1185C0u;
        // 0x1185c4: 0x8fa601ec  lw          $a2, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1185c0) {
            ctx->pc = 0x1198E8u;
            goto label_1198e8;
        }
    }
    ctx->pc = 0x1185C8u;
    // 0x1185c8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1185c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185cc: 0xafa0020c  sw          $zero, 0x20C($sp)
    ctx->pc = 0x1185ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 0));
    // 0x1185d0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x1185d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1185d4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1185d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1185d8: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x1185d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
    // 0x1185dc: 0xafa601ec  sw          $a2, 0x1EC($sp)
    ctx->pc = 0x1185dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 6));
    // 0x1185e0: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x1185e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
    // 0x1185e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1185E4u;
    {
        const bool branch_taken_0x1185e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1185E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1185E4u;
        // 0x1185e8: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1185e4) {
            ctx->pc = 0x1185FCu;
            goto label_1185fc;
        }
    }
    ctx->pc = 0x1185ECu;
label_1185ec:
    // 0x1185ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1185ECu;
    {
        const bool branch_taken_0x1185ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1185F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1185ECu;
        // 0x1185f0: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1185ec) {
            ctx->pc = 0x1185FCu;
            goto label_1185fc;
        }
    }
    ctx->pc = 0x1185F4u;
label_1185f4:
    // 0x1185f4: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x1185f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
label_1185f8:
    // 0x1185f8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1185f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1185fc:
    // 0x1185fc: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x1185fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x118600: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x118600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118604: 0x2be03  sra         $s7, $v0, 24
    ctx->pc = 0x118604u;
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 2), 24));
    // 0x118608: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x118608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11860c: 0xafa401ec  sw          $a0, 0x1EC($sp)
    ctx->pc = 0x11860cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 4));
label_118610:
    // 0x118610: 0x26e3ffe0  addiu       $v1, $s7, -0x20
    ctx->pc = 0x118610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967264));
    // 0x118614: 0x2c620059  sltiu       $v0, $v1, 0x59
    ctx->pc = 0x118614u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
    // 0x118618: 0x104001b6  beqz        $v0, . + 4 + (0x1B6 << 2)
    ctx->pc = 0x118618u;
    {
        const bool branch_taken_0x118618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118618u;
        // 0x11861c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118618) {
            ctx->pc = 0x118CF4u;
            goto label_118cf4;
        }
    }
    ctx->pc = 0x118620u;
    // 0x118620: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x118620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x118624: 0x24424980  addiu       $v0, $v0, 0x4980
    ctx->pc = 0x118624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18816));
    // 0x118628: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x118628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11862c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x11862cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x118630: 0x800008  jr          $a0
    ctx->pc = 0x118630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x118638u: goto label_118638;
            case 0x118650u: goto label_118650;
            case 0x118660u: goto label_118660;
            case 0x118678u: goto label_118678;
            case 0x118684u: goto label_118684;
            case 0x118698u: goto label_118698;
            case 0x118724u: goto label_118724;
            case 0x118730u: goto label_118730;
            case 0x118768u: goto label_118768;
            case 0x118778u: goto label_118778;
            case 0x118788u: goto label_118788;
            case 0x1187BCu: goto label_1187bc;
            case 0x1187CCu: goto label_1187cc;
            case 0x1187ECu: goto label_1187ec;
            case 0x1187F0u: goto label_1187f0;
            case 0x118834u: goto label_118834;
            case 0x1189FCu: goto label_1189fc;
            case 0x118A48u: goto label_118a48;
            case 0x118A4Cu: goto label_118a4c;
            case 0x118A80u: goto label_118a80;
            case 0x118AA4u: goto label_118aa4;
            case 0x118AF8u: goto label_118af8;
            case 0x118AFCu: goto label_118afc;
            case 0x118B30u: goto label_118b30;
            case 0x118B3Cu: goto label_118b3c;
            case 0x118CF4u: goto label_118cf4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118630u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x118638u;
label_118638:
    // 0x118638: 0x83a201d1  lb          $v0, 0x1D1($sp)
    ctx->pc = 0x118638u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x11863c: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x11863Cu;
    {
        const bool branch_taken_0x11863c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11863Cu;
        // 0x118640: 0x8fa201ec  lw          $v0, 0x1EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11863c) {
            ctx->pc = 0x1185ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185ec;
        }
    }
    ctx->pc = 0x118644u;
    // 0x118644: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x118644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118648: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x118648u;
    {
        const bool branch_taken_0x118648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118648u;
        // 0x11864c: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118648) {
            ctx->pc = 0x11868Cu;
            goto label_11868c;
        }
    }
    ctx->pc = 0x118650u;
label_118650:
    // 0x118650: 0x8fa601ec  lw          $a2, 0x1EC($sp)
    ctx->pc = 0x118650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118654: 0x37de0001  ori         $fp, $fp, 0x1
    ctx->pc = 0x118654u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)1);
    // 0x118658: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x118658u;
    {
        const bool branch_taken_0x118658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118658u;
        // 0x11865c: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118658) {
            ctx->pc = 0x1185FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185fc;
        }
    }
    ctx->pc = 0x118660u;
label_118660:
    // 0x118660: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118664: 0x8e82fff8  lw          $v0, -0x8($s4)
    ctx->pc = 0x118664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x118668: 0x441ffe2  bgez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x118668u;
    {
        const bool branch_taken_0x118668 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x11866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118668u;
        // 0x11866c: 0xafa201f4  sw          $v0, 0x1F4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118668) {
            ctx->pc = 0x1185F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185f4;
        }
    }
    ctx->pc = 0x118670u;
    // 0x118670: 0x21023  negu        $v0, $v0
    ctx->pc = 0x118670u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x118674: 0xafa201f4  sw          $v0, 0x1F4($sp)
    ctx->pc = 0x118674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
label_118678:
    // 0x118678: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x118678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x11867c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x11867Cu;
    {
        const bool branch_taken_0x11867c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11867Cu;
        // 0x118680: 0x37de0004  ori         $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11867c) {
            ctx->pc = 0x1185F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185f8;
        }
    }
    ctx->pc = 0x118684u;
label_118684:
    // 0x118684: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x118684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118688: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x118688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_11868c:
    // 0x11868c: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x11868cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x118690: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x118690u;
    {
        const bool branch_taken_0x118690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118690u;
        // 0x118694: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118690) {
            ctx->pc = 0x1185FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185fc;
        }
    }
    ctx->pc = 0x118698u;
label_118698:
    // 0x118698: 0x8fa601ec  lw          $a2, 0x1EC($sp)
    ctx->pc = 0x118698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x11869c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x11869cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1186a0: 0x80d70000  lb          $s7, 0x0($a2)
    ctx->pc = 0x1186a0u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1186a4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1186a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1186a8: 0x16e20009  bne         $s7, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1186A8u;
    {
        const bool branch_taken_0x1186a8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x1186ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1186A8u;
        // 0x1186ac: 0xafa601ec  sw          $a2, 0x1EC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1186a8) {
            ctx->pc = 0x1186D0u;
            goto label_1186d0;
        }
    }
    ctx->pc = 0x1186B0u;
    // 0x1186b0: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1186b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1186b4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1186b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1186b8: 0x8e90fff8  lw          $s0, -0x8($s4)
    ctx->pc = 0x1186b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x1186bc: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x1186bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1186c0: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x1186c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1186c4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1186c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1186c8: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1186C8u;
    {
        const bool branch_taken_0x1186c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1186CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1186C8u;
        // 0x1186cc: 0x202900b  movn        $s2, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1186c8) {
            ctx->pc = 0x1185FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185fc;
        }
    }
    ctx->pc = 0x1186D0u;
label_1186d0:
    // 0x1186d0: 0x26e2ffd0  addiu       $v0, $s7, -0x30
    ctx->pc = 0x1186d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967248));
    // 0x1186d4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1186d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1186d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1186D8u;
    {
        const bool branch_taken_0x1186d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1186DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1186D8u;
        // 0x1186dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1186d8) {
            ctx->pc = 0x118710u;
            goto label_118710;
        }
    }
    ctx->pc = 0x1186E0u;
    // 0x1186e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1186e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1186e4: 0x2031018  mult        $v0, $s0, $v1
    ctx->pc = 0x1186e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1186e8:
    // 0x1186e8: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x1186e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x1186ec: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x1186ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1186f0: 0x8fa201ec  lw          $v0, 0x1EC($sp)
    ctx->pc = 0x1186f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1186f4: 0x80570000  lb          $s7, 0x0($v0)
    ctx->pc = 0x1186f4u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1186f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1186f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1186fc: 0xafa201ec  sw          $v0, 0x1EC($sp)
    ctx->pc = 0x1186fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 2));
    // 0x118700: 0x26e2ffd0  addiu       $v0, $s7, -0x30
    ctx->pc = 0x118700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967248));
    // 0x118704: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x118704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x118708: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x118708u;
    {
        const bool branch_taken_0x118708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118708u;
        // 0x11870c: 0x2031018  mult        $v0, $s0, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x118708) {
            ctx->pc = 0x1186E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1186e8;
        }
    }
    ctx->pc = 0x118710u;
label_118710:
    // 0x118710: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x118710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x118714: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x118714u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x118718: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x118718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11871c: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x11871Cu;
    {
        const bool branch_taken_0x11871c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11871Cu;
        // 0x118720: 0x202900b  movn        $s2, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11871c) {
            ctx->pc = 0x118610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118610;
        }
    }
    ctx->pc = 0x118724u;
label_118724:
    // 0x118724: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x118724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118728: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x118728u;
    {
        const bool branch_taken_0x118728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118728u;
        // 0x11872c: 0x37de0080  ori         $fp, $fp, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118728) {
            ctx->pc = 0x1185F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185f8;
        }
    }
    ctx->pc = 0x118730u;
label_118730:
    // 0x118730: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x118730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118734: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x118734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_118738:
    // 0x118738: 0x2031018  mult        $v0, $s0, $v1
    ctx->pc = 0x118738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11873c: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x11873cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118740: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x118740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x118744: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x118744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x118748: 0x80970000  lb          $s7, 0x0($a0)
    ctx->pc = 0x118748u;
    SET_GPR_S32(ctx, 23, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11874c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11874cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x118750: 0x26e2ffd0  addiu       $v0, $s7, -0x30
    ctx->pc = 0x118750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967248));
    // 0x118754: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x118754u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x118758: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x118758u;
    {
        const bool branch_taken_0x118758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118758u;
        // 0x11875c: 0xafa401ec  sw          $a0, 0x1EC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118758) {
            ctx->pc = 0x118738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118738;
        }
    }
    ctx->pc = 0x118760u;
    // 0x118760: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x118760u;
    {
        const bool branch_taken_0x118760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118760u;
        // 0x118764: 0xafb001f4  sw          $s0, 0x1F4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118760) {
            ctx->pc = 0x118610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118610;
        }
    }
    ctx->pc = 0x118768u;
label_118768:
    // 0x118768: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x118768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x11876c: 0x37de0008  ori         $fp, $fp, 0x8
    ctx->pc = 0x11876cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)8);
    // 0x118770: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x118770u;
    {
        const bool branch_taken_0x118770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118770u;
        // 0x118774: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118770) {
            ctx->pc = 0x1185FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185fc;
        }
    }
    ctx->pc = 0x118778u;
label_118778:
    // 0x118778: 0x8fa601ec  lw          $a2, 0x1EC($sp)
    ctx->pc = 0x118778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x11877c: 0x37de0040  ori         $fp, $fp, 0x40
    ctx->pc = 0x11877cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)64);
    // 0x118780: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x118780u;
    {
        const bool branch_taken_0x118780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118780u;
        // 0x118784: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118780) {
            ctx->pc = 0x1185FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185fc;
        }
    }
    ctx->pc = 0x118788u;
label_118788:
    // 0x118788: 0x8fa201ec  lw          $v0, 0x1EC($sp)
    ctx->pc = 0x118788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x11878c: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x11878cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x118790: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x118790u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x118794: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x118794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x118798: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x118798u;
    {
        const bool branch_taken_0x118798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118798u;
        // 0x11879c: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118798) {
            ctx->pc = 0x1187B4u;
            goto label_1187b4;
        }
    }
    ctx->pc = 0x1187A0u;
    // 0x1187a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1187a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1187a4: 0x37de0020  ori         $fp, $fp, 0x20
    ctx->pc = 0x1187a4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)32);
    // 0x1187a8: 0xafa501ec  sw          $a1, 0x1EC($sp)
    ctx->pc = 0x1187a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 5));
    // 0x1187ac: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x1187ACu;
    {
        const bool branch_taken_0x1187ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1187B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187ACu;
        // 0x1187b0: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187ac) {
            ctx->pc = 0x1185FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185fc;
        }
    }
    ctx->pc = 0x1187B4u;
label_1187b4:
    // 0x1187b4: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x1187B4u;
    {
        const bool branch_taken_0x1187b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1187B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187B4u;
        // 0x1187b8: 0x37de0010  ori         $fp, $fp, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187b4) {
            ctx->pc = 0x1185FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185fc;
        }
    }
    ctx->pc = 0x1187BCu;
label_1187bc:
    // 0x1187bc: 0x8fa601ec  lw          $a2, 0x1EC($sp)
    ctx->pc = 0x1187bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1187c0: 0x37de0020  ori         $fp, $fp, 0x20
    ctx->pc = 0x1187c0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)32);
    // 0x1187c4: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x1187C4u;
    {
        const bool branch_taken_0x1187c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1187C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187C4u;
        // 0x1187c8: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187c4) {
            ctx->pc = 0x1185FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1185fc;
        }
    }
    ctx->pc = 0x1187CCu;
label_1187cc:
    // 0x1187cc: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1187ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1187d0: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x1187d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1187d4: 0x9282fff8  lbu         $v0, -0x8($s4)
    ctx->pc = 0x1187d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x1187d8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1187d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1187dc: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x1187dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
    // 0x1187e0: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x1187e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1187e4: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x1187E4u;
    {
        const bool branch_taken_0x1187e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1187E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187E4u;
        // 0x1187e8: 0xa3a20060  sb          $v0, 0x60($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187e4) {
            ctx->pc = 0x118D0Cu;
            goto label_118d0c;
        }
    }
    ctx->pc = 0x1187ECu;
label_1187ec:
    // 0x1187ec: 0x37de0010  ori         $fp, $fp, 0x10
    ctx->pc = 0x1187ecu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
label_1187f0:
    // 0x1187f0: 0x33c20010  andi        $v0, $fp, 0x10
    ctx->pc = 0x1187f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x1187f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1187F4u;
    {
        const bool branch_taken_0x1187f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1187F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187F4u;
        // 0x1187f8: 0x33c20040  andi        $v0, $fp, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187f4) {
            ctx->pc = 0x118808u;
            goto label_118808;
        }
    }
    ctx->pc = 0x1187FCu;
    // 0x1187fc: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1187fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118800: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x118800u;
    {
        const bool branch_taken_0x118800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118800u;
        // 0x118804: 0xde90fff8  ld          $s0, -0x8($s4) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118800) {
            ctx->pc = 0x11881Cu;
            goto label_11881c;
        }
    }
    ctx->pc = 0x118808u;
label_118808:
    // 0x118808: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x118808u;
    {
        const bool branch_taken_0x118808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118808u;
        // 0x11880c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118808) {
            ctx->pc = 0x118818u;
            goto label_118818;
        }
    }
    ctx->pc = 0x118810u;
    // 0x118810: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118810u;
    {
        const bool branch_taken_0x118810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118810u;
        // 0x118814: 0x8690fff8  lh          $s0, -0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118810) {
            ctx->pc = 0x11881Cu;
            goto label_11881c;
        }
    }
    ctx->pc = 0x118818u;
label_118818:
    // 0x118818: 0x8e90fff8  lw          $s0, -0x8($s4)
    ctx->pc = 0x118818u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
label_11881c:
    // 0x11881c: 0x60100db  bgez        $s0, . + 4 + (0xDB << 2)
    ctx->pc = 0x11881Cu;
    {
        const bool branch_taken_0x11881c = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x118820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11881Cu;
        // 0x118820: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11881c) {
            ctx->pc = 0x118B8Cu;
            goto label_118b8c;
        }
    }
    ctx->pc = 0x118824u;
    // 0x118824: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x118824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x118828: 0x10802f  dsubu       $s0, $zero, $s0
    ctx->pc = 0x118828u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) - GPR_U64(ctx, 16));
    // 0x11882c: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x11882Cu;
    {
        const bool branch_taken_0x11882c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11882Cu;
        // 0x118830: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11882c) {
            ctx->pc = 0x118B8Cu;
            goto label_118b8c;
        }
    }
    ctx->pc = 0x118834u;
label_118834:
    // 0x118834: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x118834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x118838: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x118838u;
    {
        const bool branch_taken_0x118838 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x11883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118838u;
        // 0x11883c: 0x24020067  addiu       $v0, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118838) {
            ctx->pc = 0x118848u;
            goto label_118848;
        }
    }
    ctx->pc = 0x118840u;
    // 0x118840: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x118840u;
    {
        const bool branch_taken_0x118840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118840u;
        // 0x118844: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118840) {
            ctx->pc = 0x118860u;
            goto label_118860;
        }
    }
    ctx->pc = 0x118848u;
label_118848:
    // 0x118848: 0x12e20003  beq         $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x118848u;
    {
        const bool branch_taken_0x118848 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x11884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118848u;
        // 0x11884c: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118848) {
            ctx->pc = 0x118858u;
            goto label_118858;
        }
    }
    ctx->pc = 0x118850u;
    // 0x118850: 0x16e20004  bne         $s7, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118850u;
    {
        const bool branch_taken_0x118850 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x118854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118850u;
        // 0x118854: 0x33c20008  andi        $v0, $fp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118850) {
            ctx->pc = 0x118864u;
            goto label_118864;
        }
    }
    ctx->pc = 0x118858u;
label_118858:
    // 0x118858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x118858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11885c: 0x52900a  movz        $s2, $v0, $s2
    ctx->pc = 0x11885cu;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2));
label_118860:
    // 0x118860: 0x33c20008  andi        $v0, $fp, 0x8
    ctx->pc = 0x118860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)8);
label_118864:
    // 0x118864: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118864u;
    {
        const bool branch_taken_0x118864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118864u;
        // 0x118868: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118864) {
            ctx->pc = 0x118878u;
            goto label_118878;
        }
    }
    ctx->pc = 0x11886Cu;
    // 0x11886c: 0xde82fff8  ld          $v0, -0x8($s4)
    ctx->pc = 0x11886cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x118870: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x118870u;
    {
        const bool branch_taken_0x118870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118870u;
        // 0x118874: 0xffa20200  sd          $v0, 0x200($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118870) {
            ctx->pc = 0x118880u;
            goto label_118880;
        }
    }
    ctx->pc = 0x118878u;
label_118878:
    // 0x118878: 0xde83fff8  ld          $v1, -0x8($s4)
    ctx->pc = 0x118878u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x11887c: 0xffa30200  sd          $v1, 0x200($sp)
    ctx->pc = 0x11887cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 3));
label_118880:
    // 0x118880: 0xc044930  jal         func_1124C0
    ctx->pc = 0x118880u;
    SET_GPR_U32(ctx, 31, 0x118888u);
    ctx->pc = 0x118884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118880u;
    // 0x118884: 0xdfa40200  ld          $a0, 0x200($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1124C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1124C0u, 0x118880u, 0x118888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118888u;
label_118888:
    // 0x118888: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x118888u;
    {
        const bool branch_taken_0x118888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118888u;
        // 0x11888c: 0xdfa40200  ld          $a0, 0x200($sp) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118888) {
            ctx->pc = 0x1188B8u;
            goto label_1188b8;
        }
    }
    ctx->pc = 0x118890u;
    // 0x118890: 0xc04709e  jal         func_11C278
    ctx->pc = 0x118890u;
    SET_GPR_U32(ctx, 31, 0x118898u);
    ctx->pc = 0x118894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118890u;
    // 0x118894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x118890u, 0x118898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118898u;
label_118898:
    // 0x118898: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118898u;
    {
        const bool branch_taken_0x118898 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x11889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118898u;
        // 0x11889c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118898) {
            ctx->pc = 0x1188ACu;
            goto label_1188ac;
        }
    }
    ctx->pc = 0x1188A0u;
    // 0x1188a0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1188a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1188a4: 0xa3a201d1  sb          $v0, 0x1D1($sp)
    ctx->pc = 0x1188a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
    // 0x1188a8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1188a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1188ac:
    // 0x1188ac: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x1188acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1188b0: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x1188B0u;
    {
        const bool branch_taken_0x1188b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1188B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188B0u;
        // 0x1188b4: 0x24534900  addiu       $s3, $v0, 0x4900 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188b0) {
            ctx->pc = 0x118D08u;
            goto label_118d08;
        }
    }
    ctx->pc = 0x1188B8u;
label_1188b8:
    // 0x1188b8: 0xc044942  jal         func_112508
    ctx->pc = 0x1188B8u;
    SET_GPR_U32(ctx, 31, 0x1188C0u);
    ctx->pc = 0x1188BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1188B8u;
    // 0x1188bc: 0xdfa40200  ld          $a0, 0x200($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112508u, 0x1188B8u, 0x1188C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1188C0u;
label_1188c0:
    // 0x1188c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1188C0u;
    {
        const bool branch_taken_0x1188c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1188C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188C0u;
        // 0x1188c4: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188c0) {
            ctx->pc = 0x1188D4u;
            goto label_1188d4;
        }
    }
    ctx->pc = 0x1188C8u;
    // 0x1188c8: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x1188c8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1188cc: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x1188CCu;
    {
        const bool branch_taken_0x1188cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1188D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188CCu;
        // 0x1188d0: 0x24534908  addiu       $s3, $v0, 0x4908 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188cc) {
            ctx->pc = 0x118D08u;
            goto label_118d08;
        }
    }
    ctx->pc = 0x1188D4u;
label_1188d4:
    // 0x1188d4: 0x37de0100  ori         $fp, $fp, 0x100
    ctx->pc = 0x1188d4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)256);
    // 0x1188d8: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x1188d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1188dc: 0xdfa50200  ld          $a1, 0x200($sp)
    ctx->pc = 0x1188dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1188e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1188e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1188e4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1188e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1188e8: 0x27a801d0  addiu       $t0, $sp, 0x1D0
    ctx->pc = 0x1188e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1188ec: 0x27a901dc  addiu       $t1, $sp, 0x1DC
    ctx->pc = 0x1188ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    // 0x1188f0: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1188f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1188f4: 0xc046654  jal         func_119950
    ctx->pc = 0x1188F4u;
    SET_GPR_U32(ctx, 31, 0x1188FCu);
    ctx->pc = 0x1188F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1188F4u;
    // 0x1188f8: 0x27ab01e0  addiu       $t3, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119950u, 0x1188F4u, 0x1188FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1188FCu;
label_1188fc:
    // 0x1188fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1188fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118900: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x118900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x118904: 0x12e20003  beq         $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x118904u;
    {
        const bool branch_taken_0x118904 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x118908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118904u;
        // 0x118908: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118904) {
            ctx->pc = 0x118914u;
            goto label_118914;
        }
    }
    ctx->pc = 0x11890Cu;
    // 0x11890c: 0x16e2000c  bne         $s7, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x11890Cu;
    {
        const bool branch_taken_0x11890c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x118910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11890Cu;
        // 0x118910: 0x8fa501dc  lw          $a1, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11890c) {
            ctx->pc = 0x118940u;
            goto label_118940;
        }
    }
    ctx->pc = 0x118914u;
label_118914:
    // 0x118914: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x118914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x118918: 0x28a2fffd  slti        $v0, $a1, -0x3
    ctx->pc = 0x118918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x11891c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11891Cu;
    {
        const bool branch_taken_0x11891c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11891Cu;
        // 0x118920: 0x3ae40067  xori        $a0, $s7, 0x67 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)103);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11891c) {
            ctx->pc = 0x118930u;
            goto label_118930;
        }
    }
    ctx->pc = 0x118924u;
    // 0x118924: 0x245102a  slt         $v0, $s2, $a1
    ctx->pc = 0x118924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x118928: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x118928u;
    {
        const bool branch_taken_0x118928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x118928) {
            ctx->pc = 0x11892Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118928u;
            // 0x11892c: 0x24170067  addiu       $s7, $zero, 0x67 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118940u;
            goto label_118940;
        }
    }
    ctx->pc = 0x118930u;
label_118930:
    // 0x118930: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x118930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x118934: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x118934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x118938: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x118938u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11893c: 0x64b80b  movn        $s7, $v1, $a0
    ctx->pc = 0x11893cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3));
label_118940:
    // 0x118940: 0x2ae20066  slti        $v0, $s7, 0x66
    ctx->pc = 0x118940u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)102) ? 1 : 0);
    // 0x118944: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x118944u;
    {
        const bool branch_taken_0x118944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118944u;
        // 0x118948: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118944) {
            ctx->pc = 0x11898Cu;
            goto label_11898c;
        }
    }
    ctx->pc = 0x11894Cu;
    // 0x11894c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11894cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118950: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118954: 0xafa201dc  sw          $v0, 0x1DC($sp)
    ctx->pc = 0x118954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 2));
    // 0x118958: 0xc0466c0  jal         func_119B00
    ctx->pc = 0x118958u;
    SET_GPR_U32(ctx, 31, 0x118960u);
    ctx->pc = 0x11895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118958u;
    // 0x11895c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B00u, 0x118958u, 0x118960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118960u;
label_118960:
    // 0x118960: 0xafa20208  sw          $v0, 0x208($sp)
    ctx->pc = 0x118960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 2));
    // 0x118964: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x118964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x118968: 0x8fa40208  lw          $a0, 0x208($sp)
    ctx->pc = 0x118968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x11896c: 0x28430002  slti        $v1, $v0, 0x2
    ctx->pc = 0x11896cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x118970: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x118970u;
    {
        const bool branch_taken_0x118970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x118974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118970u;
        // 0x118974: 0x82a821  addu        $s5, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118970) {
            ctx->pc = 0x118984u;
            goto label_118984;
        }
    }
    ctx->pc = 0x118978u;
    // 0x118978: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x118978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x11897c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x11897Cu;
    {
        const bool branch_taken_0x11897c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11897Cu;
        // 0x118980: 0x83a201d0  lb          $v0, 0x1D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11897c) {
            ctx->pc = 0x1189E8u;
            goto label_1189e8;
        }
    }
    ctx->pc = 0x118984u;
label_118984:
    // 0x118984: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x118984u;
    {
        const bool branch_taken_0x118984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118984u;
        // 0x118988: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118984) {
            ctx->pc = 0x1189E4u;
            goto label_1189e4;
        }
    }
    ctx->pc = 0x11898Cu;
label_11898c:
    // 0x11898c: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x11898cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x118990: 0x16e2000b  bne         $s7, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x118990u;
    {
        const bool branch_taken_0x118990 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x118994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118990u;
        // 0x118994: 0x8fa301e0  lw          $v1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118990) {
            ctx->pc = 0x1189C0u;
            goto label_1189c0;
        }
    }
    ctx->pc = 0x118998u;
    // 0x118998: 0x18a00012  blez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x118998u;
    {
        const bool branch_taken_0x118998 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x11899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118998u;
        // 0x11899c: 0x26550002  addiu       $s5, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118998) {
            ctx->pc = 0x1189E4u;
            goto label_1189e4;
        }
    }
    ctx->pc = 0x1189A0u;
    // 0x1189a0: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1189A0u;
    {
        const bool branch_taken_0x1189a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1189A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189A0u;
        // 0x1189a4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189a0) {
            ctx->pc = 0x1189B4u;
            goto label_1189b4;
        }
    }
    ctx->pc = 0x1189A8u;
    // 0x1189a8: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x1189a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x1189ac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1189ACu;
    {
        const bool branch_taken_0x1189ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189ACu;
        // 0x1189b0: 0x83a201d0  lb          $v0, 0x1D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189ac) {
            ctx->pc = 0x1189E8u;
            goto label_1189e8;
        }
    }
    ctx->pc = 0x1189B4u;
label_1189b4:
    // 0x1189b4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1189b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1189b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1189B8u;
    {
        const bool branch_taken_0x1189b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189B8u;
        // 0x1189bc: 0x52a821  addu        $s5, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189b8) {
            ctx->pc = 0x1189E4u;
            goto label_1189e4;
        }
    }
    ctx->pc = 0x1189C0u;
label_1189c0:
    // 0x1189c0: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x1189c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1189c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1189C4u;
    {
        const bool branch_taken_0x1189c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1189C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189C4u;
        // 0x1189c8: 0x33c20001  andi        $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189c4) {
            ctx->pc = 0x1189D4u;
            goto label_1189d4;
        }
    }
    ctx->pc = 0x1189CCu;
    // 0x1189cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1189CCu;
    {
        const bool branch_taken_0x1189cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189CCu;
        // 0x1189d0: 0xa2a821  addu        $s5, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189cc) {
            ctx->pc = 0x1189E4u;
            goto label_1189e4;
        }
    }
    ctx->pc = 0x1189D4u;
label_1189d4:
    // 0x1189d4: 0x1ca00003  bgtz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1189D4u;
    {
        const bool branch_taken_0x1189d4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1189D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189D4u;
        // 0x1189d8: 0x24750001  addiu       $s5, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189d4) {
            ctx->pc = 0x1189E4u;
            goto label_1189e4;
        }
    }
    ctx->pc = 0x1189DCu;
    // 0x1189dc: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x1189dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1189e0: 0x45a823  subu        $s5, $v0, $a1
    ctx->pc = 0x1189e0u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1189e4:
    // 0x1189e4: 0x83a201d0  lb          $v0, 0x1D0($sp)
    ctx->pc = 0x1189e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
label_1189e8:
    // 0x1189e8: 0x104000c7  beqz        $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x1189E8u;
    {
        const bool branch_taken_0x1189e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189E8u;
        // 0x1189ec: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189e8) {
            ctx->pc = 0x118D08u;
            goto label_118d08;
        }
    }
    ctx->pc = 0x1189F0u;
    // 0x1189f0: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x1189f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1189f4: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x1189F4u;
    {
        const bool branch_taken_0x1189f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1189F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189F4u;
        // 0x1189f8: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189f4) {
            ctx->pc = 0x118D0Cu;
            goto label_118d0c;
        }
    }
    ctx->pc = 0x1189FCu;
label_1189fc:
    // 0x1189fc: 0x33c20010  andi        $v0, $fp, 0x10
    ctx->pc = 0x1189fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x118a00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x118A00u;
    {
        const bool branch_taken_0x118a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A00u;
        // 0x118a04: 0x8fa501f0  lw          $a1, 0x1F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a00) {
            ctx->pc = 0x118A18u;
            goto label_118a18;
        }
    }
    ctx->pc = 0x118A08u;
    // 0x118a08: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118a08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118a0c: 0x8e82fff8  lw          $v0, -0x8($s4)
    ctx->pc = 0x118a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x118a10: 0x1000fec1  b           . + 4 + (-0x13F << 2)
    ctx->pc = 0x118A10u;
    {
        const bool branch_taken_0x118a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A10u;
        // 0x118a14: 0xfc450000  sd          $a1, 0x0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a10) {
            ctx->pc = 0x118518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118518;
        }
    }
    ctx->pc = 0x118A18u;
label_118a18:
    // 0x118a18: 0x33c20040  andi        $v0, $fp, 0x40
    ctx->pc = 0x118a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
    // 0x118a1c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x118A1Cu;
    {
        const bool branch_taken_0x118a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A1Cu;
        // 0x118a20: 0x8fa601f0  lw          $a2, 0x1F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a1c) {
            ctx->pc = 0x118A34u;
            goto label_118a34;
        }
    }
    ctx->pc = 0x118A24u;
    // 0x118a24: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118a24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118a28: 0x8e82fff8  lw          $v0, -0x8($s4)
    ctx->pc = 0x118a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x118a2c: 0x1000feba  b           . + 4 + (-0x146 << 2)
    ctx->pc = 0x118A2Cu;
    {
        const bool branch_taken_0x118a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A2Cu;
        // 0x118a30: 0xa4460000  sh          $a2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a2c) {
            ctx->pc = 0x118518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118518;
        }
    }
    ctx->pc = 0x118A34u;
label_118a34:
    // 0x118a34: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118a34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118a38: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x118a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x118a3c: 0x8e82fff8  lw          $v0, -0x8($s4)
    ctx->pc = 0x118a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x118a40: 0x1000feb5  b           . + 4 + (-0x14B << 2)
    ctx->pc = 0x118A40u;
    {
        const bool branch_taken_0x118a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A40u;
        // 0x118a44: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a40) {
            ctx->pc = 0x118518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118518;
        }
    }
    ctx->pc = 0x118A48u;
label_118a48:
    // 0x118a48: 0x37de0010  ori         $fp, $fp, 0x10
    ctx->pc = 0x118a48u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
label_118a4c:
    // 0x118a4c: 0x33c20010  andi        $v0, $fp, 0x10
    ctx->pc = 0x118a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x118a50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118A50u;
    {
        const bool branch_taken_0x118a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A50u;
        // 0x118a54: 0x33c20040  andi        $v0, $fp, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a50) {
            ctx->pc = 0x118A64u;
            goto label_118a64;
        }
    }
    ctx->pc = 0x118A58u;
    // 0x118a58: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118a58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118a5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x118A5Cu;
    {
        const bool branch_taken_0x118a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A5Cu;
        // 0x118a60: 0xde90fff8  ld          $s0, -0x8($s4) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a5c) {
            ctx->pc = 0x118A78u;
            goto label_118a78;
        }
    }
    ctx->pc = 0x118A64u;
label_118a64:
    // 0x118a64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x118A64u;
    {
        const bool branch_taken_0x118a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A64u;
        // 0x118a68: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a64) {
            ctx->pc = 0x118A74u;
            goto label_118a74;
        }
    }
    ctx->pc = 0x118A6Cu;
    // 0x118a6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118A6Cu;
    {
        const bool branch_taken_0x118a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A6Cu;
        // 0x118a70: 0x9690fff8  lhu         $s0, -0x8($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a6c) {
            ctx->pc = 0x118A78u;
            goto label_118a78;
        }
    }
    ctx->pc = 0x118A74u;
label_118a74:
    // 0x118a74: 0x9e90fff8  lwu         $s0, -0x8($s4)
    ctx->pc = 0x118a74u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
label_118a78:
    // 0x118a78: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x118A78u;
    {
        const bool branch_taken_0x118a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A78u;
        // 0x118a7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a78) {
            ctx->pc = 0x118B88u;
            goto label_118b88;
        }
    }
    ctx->pc = 0x118A80u;
label_118a80:
    // 0x118a80: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x118a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x118a84: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118a84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118a88: 0x24424910  addiu       $v0, $v0, 0x4910
    ctx->pc = 0x118a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
    // 0x118a8c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x118a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x118a90: 0xafa20214  sw          $v0, 0x214($sp)
    ctx->pc = 0x118a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 2));
    // 0x118a94: 0x37de0002  ori         $fp, $fp, 0x2
    ctx->pc = 0x118a94u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2);
    // 0x118a98: 0x24170078  addiu       $s7, $zero, 0x78
    ctx->pc = 0x118a98u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x118a9c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x118A9Cu;
    {
        const bool branch_taken_0x118a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A9Cu;
        // 0x118aa0: 0x8e90fff8  lw          $s0, -0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a9c) {
            ctx->pc = 0x118B88u;
            goto label_118b88;
        }
    }
    ctx->pc = 0x118AA4u;
label_118aa4:
    // 0x118aa4: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118aa4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118aa8: 0x8e93fff8  lw          $s3, -0x8($s4)
    ctx->pc = 0x118aa8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
    // 0x118aac: 0x16600002  bnez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x118AACu;
    {
        const bool branch_taken_0x118aac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x118AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AACu;
        // 0x118ab0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118aac) {
            ctx->pc = 0x118AB8u;
            goto label_118ab8;
        }
    }
    ctx->pc = 0x118AB4u;
    // 0x118ab4: 0x24534928  addiu       $s3, $v0, 0x4928
    ctx->pc = 0x118ab4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18728));
label_118ab8:
    // 0x118ab8: 0x640000b  bltz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x118AB8u;
    {
        const bool branch_taken_0x118ab8 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x118ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AB8u;
        // 0x118abc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ab8) {
            ctx->pc = 0x118AE8u;
            goto label_118ae8;
        }
    }
    ctx->pc = 0x118AC0u;
    // 0x118ac0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x118ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118ac4: 0xc045992  jal         func_116648
    ctx->pc = 0x118AC4u;
    SET_GPR_U32(ctx, 31, 0x118ACCu);
    ctx->pc = 0x118AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118AC4u;
    // 0x118ac8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116648u, 0x118AC4u, 0x118ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118ACCu;
label_118acc:
    // 0x118acc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118ACCu;
    {
        const bool branch_taken_0x118acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118ACCu;
        // 0x118ad0: 0x53a823  subu        $s5, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118acc) {
            ctx->pc = 0x118AE0u;
            goto label_118ae0;
        }
    }
    ctx->pc = 0x118AD4u;
    // 0x118ad4: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x118ad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x118ad8: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x118AD8u;
    {
        const bool branch_taken_0x118ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AD8u;
        // 0x118adc: 0x242a80b  movn        $s5, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ad8) {
            ctx->pc = 0x118D04u;
            goto label_118d04;
        }
    }
    ctx->pc = 0x118AE0u;
label_118ae0:
    // 0x118ae0: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x118AE0u;
    {
        const bool branch_taken_0x118ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AE0u;
        // 0x118ae4: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ae0) {
            ctx->pc = 0x118D04u;
            goto label_118d04;
        }
    }
    ctx->pc = 0x118AE8u;
label_118ae8:
    // 0x118ae8: 0xc045ff2  jal         func_117FC8
    ctx->pc = 0x118AE8u;
    SET_GPR_U32(ctx, 31, 0x118AF0u);
    ctx->pc = 0x118AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118AE8u;
    // 0x118aec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117FC8u, 0x118AE8u, 0x118AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118AF0u;
label_118af0:
    // 0x118af0: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x118AF0u;
    {
        const bool branch_taken_0x118af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AF0u;
        // 0x118af4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118af0) {
            ctx->pc = 0x118D04u;
            goto label_118d04;
        }
    }
    ctx->pc = 0x118AF8u;
label_118af8:
    // 0x118af8: 0x37de0010  ori         $fp, $fp, 0x10
    ctx->pc = 0x118af8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)16);
label_118afc:
    // 0x118afc: 0x33c20010  andi        $v0, $fp, 0x10
    ctx->pc = 0x118afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x118b00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118B00u;
    {
        const bool branch_taken_0x118b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B00u;
        // 0x118b04: 0x33c20040  andi        $v0, $fp, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b00) {
            ctx->pc = 0x118B14u;
            goto label_118b14;
        }
    }
    ctx->pc = 0x118B08u;
    // 0x118b08: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118b08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118b0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x118B0Cu;
    {
        const bool branch_taken_0x118b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B0Cu;
        // 0x118b10: 0xde90fff8  ld          $s0, -0x8($s4) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b0c) {
            ctx->pc = 0x118B28u;
            goto label_118b28;
        }
    }
    ctx->pc = 0x118B14u;
label_118b14:
    // 0x118b14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x118B14u;
    {
        const bool branch_taken_0x118b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B14u;
        // 0x118b18: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b14) {
            ctx->pc = 0x118B24u;
            goto label_118b24;
        }
    }
    ctx->pc = 0x118B1Cu;
    // 0x118b1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118B1Cu;
    {
        const bool branch_taken_0x118b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B1Cu;
        // 0x118b20: 0x9690fff8  lhu         $s0, -0x8($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b1c) {
            ctx->pc = 0x118B28u;
            goto label_118b28;
        }
    }
    ctx->pc = 0x118B24u;
label_118b24:
    // 0x118b24: 0x9e90fff8  lwu         $s0, -0x8($s4)
    ctx->pc = 0x118b24u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
label_118b28:
    // 0x118b28: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x118B28u;
    {
        const bool branch_taken_0x118b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B28u;
        // 0x118b2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b28) {
            ctx->pc = 0x118B88u;
            goto label_118b88;
        }
    }
    ctx->pc = 0x118B30u;
label_118b30:
    // 0x118b30: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x118b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x118b34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x118B34u;
    {
        const bool branch_taken_0x118b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B34u;
        // 0x118b38: 0x24424930  addiu       $v0, $v0, 0x4930 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b34) {
            ctx->pc = 0x118B44u;
            goto label_118b44;
        }
    }
    ctx->pc = 0x118B3Cu;
label_118b3c:
    // 0x118b3c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x118b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x118b40: 0x24424910  addiu       $v0, $v0, 0x4910
    ctx->pc = 0x118b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
label_118b44:
    // 0x118b44: 0xafa20214  sw          $v0, 0x214($sp)
    ctx->pc = 0x118b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 2));
    // 0x118b48: 0x33c20010  andi        $v0, $fp, 0x10
    ctx->pc = 0x118b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)16);
    // 0x118b4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118B4Cu;
    {
        const bool branch_taken_0x118b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B4Cu;
        // 0x118b50: 0x33c20040  andi        $v0, $fp, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b4c) {
            ctx->pc = 0x118B60u;
            goto label_118b60;
        }
    }
    ctx->pc = 0x118B54u;
    // 0x118b54: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x118b54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x118b58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x118B58u;
    {
        const bool branch_taken_0x118b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B58u;
        // 0x118b5c: 0xde90fff8  ld          $s0, -0x8($s4) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b58) {
            ctx->pc = 0x118B74u;
            goto label_118b74;
        }
    }
    ctx->pc = 0x118B60u;
label_118b60:
    // 0x118b60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x118B60u;
    {
        const bool branch_taken_0x118b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B60u;
        // 0x118b64: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b60) {
            ctx->pc = 0x118B70u;
            goto label_118b70;
        }
    }
    ctx->pc = 0x118B68u;
    // 0x118b68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118B68u;
    {
        const bool branch_taken_0x118b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B68u;
        // 0x118b6c: 0x9690fff8  lhu         $s0, -0x8($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4294967288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b68) {
            ctx->pc = 0x118B74u;
            goto label_118b74;
        }
    }
    ctx->pc = 0x118B70u;
label_118b70:
    // 0x118b70: 0x9e90fff8  lwu         $s0, -0x8($s4)
    ctx->pc = 0x118b70u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 20), 4294967288)));
label_118b74:
    // 0x118b74: 0x33c30001  andi        $v1, $fp, 0x1
    ctx->pc = 0x118b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x118b78: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x118B78u;
    {
        const bool branch_taken_0x118b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B78u;
        // 0x118b7c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b78) {
            ctx->pc = 0x118B88u;
            goto label_118b88;
        }
    }
    ctx->pc = 0x118B80u;
    // 0x118b80: 0x37c20002  ori         $v0, $fp, 0x2
    ctx->pc = 0x118b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)2);
    // 0x118b84: 0x50f00b  movn        $fp, $v0, $s0
    ctx->pc = 0x118b84u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2));
label_118b88:
    // 0x118b88: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x118b88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
label_118b8c:
    // 0x118b8c: 0x6400003  bltz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x118B8Cu;
    {
        const bool branch_taken_0x118b8c = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x118B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B8Cu;
        // 0x118b90: 0xafb2020c  sw          $s2, 0x20C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b8c) {
            ctx->pc = 0x118B9Cu;
            goto label_118b9c;
        }
    }
    ctx->pc = 0x118B94u;
    // 0x118b94: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x118b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x118b98: 0x3c2f024  and         $fp, $fp, $v0
    ctx->pc = 0x118b98u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
label_118b9c:
    // 0x118b9c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118B9Cu;
    {
        const bool branch_taken_0x118b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x118BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B9Cu;
        // 0x118ba0: 0x27b301bc  addiu       $s3, $sp, 0x1BC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b9c) {
            ctx->pc = 0x118BB0u;
            goto label_118bb0;
        }
    }
    ctx->pc = 0x118BA4u;
    // 0x118ba4: 0x8fa5020c  lw          $a1, 0x20C($sp)
    ctx->pc = 0x118ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x118ba8: 0x10a0004d  beqz        $a1, . + 4 + (0x4D << 2)
    ctx->pc = 0x118BA8u;
    {
        const bool branch_taken_0x118ba8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x118BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BA8u;
        // 0x118bac: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ba8) {
            ctx->pc = 0x118CE0u;
            goto label_118ce0;
        }
    }
    ctx->pc = 0x118BB0u;
label_118bb0:
    // 0x118bb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x118bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x118bb4: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x118BB4u;
    {
        const bool branch_taken_0x118bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x118BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BB4u;
        // 0x118bb8: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118bb4) {
            ctx->pc = 0x118C34u;
            goto label_118c34;
        }
    }
    ctx->pc = 0x118BBCu;
    // 0x118bbc: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x118BBCu;
    {
        const bool branch_taken_0x118bbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x118BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BBCu;
        // 0x118bc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118bbc) {
            ctx->pc = 0x118BE8u;
            goto label_118be8;
        }
    }
    ctx->pc = 0x118BC4u;
    // 0x118bc4: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x118BC4u;
    {
        const bool branch_taken_0x118bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x118BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BC4u;
        // 0x118bc8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118bc4) {
            ctx->pc = 0x118CA4u;
            goto label_118ca4;
        }
    }
    ctx->pc = 0x118BCCu;
    // 0x118bcc: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x118bccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x118bd0: 0x24534948  addiu       $s3, $v0, 0x4948
    ctx->pc = 0x118bd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18760));
    // 0x118bd4: 0x33d60084  andi        $s6, $fp, 0x84
    ctx->pc = 0x118bd4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)132);
    // 0x118bd8: 0xc045ff2  jal         func_117FC8
    ctx->pc = 0x118BD8u;
    SET_GPR_U32(ctx, 31, 0x118BE0u);
    ctx->pc = 0x118BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118BD8u;
    // 0x118bdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117FC8u, 0x118BD8u, 0x118BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118BE0u;
label_118be0:
    // 0x118be0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x118BE0u;
    {
        const bool branch_taken_0x118be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BE0u;
        // 0x118be4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118be0) {
            ctx->pc = 0x118D10u;
            goto label_118d10;
        }
    }
    ctx->pc = 0x118BE8u;
label_118be8:
    // 0x118be8: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x118be8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x118bec: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x118becu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x118bf0: 0x33c30001  andi        $v1, $fp, 0x1
    ctx->pc = 0x118bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x118bf4: 0x33d60084  andi        $s6, $fp, 0x84
    ctx->pc = 0x118bf4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)132);
label_118bf8:
    // 0x118bf8: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x118bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x118bfc: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x118bfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x118c00: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x118c00u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
    // 0x118c04: 0x1080fa  dsrl        $s0, $s0, 3
    ctx->pc = 0x118c04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 3);
    // 0x118c08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x118c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x118c0c: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x118c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x118c10: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x118C10u;
    {
        const bool branch_taken_0x118c10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x118c10) {
            ctx->pc = 0x118BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118bf8;
        }
    }
    ctx->pc = 0x118C18u;
    // 0x118c18: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x118C18u;
    {
        const bool branch_taken_0x118c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x118C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C18u;
        // 0x118c1c: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c18) {
            ctx->pc = 0x118CE8u;
            goto label_118ce8;
        }
    }
    ctx->pc = 0x118C20u;
    // 0x118c20: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x118C20u;
    {
        const bool branch_taken_0x118c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x118C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C20u;
        // 0x118c24: 0x2662fea4  addiu       $v0, $s3, -0x15C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966948));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c20) {
            ctx->pc = 0x118CECu;
            goto label_118cec;
        }
    }
    ctx->pc = 0x118C28u;
    // 0x118c28: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x118c28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x118c2c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x118C2Cu;
    {
        const bool branch_taken_0x118c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C2Cu;
        // 0x118c30: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c2c) {
            ctx->pc = 0x118CE8u;
            goto label_118ce8;
        }
    }
    ctx->pc = 0x118C34u;
label_118c34:
    // 0x118c34: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x118C34u;
    {
        const bool branch_taken_0x118c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C34u;
        // 0x118c38: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c34) {
            ctx->pc = 0x118C88u;
            goto label_118c88;
        }
    }
    ctx->pc = 0x118C3Cu;
    // 0x118c3c: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x118c3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x118c40: 0x33d60084  andi        $s6, $fp, 0x84
    ctx->pc = 0x118c40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)132);
    // 0x118c44: 0x0  nop
    ctx->pc = 0x118c44u;
    // NOP
label_118c48:
    // 0x118c48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c4c: 0xc046cd0  jal         func_11B340
    ctx->pc = 0x118C4Cu;
    SET_GPR_U32(ctx, 31, 0x118C54u);
    ctx->pc = 0x118C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118C4Cu;
    // 0x118c50: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B340u, 0x118C4Cu, 0x118C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118C54u;
label_118c54:
    // 0x118c54: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x118c54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x118c58: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x118c58u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
    // 0x118c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x118c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x118c64: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x118c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x118c68: 0xc046b5c  jal         func_11AD70
    ctx->pc = 0x118C68u;
    SET_GPR_U32(ctx, 31, 0x118C70u);
    ctx->pc = 0x118C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118C68u;
    // 0x118c6c: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AD70u, 0x118C68u, 0x118C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118C70u;
label_118c70:
    // 0x118c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x118c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c74: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x118c74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x118c78: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x118C78u;
    {
        const bool branch_taken_0x118c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C78u;
        // 0x118c7c: 0x66020030  daddiu      $v0, $s0, 0x30 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)48);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c78) {
            ctx->pc = 0x118C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118c48;
        }
    }
    ctx->pc = 0x118C80u;
    // 0x118c80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x118C80u;
    {
        const bool branch_taken_0x118c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C80u;
        // 0x118c84: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c80) {
            ctx->pc = 0x118C98u;
            goto label_118c98;
        }
    }
    ctx->pc = 0x118C88u;
label_118c88:
    // 0x118c88: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x118c88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x118c8c: 0x33d60084  andi        $s6, $fp, 0x84
    ctx->pc = 0x118c8cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)132);
    // 0x118c90: 0x66020030  daddiu      $v0, $s0, 0x30
    ctx->pc = 0x118c90u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)48);
    // 0x118c94: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x118c94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_118c98:
    // 0x118c98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x118c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x118c9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x118C9Cu;
    {
        const bool branch_taken_0x118c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C9Cu;
        // 0x118ca0: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c9c) {
            ctx->pc = 0x118CE8u;
            goto label_118ce8;
        }
    }
    ctx->pc = 0x118CA4u;
label_118ca4:
    // 0x118ca4: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x118ca4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x118ca8: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x118ca8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x118cac: 0x33d60084  andi        $s6, $fp, 0x84
    ctx->pc = 0x118cacu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)132);
label_118cb0:
    // 0x118cb0: 0x3202000f  andi        $v0, $s0, 0xF
    ctx->pc = 0x118cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x118cb4: 0x8fa60214  lw          $a2, 0x214($sp)
    ctx->pc = 0x118cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x118cb8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x118cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x118cbc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x118cbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x118cc0: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x118cc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x118cc4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x118cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x118cc8: 0x10813a  dsrl        $s0, $s0, 4
    ctx->pc = 0x118cc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 4);
    // 0x118ccc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x118cccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x118cd0: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x118CD0u;
    {
        const bool branch_taken_0x118cd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x118CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CD0u;
        // 0x118cd4: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118cd0) {
            ctx->pc = 0x118CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118cb0;
        }
    }
    ctx->pc = 0x118CD8u;
    // 0x118cd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x118CD8u;
    {
        const bool branch_taken_0x118cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CD8u;
        // 0x118cdc: 0x2662fea4  addiu       $v0, $s3, -0x15C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966948));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118cd8) {
            ctx->pc = 0x118CECu;
            goto label_118cec;
        }
    }
    ctx->pc = 0x118CE0u;
label_118ce0:
    // 0x118ce0: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x118ce0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x118ce4: 0x33d60084  andi        $s6, $fp, 0x84
    ctx->pc = 0x118ce4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)132);
label_118ce8:
    // 0x118ce8: 0x2662fea4  addiu       $v0, $s3, -0x15C
    ctx->pc = 0x118ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966948));
label_118cec:
    // 0x118cec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x118CECu;
    {
        const bool branch_taken_0x118cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CECu;
        // 0x118cf0: 0x2a2a823  subu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118cec) {
            ctx->pc = 0x118D10u;
            goto label_118d10;
        }
    }
    ctx->pc = 0x118CF4u;
label_118cf4:
    // 0x118cf4: 0x12e002fc  beqz        $s7, . + 4 + (0x2FC << 2)
    ctx->pc = 0x118CF4u;
    {
        const bool branch_taken_0x118cf4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x118CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CF4u;
        // 0x118cf8: 0x27b30060  addiu       $s3, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118cf4) {
            ctx->pc = 0x1198E8u;
            goto label_1198e8;
        }
    }
    ctx->pc = 0x118CFCu;
    // 0x118cfc: 0xa3b70060  sb          $s7, 0x60($sp)
    ctx->pc = 0x118cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 23));
    // 0x118d00: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x118d00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118d04:
    // 0x118d04: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x118d04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
label_118d08:
    // 0x118d08: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x118d08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_118d0c:
    // 0x118d0c: 0x33d60084  andi        $s6, $fp, 0x84
    ctx->pc = 0x118d0cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)132);
label_118d10:
    // 0x118d10: 0xafb50210  sw          $s5, 0x210($sp)
    ctx->pc = 0x118d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 21));
    // 0x118d14: 0x8fa4020c  lw          $a0, 0x20C($sp)
    ctx->pc = 0x118d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x118d18: 0x8fa5020c  lw          $a1, 0x20C($sp)
    ctx->pc = 0x118d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x118d1c: 0x2a4102a  slt         $v0, $s5, $a0
    ctx->pc = 0x118d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x118d20: 0x83a301d1  lb          $v1, 0x1D1($sp)
    ctx->pc = 0x118d20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x118d24: 0x2a2280a  movz        $a1, $s5, $v0
    ctx->pc = 0x118d24u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21));
    // 0x118d28: 0x93a401d1  lbu         $a0, 0x1D1($sp)
    ctx->pc = 0x118d28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x118d2c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x118D2Cu;
    {
        const bool branch_taken_0x118d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x118D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D2Cu;
        // 0x118d30: 0xafa50210  sw          $a1, 0x210($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d2c) {
            ctx->pc = 0x118D40u;
            goto label_118d40;
        }
    }
    ctx->pc = 0x118D34u;
    // 0x118d34: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x118d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x118d38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x118D38u;
    {
        const bool branch_taken_0x118d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D38u;
        // 0x118d3c: 0xafa50210  sw          $a1, 0x210($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d38) {
            ctx->pc = 0x118D50u;
            goto label_118d50;
        }
    }
    ctx->pc = 0x118D40u;
label_118d40:
    // 0x118d40: 0x8fa60210  lw          $a2, 0x210($sp)
    ctx->pc = 0x118d40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x118d44: 0x33c20002  andi        $v0, $fp, 0x2
    ctx->pc = 0x118d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)2);
    // 0x118d48: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x118d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x118d4c: 0xafa60210  sw          $a2, 0x210($sp)
    ctx->pc = 0x118d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 6));
label_118d50:
    // 0x118d50: 0x16c00037  bnez        $s6, . + 4 + (0x37 << 2)
    ctx->pc = 0x118D50u;
    {
        const bool branch_taken_0x118d50 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x118D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D50u;
        // 0x118d54: 0x8fa201f4  lw          $v0, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d50) {
            ctx->pc = 0x118E30u;
            goto label_118e30;
        }
    }
    ctx->pc = 0x118D58u;
    // 0x118d58: 0x8fa30210  lw          $v1, 0x210($sp)
    ctx->pc = 0x118d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x118d5c: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x118d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x118d60: 0x1a000033  blez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x118D60u;
    {
        const bool branch_taken_0x118d60 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x118D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D60u;
        // 0x118d64: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d60) {
            ctx->pc = 0x118E30u;
            goto label_118e30;
        }
    }
    ctx->pc = 0x118D68u;
    // 0x118d68: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x118D68u;
    {
        const bool branch_taken_0x118d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D68u;
        // 0x118d6c: 0x3c060026  lui         $a2, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d68) {
            ctx->pc = 0x118DD8u;
            goto label_118dd8;
        }
    }
    ctx->pc = 0x118D70u;
    // 0x118d70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118D70u;
    {
        const bool branch_taken_0x118d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D70u;
        // 0x118d74: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d70) {
            ctx->pc = 0x118D7Cu;
            goto label_118d7c;
        }
    }
    ctx->pc = 0x118D78u;
label_118d78:
    // 0x118d78: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x118d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_118d7c:
    // 0x118d7c: 0x24c448e0  addiu       $a0, $a2, 0x48E0
    ctx->pc = 0x118d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 18656));
    // 0x118d80: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x118d80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x118d84: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x118d84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x118d88: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x118d88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118d8c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x118d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118d90: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x118d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x118d94: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x118d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x118d98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x118d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x118d9c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x118d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x118da0: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x118da0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118da4: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x118DA4u;
    {
        const bool branch_taken_0x118da4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x118DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118DA4u;
        // 0x118da8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118da4) {
            ctx->pc = 0x118DC8u;
            goto label_118dc8;
        }
    }
    ctx->pc = 0x118DACu;
    // 0x118dac: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x118dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x118db0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x118db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x118db4: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x118DB4u;
    SET_GPR_U32(ctx, 31, 0x118DBCu);
    ctx->pc = 0x118DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118DB4u;
    // 0x118db8: 0x7fa60220  sq          $a2, 0x220($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x118DB4u, 0x118DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118DBCu;
label_118dbc:
    // 0x118dbc: 0x144002d2  bnez        $v0, . + 4 + (0x2D2 << 2)
    ctx->pc = 0x118DBCu;
    {
        const bool branch_taken_0x118dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118DBCu;
        // 0x118dc0: 0x7ba60220  lq          $a2, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118dbc) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x118DC4u;
    // 0x118dc4: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x118dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_118dc8:
    // 0x118dc8: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x118dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x118dcc: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x118dccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x118dd0: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x118DD0u;
    {
        const bool branch_taken_0x118dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118DD0u;
        // 0x118dd4: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118dd0) {
            ctx->pc = 0x118D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118d78;
        }
    }
    ctx->pc = 0x118DD8u;
label_118dd8:
    // 0x118dd8: 0x24c248e0  addiu       $v0, $a2, 0x48E0
    ctx->pc = 0x118dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 18656));
    // 0x118ddc: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x118ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x118de0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x118de0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x118de4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x118de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x118de8: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x118de8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118dec: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x118decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118df0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x118df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x118df4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x118df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x118df8: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x118df8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118dfc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x118dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x118e00: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x118E00u;
    {
        const bool branch_taken_0x118e00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x118E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E00u;
        // 0x118e04: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e00) {
            ctx->pc = 0x118E28u;
            goto label_118e28;
        }
    }
    ctx->pc = 0x118E08u;
    // 0x118e08: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x118e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x118e0c: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x118E0Cu;
    SET_GPR_U32(ctx, 31, 0x118E14u);
    ctx->pc = 0x118E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118E0Cu;
    // 0x118e10: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x118E0Cu, 0x118E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118E14u;
label_118e14:
    // 0x118e14: 0x144002bc  bnez        $v0, . + 4 + (0x2BC << 2)
    ctx->pc = 0x118E14u;
    {
        const bool branch_taken_0x118e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E14u;
        // 0x118e18: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e14) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x118E1Cu;
    // 0x118e1c: 0x27b20028  addiu       $s2, $sp, 0x28
    ctx->pc = 0x118e1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x118e20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x118E20u;
    {
        const bool branch_taken_0x118e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E20u;
        // 0x118e24: 0x93a401d1  lbu         $a0, 0x1D1($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e20) {
            ctx->pc = 0x118E30u;
            goto label_118e30;
        }
    }
    ctx->pc = 0x118E28u;
label_118e28:
    // 0x118e28: 0x93a401d1  lbu         $a0, 0x1D1($sp)
    ctx->pc = 0x118e28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x118e2c: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x118e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_118e30:
    // 0x118e30: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x118E30u;
    {
        const bool branch_taken_0x118e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x118E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E30u;
        // 0x118e34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e30) {
            ctx->pc = 0x118E70u;
            goto label_118e70;
        }
    }
    ctx->pc = 0x118E38u;
    // 0x118e38: 0x27a401d1  addiu       $a0, $sp, 0x1D1
    ctx->pc = 0x118e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 465));
    // 0x118e3c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x118e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x118e40: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x118e40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x118e44: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x118e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118e48: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x118e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118e4c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x118e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x118e50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x118e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x118e54: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x118e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x118e58: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x118e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x118e5c: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x118e5cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118e60: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x118E60u;
    {
        const bool branch_taken_0x118e60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x118E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E60u;
        // 0x118e64: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e60) {
            ctx->pc = 0x118ED4u;
            goto label_118ed4;
        }
    }
    ctx->pc = 0x118E68u;
    // 0x118e68: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x118E68u;
    {
        const bool branch_taken_0x118e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E68u;
        // 0x118e6c: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e68) {
            ctx->pc = 0x118EBCu;
            goto label_118ebc;
        }
    }
    ctx->pc = 0x118E70u;
label_118e70:
    // 0x118e70: 0x33c20002  andi        $v0, $fp, 0x2
    ctx->pc = 0x118e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)2);
    // 0x118e74: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x118E74u;
    {
        const bool branch_taken_0x118e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E74u;
        // 0x118e78: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e74) {
            ctx->pc = 0x118ED8u;
            goto label_118ed8;
        }
    }
    ctx->pc = 0x118E7Cu;
    // 0x118e7c: 0xa3b701c1  sb          $s7, 0x1C1($sp)
    ctx->pc = 0x118e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 449), (uint8_t)GPR_U32(ctx, 23));
    // 0x118e80: 0xa3a301c0  sb          $v1, 0x1C0($sp)
    ctx->pc = 0x118e80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 448), (uint8_t)GPR_U32(ctx, 3));
    // 0x118e84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x118e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x118e88: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x118e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x118e8c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x118e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x118e90: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x118e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x118e94: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x118e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118e98: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x118e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118e9c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x118e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x118ea0: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x118ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x118ea4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x118ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x118ea8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x118ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x118eac: 0x28430008  slti        $v1, $v0, 0x8
    ctx->pc = 0x118eacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118eb0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x118EB0u;
    {
        const bool branch_taken_0x118eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x118EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118EB0u;
        // 0x118eb4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118eb0) {
            ctx->pc = 0x118ED4u;
            goto label_118ed4;
        }
    }
    ctx->pc = 0x118EB8u;
    // 0x118eb8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x118eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_118ebc:
    // 0x118ebc: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x118EBCu;
    SET_GPR_U32(ctx, 31, 0x118EC4u);
    ctx->pc = 0x118EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118EBCu;
    // 0x118ec0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x118EBCu, 0x118EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118EC4u;
label_118ec4:
    // 0x118ec4: 0x14400290  bnez        $v0, . + 4 + (0x290 << 2)
    ctx->pc = 0x118EC4u;
    {
        const bool branch_taken_0x118ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118EC4u;
        // 0x118ec8: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ec4) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x118ECCu;
    // 0x118ecc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118ECCu;
    {
        const bool branch_taken_0x118ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118ECCu;
        // 0x118ed0: 0x27b20028  addiu       $s2, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ecc) {
            ctx->pc = 0x118ED8u;
            goto label_118ed8;
        }
    }
    ctx->pc = 0x118ED4u;
label_118ed4:
    // 0x118ed4: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x118ed4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_118ed8:
    // 0x118ed8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x118ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x118edc: 0x16c20035  bne         $s6, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x118EDCu;
    {
        const bool branch_taken_0x118edc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x118EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118EDCu;
        // 0x118ee0: 0x8fa6020c  lw          $a2, 0x20C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118edc) {
            ctx->pc = 0x118FB4u;
            goto label_118fb4;
        }
    }
    ctx->pc = 0x118EE4u;
    // 0x118ee4: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x118ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x118ee8: 0x8fa50210  lw          $a1, 0x210($sp)
    ctx->pc = 0x118ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x118eec: 0x858023  subu        $s0, $a0, $a1
    ctx->pc = 0x118eecu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x118ef0: 0x1a000030  blez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x118EF0u;
    {
        const bool branch_taken_0x118ef0 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x118EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118EF0u;
        // 0x118ef4: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ef0) {
            ctx->pc = 0x118FB4u;
            goto label_118fb4;
        }
    }
    ctx->pc = 0x118EF8u;
    // 0x118ef8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x118EF8u;
    {
        const bool branch_taken_0x118ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118EF8u;
        // 0x118efc: 0x3c160026  lui         $s6, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ef8) {
            ctx->pc = 0x118F60u;
            goto label_118f60;
        }
    }
    ctx->pc = 0x118F00u;
    // 0x118f00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118F00u;
    {
        const bool branch_taken_0x118f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F00u;
        // 0x118f04: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f00) {
            ctx->pc = 0x118F0Cu;
            goto label_118f0c;
        }
    }
    ctx->pc = 0x118F08u;
label_118f08:
    // 0x118f08: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x118f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_118f0c:
    // 0x118f0c: 0x26c448f0  addiu       $a0, $s6, 0x48F0
    ctx->pc = 0x118f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x118f10: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x118f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x118f14: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x118f14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x118f18: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x118f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118f1c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x118f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118f20: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x118f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x118f24: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x118f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x118f28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x118f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x118f2c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x118f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x118f30: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x118f30u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118f34: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x118F34u;
    {
        const bool branch_taken_0x118f34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x118F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F34u;
        // 0x118f38: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f34) {
            ctx->pc = 0x118F50u;
            goto label_118f50;
        }
    }
    ctx->pc = 0x118F3Cu;
    // 0x118f3c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x118f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x118f40: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x118F40u;
    SET_GPR_U32(ctx, 31, 0x118F48u);
    ctx->pc = 0x118F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118F40u;
    // 0x118f44: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x118F40u, 0x118F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118F48u;
label_118f48:
    // 0x118f48: 0x1440026f  bnez        $v0, . + 4 + (0x26F << 2)
    ctx->pc = 0x118F48u;
    {
        const bool branch_taken_0x118f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F48u;
        // 0x118f4c: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f48) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x118F50u;
label_118f50:
    // 0x118f50: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x118f50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x118f54: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x118f54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x118f58: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x118F58u;
    {
        const bool branch_taken_0x118f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F58u;
        // 0x118f5c: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f58) {
            ctx->pc = 0x118F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118f08;
        }
    }
    ctx->pc = 0x118F60u;
label_118f60:
    // 0x118f60: 0x26c248f0  addiu       $v0, $s6, 0x48F0
    ctx->pc = 0x118f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x118f64: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x118f64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x118f68: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x118f68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x118f6c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x118f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x118f70: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x118f70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118f74: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x118f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118f78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x118f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x118f7c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x118f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x118f80: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x118f80u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118f84: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x118f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x118f88: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x118F88u;
    {
        const bool branch_taken_0x118f88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x118F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F88u;
        // 0x118f8c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f88) {
            ctx->pc = 0x118FACu;
            goto label_118fac;
        }
    }
    ctx->pc = 0x118F90u;
    // 0x118f90: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x118f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x118f94: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x118F94u;
    SET_GPR_U32(ctx, 31, 0x118F9Cu);
    ctx->pc = 0x118F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118F94u;
    // 0x118f98: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x118F94u, 0x118F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118F9Cu;
label_118f9c:
    // 0x118f9c: 0x1440025a  bnez        $v0, . + 4 + (0x25A << 2)
    ctx->pc = 0x118F9Cu;
    {
        const bool branch_taken_0x118f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F9Cu;
        // 0x118fa0: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f9c) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x118FA4u;
    // 0x118fa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118FA4u;
    {
        const bool branch_taken_0x118fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FA4u;
        // 0x118fa8: 0x27b20028  addiu       $s2, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118fa4) {
            ctx->pc = 0x118FB0u;
            goto label_118fb0;
        }
    }
    ctx->pc = 0x118FACu;
label_118fac:
    // 0x118fac: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x118facu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_118fb0:
    // 0x118fb0: 0x8fa6020c  lw          $a2, 0x20C($sp)
    ctx->pc = 0x118fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
label_118fb4:
    // 0x118fb4: 0xd58023  subu        $s0, $a2, $s5
    ctx->pc = 0x118fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x118fb8: 0x1a00002f  blez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x118FB8u;
    {
        const bool branch_taken_0x118fb8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x118FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FB8u;
        // 0x118fbc: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118fb8) {
            ctx->pc = 0x119078u;
            goto label_119078;
        }
    }
    ctx->pc = 0x118FC0u;
    // 0x118fc0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x118FC0u;
    {
        const bool branch_taken_0x118fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FC0u;
        // 0x118fc4: 0x3c160026  lui         $s6, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118fc0) {
            ctx->pc = 0x119028u;
            goto label_119028;
        }
    }
    ctx->pc = 0x118FC8u;
    // 0x118fc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118FC8u;
    {
        const bool branch_taken_0x118fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FC8u;
        // 0x118fcc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118fc8) {
            ctx->pc = 0x118FD4u;
            goto label_118fd4;
        }
    }
    ctx->pc = 0x118FD0u;
label_118fd0:
    // 0x118fd0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x118fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_118fd4:
    // 0x118fd4: 0x26c448f0  addiu       $a0, $s6, 0x48F0
    ctx->pc = 0x118fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x118fd8: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x118fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x118fdc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x118fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x118fe0: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x118fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118fe4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x118fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118fe8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x118fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x118fec: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x118fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x118ff0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x118ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x118ff4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x118ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x118ff8: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x118ff8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x118ffc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x118FFCu;
    {
        const bool branch_taken_0x118ffc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FFCu;
        // 0x119000: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ffc) {
            ctx->pc = 0x119018u;
            goto label_119018;
        }
    }
    ctx->pc = 0x119004u;
    // 0x119004: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x119004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x119008: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x119008u;
    SET_GPR_U32(ctx, 31, 0x119010u);
    ctx->pc = 0x11900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119008u;
    // 0x11900c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x119008u, 0x119010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119010u;
label_119010:
    // 0x119010: 0x1440023d  bnez        $v0, . + 4 + (0x23D << 2)
    ctx->pc = 0x119010u;
    {
        const bool branch_taken_0x119010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119010u;
        // 0x119014: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119010) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x119018u;
label_119018:
    // 0x119018: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x119018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x11901c: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x11901cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x119020: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x119020u;
    {
        const bool branch_taken_0x119020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119020u;
        // 0x119024: 0x26320008  addiu       $s2, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119020) {
            ctx->pc = 0x118FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118fd0;
        }
    }
    ctx->pc = 0x119028u;
label_119028:
    // 0x119028: 0x26c248f0  addiu       $v0, $s6, 0x48F0
    ctx->pc = 0x119028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x11902c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x11902cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x119030: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119030u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x119034: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119038: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x119038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11903c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11903cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119040: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119044: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x119044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x119048: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119048u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11904c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11904cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119050: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x119050u;
    {
        const bool branch_taken_0x119050 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119050u;
        // 0x119054: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119050) {
            ctx->pc = 0x119074u;
            goto label_119074;
        }
    }
    ctx->pc = 0x119058u;
    // 0x119058: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x119058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x11905c: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x11905Cu;
    SET_GPR_U32(ctx, 31, 0x119064u);
    ctx->pc = 0x119060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11905Cu;
    // 0x119060: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x11905Cu, 0x119064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119064u;
label_119064:
    // 0x119064: 0x14400228  bnez        $v0, . + 4 + (0x228 << 2)
    ctx->pc = 0x119064u;
    {
        const bool branch_taken_0x119064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119064u;
        // 0x119068: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119064) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x11906Cu;
    // 0x11906c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11906Cu;
    {
        const bool branch_taken_0x11906c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11906Cu;
        // 0x119070: 0x27b20028  addiu       $s2, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11906c) {
            ctx->pc = 0x119078u;
            goto label_119078;
        }
    }
    ctx->pc = 0x119074u;
label_119074:
    // 0x119074: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x119074u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_119078:
    // 0x119078: 0x33c20100  andi        $v0, $fp, 0x100
    ctx->pc = 0x119078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)256);
    // 0x11907c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x11907Cu;
    {
        const bool branch_taken_0x11907c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11907c) {
            ctx->pc = 0x119080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11907Cu;
            // 0x119080: 0x2ae20066  slti        $v0, $s7, 0x66 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)102) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1190A0u;
            goto label_1190a0;
        }
    }
    ctx->pc = 0x119084u;
    // 0x119084: 0xae350004  sw          $s5, 0x4($s1)
    ctx->pc = 0x119084u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 21));
    // 0x119088: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x119088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x11908c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x11908cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119090: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x119090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119094: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x119094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119098: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x119098u;
    {
        const bool branch_taken_0x119098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11909Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119098u;
        // 0x11909c: 0x551021  addu        $v0, $v0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119098) {
            ctx->pc = 0x1197A8u;
            goto label_1197a8;
        }
    }
    ctx->pc = 0x1190A0u;
label_1190a0:
    // 0x1190a0: 0x1440014e  bnez        $v0, . + 4 + (0x14E << 2)
    ctx->pc = 0x1190A0u;
    {
        const bool branch_taken_0x1190a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1190A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1190A0u;
        // 0x1190a4: 0x8fa201e0  lw          $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1190a0) {
            ctx->pc = 0x1195DCu;
            goto label_1195dc;
        }
    }
    ctx->pc = 0x1190A8u;
    // 0x1190a8: 0xdfa40200  ld          $a0, 0x200($sp)
    ctx->pc = 0x1190a8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1190ac: 0xc04709e  jal         func_11C278
    ctx->pc = 0x1190ACu;
    SET_GPR_U32(ctx, 31, 0x1190B4u);
    ctx->pc = 0x1190B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1190ACu;
    // 0x1190b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x1190ACu, 0x1190B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1190B4u;
label_1190b4:
    // 0x1190b4: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1190B4u;
    {
        const bool branch_taken_0x1190b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1190B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1190B4u;
        // 0x1190b8: 0x8fa301dc  lw          $v1, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1190b4) {
            ctx->pc = 0x119218u;
            goto label_119218;
        }
    }
    ctx->pc = 0x1190BCu;
    // 0x1190bc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1190bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1190c0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1190c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1190c4: 0x24424968  addiu       $v0, $v0, 0x4968
    ctx->pc = 0x1190c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18792));
    // 0x1190c8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1190c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x1190cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1190ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1190d0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1190d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1190d4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1190d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1190d8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1190d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1190dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1190dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1190e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1190e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1190e4: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1190e4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1190e8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1190e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1190ec: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1190ECu;
    {
        const bool branch_taken_0x1190ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1190F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1190ECu;
        // 0x1190f0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1190ec) {
            ctx->pc = 0x119108u;
            goto label_119108;
        }
    }
    ctx->pc = 0x1190F4u;
    // 0x1190f4: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1190f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1190f8: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1190F8u;
    SET_GPR_U32(ctx, 31, 0x119100u);
    ctx->pc = 0x1190FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1190F8u;
    // 0x1190fc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1190F8u, 0x119100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119100u;
label_119100:
    // 0x119100: 0x14400201  bnez        $v0, . + 4 + (0x201 << 2)
    ctx->pc = 0x119100u;
    {
        const bool branch_taken_0x119100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119100u;
        // 0x119104: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119100) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x119108u;
label_119108:
    // 0x119108: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x119108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x11910c: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x11910cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x119110: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x119110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x119114: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x119114u;
    {
        const bool branch_taken_0x119114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x119114) {
            ctx->pc = 0x119118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119114u;
            // 0x119118: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11912Cu;
            goto label_11912c;
        }
    }
    ctx->pc = 0x11911Cu;
    // 0x11911c: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x11911cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x119120: 0x104001ad  beqz        $v0, . + 4 + (0x1AD << 2)
    ctx->pc = 0x119120u;
    {
        const bool branch_taken_0x119120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119120u;
        // 0x119124: 0x33c20004  andi        $v0, $fp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119120) {
            ctx->pc = 0x1197D8u;
            goto label_1197d8;
        }
    }
    ctx->pc = 0x119128u;
    // 0x119128: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x119128u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_11912c:
    // 0x11912c: 0x8fa201f8  lw          $v0, 0x1F8($sp)
    ctx->pc = 0x11912cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x119130: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x119134: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x119134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119138: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11913c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x11913cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119140: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119144: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x119144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x119148: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x119148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x11914c: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x11914cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x119150: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119150u;
    {
        const bool branch_taken_0x119150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119150u;
        // 0x119154: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119150) {
            ctx->pc = 0x11916Cu;
            goto label_11916c;
        }
    }
    ctx->pc = 0x119158u;
    // 0x119158: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x119158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x11915c: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x11915Cu;
    SET_GPR_U32(ctx, 31, 0x119164u);
    ctx->pc = 0x119160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11915Cu;
    // 0x119160: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x11915Cu, 0x119164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119164u;
label_119164:
    // 0x119164: 0x144001e8  bnez        $v0, . + 4 + (0x1E8 << 2)
    ctx->pc = 0x119164u;
    {
        const bool branch_taken_0x119164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119164u;
        // 0x119168: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119164) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x11916Cu;
label_11916c:
    // 0x11916c: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x11916cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x119170: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x119170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x119174: 0x1a000197  blez        $s0, . + 4 + (0x197 << 2)
    ctx->pc = 0x119174u;
    {
        const bool branch_taken_0x119174 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x119178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119174u;
        // 0x119178: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119174) {
            ctx->pc = 0x1197D4u;
            goto label_1197d4;
        }
    }
    ctx->pc = 0x11917Cu;
    // 0x11917c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x11917Cu;
    {
        const bool branch_taken_0x11917c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11917Cu;
        // 0x119180: 0x3c160026  lui         $s6, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11917c) {
            ctx->pc = 0x1191E8u;
            goto label_1191e8;
        }
    }
    ctx->pc = 0x119184u;
    // 0x119184: 0x0  nop
    ctx->pc = 0x119184u;
    // NOP
label_119188:
    // 0x119188: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x119188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11918c: 0x26c448f0  addiu       $a0, $s6, 0x48F0
    ctx->pc = 0x11918cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x119190: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x119190u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x119194: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x119194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x119198: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11919c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11919cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1191a0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1191a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1191a4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1191a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1191a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1191a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1191ac: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1191acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1191b0: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1191b0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1191b4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1191B4u;
    {
        const bool branch_taken_0x1191b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1191B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191B4u;
        // 0x1191b8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1191b4) {
            ctx->pc = 0x1191D0u;
            goto label_1191d0;
        }
    }
    ctx->pc = 0x1191BCu;
    // 0x1191bc: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1191bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1191c0: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1191C0u;
    SET_GPR_U32(ctx, 31, 0x1191C8u);
    ctx->pc = 0x1191C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1191C0u;
    // 0x1191c4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1191C0u, 0x1191C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1191C8u;
label_1191c8:
    // 0x1191c8: 0x144001cf  bnez        $v0, . + 4 + (0x1CF << 2)
    ctx->pc = 0x1191C8u;
    {
        const bool branch_taken_0x1191c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1191CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191C8u;
        // 0x1191cc: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1191c8) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x1191D0u;
label_1191d0:
    // 0x1191d0: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1191d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1191d4: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1191d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1191d8: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1191D8u;
    {
        const bool branch_taken_0x1191d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1191DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191D8u;
        // 0x1191dc: 0x26c248f0  addiu       $v0, $s6, 0x48F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1191d8) {
            ctx->pc = 0x119188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119188;
        }
    }
    ctx->pc = 0x1191E0u;
    // 0x1191e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1191E0u;
    {
        const bool branch_taken_0x1191e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1191E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191E0u;
        // 0x1191e4: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1191e0) {
            ctx->pc = 0x1191F0u;
            goto label_1191f0;
        }
    }
    ctx->pc = 0x1191E8u;
label_1191e8:
    // 0x1191e8: 0x26c248f0  addiu       $v0, $s6, 0x48F0
    ctx->pc = 0x1191e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x1191ec: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1191ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_1191f0:
    // 0x1191f0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1191f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1191f4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1191f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1191f8: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1191f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1191fc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1191fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119200: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119204: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x119204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x119208: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119208u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11920c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11920cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119210: 0x10000169  b           . + 4 + (0x169 << 2)
    ctx->pc = 0x119210u;
    {
        const bool branch_taken_0x119210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119210u;
        // 0x119214: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119210) {
            ctx->pc = 0x1197B8u;
            goto label_1197b8;
        }
    }
    ctx->pc = 0x119218u;
label_119218:
    // 0x119218: 0x1c600063  bgtz        $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x119218u;
    {
        const bool branch_taken_0x119218 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x11921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119218u;
        // 0x11921c: 0x8fa401e0  lw          $a0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119218) {
            ctx->pc = 0x1193A8u;
            goto label_1193a8;
        }
    }
    ctx->pc = 0x119220u;
    // 0x119220: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119224: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x119224u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119228: 0x24424968  addiu       $v0, $v0, 0x4968
    ctx->pc = 0x119228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18792));
    // 0x11922c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x11922cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x119230: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x119234: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119238: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x119238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11923c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11923cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119240: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119244: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x119244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x119248: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119248u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11924c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11924cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119250: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119250u;
    {
        const bool branch_taken_0x119250 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119250u;
        // 0x119254: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119250) {
            ctx->pc = 0x11926Cu;
            goto label_11926c;
        }
    }
    ctx->pc = 0x119258u;
    // 0x119258: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x119258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x11925c: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x11925Cu;
    SET_GPR_U32(ctx, 31, 0x119264u);
    ctx->pc = 0x119260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11925Cu;
    // 0x119260: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x11925Cu, 0x119264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119264u;
label_119264:
    // 0x119264: 0x144001a8  bnez        $v0, . + 4 + (0x1A8 << 2)
    ctx->pc = 0x119264u;
    {
        const bool branch_taken_0x119264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119264u;
        // 0x119268: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119264) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x11926Cu;
label_11926c:
    // 0x11926c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x11926cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x119270: 0x8fa301f8  lw          $v1, 0x1F8($sp)
    ctx->pc = 0x119270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x119274: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x119274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x119278: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x119278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11927c: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x11927cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x119280: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x119280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119284: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x119284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x119288: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11928c: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x11928cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x119290: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x119290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x119294: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119294u;
    {
        const bool branch_taken_0x119294 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119294u;
        // 0x119298: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119294) {
            ctx->pc = 0x1192B0u;
            goto label_1192b0;
        }
    }
    ctx->pc = 0x11929Cu;
    // 0x11929c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x11929cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1192a0: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1192A0u;
    SET_GPR_U32(ctx, 31, 0x1192A8u);
    ctx->pc = 0x1192A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1192A0u;
    // 0x1192a4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1192A0u, 0x1192A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1192A8u;
label_1192a8:
    // 0x1192a8: 0x14400197  bnez        $v0, . + 4 + (0x197 << 2)
    ctx->pc = 0x1192A8u;
    {
        const bool branch_taken_0x1192a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1192ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192A8u;
        // 0x1192ac: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1192a8) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x1192B0u;
label_1192b0:
    // 0x1192b0: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1192b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1192b4: 0x28023  negu        $s0, $v0
    ctx->pc = 0x1192b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1192b8: 0x1a00002c  blez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1192B8u;
    {
        const bool branch_taken_0x1192b8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1192BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192B8u;
        // 0x1192bc: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1192b8) {
            ctx->pc = 0x11936Cu;
            goto label_11936c;
        }
    }
    ctx->pc = 0x1192C0u;
    // 0x1192c0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1192C0u;
    {
        const bool branch_taken_0x1192c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1192C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192C0u;
        // 0x1192c4: 0x3c160026  lui         $s6, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1192c0) {
            ctx->pc = 0x119328u;
            goto label_119328;
        }
    }
    ctx->pc = 0x1192C8u;
label_1192c8:
    // 0x1192c8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1192c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1192cc: 0x26c448f0  addiu       $a0, $s6, 0x48F0
    ctx->pc = 0x1192ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x1192d0: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x1192d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x1192d4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1192d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1192d8: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1192d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1192dc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1192dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1192e0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1192e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1192e4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1192e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1192e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1192e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1192ec: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1192ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1192f0: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1192f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1192f4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1192F4u;
    {
        const bool branch_taken_0x1192f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1192F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192F4u;
        // 0x1192f8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1192f4) {
            ctx->pc = 0x119310u;
            goto label_119310;
        }
    }
    ctx->pc = 0x1192FCu;
    // 0x1192fc: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1192fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x119300: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x119300u;
    SET_GPR_U32(ctx, 31, 0x119308u);
    ctx->pc = 0x119304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119300u;
    // 0x119304: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x119300u, 0x119308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119308u;
label_119308:
    // 0x119308: 0x1440017f  bnez        $v0, . + 4 + (0x17F << 2)
    ctx->pc = 0x119308u;
    {
        const bool branch_taken_0x119308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119308u;
        // 0x11930c: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119308) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x119310u;
label_119310:
    // 0x119310: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x119310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x119314: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x119314u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x119318: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x119318u;
    {
        const bool branch_taken_0x119318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119318u;
        // 0x11931c: 0x26c248f0  addiu       $v0, $s6, 0x48F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119318) {
            ctx->pc = 0x1192C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1192c8;
        }
    }
    ctx->pc = 0x119320u;
    // 0x119320: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x119320u;
    {
        const bool branch_taken_0x119320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119320u;
        // 0x119324: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119320) {
            ctx->pc = 0x119330u;
            goto label_119330;
        }
    }
    ctx->pc = 0x119328u;
label_119328:
    // 0x119328: 0x26c248f0  addiu       $v0, $s6, 0x48F0
    ctx->pc = 0x119328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x11932c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x11932cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_119330:
    // 0x119330: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x119334: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119338: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119338u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11933c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11933cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119340: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119344: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x119344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x119348: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119348u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11934c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11934cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119350: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119350u;
    {
        const bool branch_taken_0x119350 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119350u;
        // 0x119354: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119350) {
            ctx->pc = 0x11936Cu;
            goto label_11936c;
        }
    }
    ctx->pc = 0x119358u;
    // 0x119358: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x119358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x11935c: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x11935Cu;
    SET_GPR_U32(ctx, 31, 0x119364u);
    ctx->pc = 0x119360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11935Cu;
    // 0x119360: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x11935Cu, 0x119364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119364u;
label_119364:
    // 0x119364: 0x14400168  bnez        $v0, . + 4 + (0x168 << 2)
    ctx->pc = 0x119364u;
    {
        const bool branch_taken_0x119364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119364u;
        // 0x119368: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119364) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x11936Cu;
label_11936c:
    // 0x11936c: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x11936cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x119370: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x119370u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x119374: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x119374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x119378: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11937c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11937cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119380: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119384: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x119384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x119388: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11938c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11938cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119390: 0x28450008  slti        $a1, $v0, 0x8
    ctx->pc = 0x119390u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x119394: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x119394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119398: 0x14a0010e  bnez        $a1, . + 4 + (0x10E << 2)
    ctx->pc = 0x119398u;
    {
        const bool branch_taken_0x119398 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119398u;
        // 0x11939c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119398) {
            ctx->pc = 0x1197D4u;
            goto label_1197d4;
        }
    }
    ctx->pc = 0x1193A0u;
    // 0x1193a0: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x1193A0u;
    {
        const bool branch_taken_0x1193a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1193A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193A0u;
        // 0x1193a4: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193a0) {
            ctx->pc = 0x1197C4u;
            goto label_1197c4;
        }
    }
    ctx->pc = 0x1193A8u;
label_1193a8:
    // 0x1193a8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1193a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1193ac: 0x54400053  bnel        $v0, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x1193ACu;
    {
        const bool branch_taken_0x1193ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1193ac) {
            ctx->pc = 0x1193B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1193ACu;
            // 0x1193b0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1194FCu;
            goto label_1194fc;
        }
    }
    ctx->pc = 0x1193B4u;
    // 0x1193b4: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x1193b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x1193b8: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x1193b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x1193bc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1193bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1193c0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1193c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1193c4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1193c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1193c8: 0x8fa501e0  lw          $a1, 0x1E0($sp)
    ctx->pc = 0x1193c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1193cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1193ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1193d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1193d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1193d4: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1193d4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1193d8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1193d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1193dc: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1193DCu;
    {
        const bool branch_taken_0x1193dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1193E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193DCu;
        // 0x1193e0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193dc) {
            ctx->pc = 0x1193FCu;
            goto label_1193fc;
        }
    }
    ctx->pc = 0x1193E4u;
    // 0x1193e4: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1193e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1193e8: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1193E8u;
    SET_GPR_U32(ctx, 31, 0x1193F0u);
    ctx->pc = 0x1193ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1193E8u;
    // 0x1193ec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1193E8u, 0x1193F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1193F0u;
label_1193f0:
    // 0x1193f0: 0x14400145  bnez        $v0, . + 4 + (0x145 << 2)
    ctx->pc = 0x1193F0u;
    {
        const bool branch_taken_0x1193f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1193F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193F0u;
        // 0x1193f4: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193f0) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x1193F8u;
    // 0x1193f8: 0x8fa501e0  lw          $a1, 0x1E0($sp)
    ctx->pc = 0x1193f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
label_1193fc:
    // 0x1193fc: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1193fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x119400: 0x458023  subu        $s0, $v0, $a1
    ctx->pc = 0x119400u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x119404: 0x1a00002d  blez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x119404u;
    {
        const bool branch_taken_0x119404 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x119408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119404u;
        // 0x119408: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119404) {
            ctx->pc = 0x1194BCu;
            goto label_1194bc;
        }
    }
    ctx->pc = 0x11940Cu;
    // 0x11940c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x11940Cu;
    {
        const bool branch_taken_0x11940c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11940Cu;
        // 0x119410: 0x3c160026  lui         $s6, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11940c) {
            ctx->pc = 0x119478u;
            goto label_119478;
        }
    }
    ctx->pc = 0x119414u;
    // 0x119414: 0x0  nop
    ctx->pc = 0x119414u;
    // NOP
label_119418:
    // 0x119418: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x119418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11941c: 0x26c448f0  addiu       $a0, $s6, 0x48F0
    ctx->pc = 0x11941cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x119420: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x119420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x119424: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x119424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x119428: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119428u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11942c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11942cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119430: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119434: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x119434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x119438: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11943c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11943cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119440: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119440u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x119444: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119444u;
    {
        const bool branch_taken_0x119444 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119444u;
        // 0x119448: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119444) {
            ctx->pc = 0x119460u;
            goto label_119460;
        }
    }
    ctx->pc = 0x11944Cu;
    // 0x11944c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x11944cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x119450: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x119450u;
    SET_GPR_U32(ctx, 31, 0x119458u);
    ctx->pc = 0x119454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119450u;
    // 0x119454: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x119450u, 0x119458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119458u;
label_119458:
    // 0x119458: 0x1440012b  bnez        $v0, . + 4 + (0x12B << 2)
    ctx->pc = 0x119458u;
    {
        const bool branch_taken_0x119458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119458u;
        // 0x11945c: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119458) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x119460u;
label_119460:
    // 0x119460: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x119460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x119464: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x119464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x119468: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x119468u;
    {
        const bool branch_taken_0x119468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119468u;
        // 0x11946c: 0x26c248f0  addiu       $v0, $s6, 0x48F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119468) {
            ctx->pc = 0x119418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119418;
        }
    }
    ctx->pc = 0x119470u;
    // 0x119470: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x119470u;
    {
        const bool branch_taken_0x119470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119470u;
        // 0x119474: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119470) {
            ctx->pc = 0x119480u;
            goto label_119480;
        }
    }
    ctx->pc = 0x119478u;
label_119478:
    // 0x119478: 0x26c248f0  addiu       $v0, $s6, 0x48F0
    ctx->pc = 0x119478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x11947c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x11947cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_119480:
    // 0x119480: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119480u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x119484: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119488: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11948c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11948cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119490: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119494: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x119494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x119498: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119498u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11949c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11949cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1194a0: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1194A0u;
    {
        const bool branch_taken_0x1194a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1194A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194A0u;
        // 0x1194a4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1194a0) {
            ctx->pc = 0x1194BCu;
            goto label_1194bc;
        }
    }
    ctx->pc = 0x1194A8u;
    // 0x1194a8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1194a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1194ac: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1194ACu;
    SET_GPR_U32(ctx, 31, 0x1194B4u);
    ctx->pc = 0x1194B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1194ACu;
    // 0x1194b0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1194ACu, 0x1194B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1194B4u;
label_1194b4:
    // 0x1194b4: 0x14400114  bnez        $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x1194B4u;
    {
        const bool branch_taken_0x1194b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1194B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194B4u;
        // 0x1194b8: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1194b4) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x1194BCu;
label_1194bc:
    // 0x1194bc: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x1194bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x1194c0: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x1194C0u;
    {
        const bool branch_taken_0x1194c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1194C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194C0u;
        // 0x1194c4: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1194c0) {
            ctx->pc = 0x1197D4u;
            goto label_1197d4;
        }
    }
    ctx->pc = 0x1194C8u;
    // 0x1194c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1194c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1194cc: 0x24424970  addiu       $v0, $v0, 0x4970
    ctx->pc = 0x1194ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18800));
    // 0x1194d0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x1194d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x1194d4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1194d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1194d8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1194d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1194dc: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1194dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1194e0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1194e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1194e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1194e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1194e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1194e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1194ec: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1194ecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1194f0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1194f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1194f4: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x1194F4u;
    {
        const bool branch_taken_0x1194f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1194F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194F4u;
        // 0x1194f8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1194f4) {
            ctx->pc = 0x1197B8u;
            goto label_1197b8;
        }
    }
    ctx->pc = 0x1194FCu;
label_1194fc:
    // 0x1194fc: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x1194fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x119500: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x119500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119504: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x119504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119508: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x119508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11950c: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x11950cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x119510: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x119510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x119514: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x119514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x119518: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x119518u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11951c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x11951cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x119520: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x119520u;
    {
        const bool branch_taken_0x119520 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119520u;
        // 0x119524: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119520) {
            ctx->pc = 0x119540u;
            goto label_119540;
        }
    }
    ctx->pc = 0x119528u;
    // 0x119528: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x119528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x11952c: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x11952Cu;
    SET_GPR_U32(ctx, 31, 0x119534u);
    ctx->pc = 0x119530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11952Cu;
    // 0x119530: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x11952Cu, 0x119534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119534u;
label_119534:
    // 0x119534: 0x144000f4  bnez        $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x119534u;
    {
        const bool branch_taken_0x119534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119534u;
        // 0x119538: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119534) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x11953Cu;
    // 0x11953c: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x11953cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
label_119540:
    // 0x119540: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119544: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x119544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119548: 0x24424970  addiu       $v0, $v0, 0x4970
    ctx->pc = 0x119548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18800));
    // 0x11954c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x11954cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x119550: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x119554: 0x2659821  addu        $s3, $s3, $a1
    ctx->pc = 0x119554u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x119558: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11955c: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x11955cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x119560: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x119560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119564: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119568: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x119568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11956c: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x11956cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x119570: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x119570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119574: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119574u;
    {
        const bool branch_taken_0x119574 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119574u;
        // 0x119578: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119574) {
            ctx->pc = 0x119590u;
            goto label_119590;
        }
    }
    ctx->pc = 0x11957Cu;
    // 0x11957c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x11957cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x119580: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x119580u;
    SET_GPR_U32(ctx, 31, 0x119588u);
    ctx->pc = 0x119584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119580u;
    // 0x119584: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x119580u, 0x119588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119588u;
label_119588:
    // 0x119588: 0x144000df  bnez        $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x119588u;
    {
        const bool branch_taken_0x119588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119588u;
        // 0x11958c: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119588) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x119590u;
label_119590:
    // 0x119590: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x119590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x119594: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x119594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x119598: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x119598u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x11959c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11959cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1195a0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1195a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1195a4: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1195a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1195a8: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x1195a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1195ac: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x1195acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1195b0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1195b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1195b4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1195b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1195b8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1195b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1195bc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1195bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1195c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1195c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1195c4: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1195c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1195c8: 0x28430008  slti        $v1, $v0, 0x8
    ctx->pc = 0x1195c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1195cc: 0x14600081  bnez        $v1, . + 4 + (0x81 << 2)
    ctx->pc = 0x1195CCu;
    {
        const bool branch_taken_0x1195cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1195D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195CCu;
        // 0x1195d0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195cc) {
            ctx->pc = 0x1197D4u;
            goto label_1197d4;
        }
    }
    ctx->pc = 0x1195D4u;
    // 0x1195d4: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1195D4u;
    {
        const bool branch_taken_0x1195d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1195D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195D4u;
        // 0x1195d8: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195d4) {
            ctx->pc = 0x1197C4u;
            goto label_1197c4;
        }
    }
    ctx->pc = 0x1195DCu;
label_1195dc:
    // 0x1195dc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1195dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1195e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1195E0u;
    {
        const bool branch_taken_0x1195e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1195E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195E0u;
        // 0x1195e4: 0x33c20001  andi        $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195e0) {
            ctx->pc = 0x1195F0u;
            goto label_1195f0;
        }
    }
    ctx->pc = 0x1195E8u;
    // 0x1195e8: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1195E8u;
    {
        const bool branch_taken_0x1195e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1195ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195E8u;
        // 0x1195ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195e8) {
            ctx->pc = 0x119748u;
            goto label_119748;
        }
    }
    ctx->pc = 0x1195F0u;
label_1195f0:
    // 0x1195f0: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x1195f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1195f4: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x1195f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1195f8: 0xa3a201c1  sb          $v0, 0x1C1($sp)
    ctx->pc = 0x1195f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 449), (uint8_t)GPR_U32(ctx, 2));
    // 0x1195fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1195fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x119600: 0xa3a401c0  sb          $a0, 0x1C0($sp)
    ctx->pc = 0x119600u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 448), (uint8_t)GPR_U32(ctx, 4));
    // 0x119604: 0x27a201c0  addiu       $v0, $sp, 0x1C0
    ctx->pc = 0x119604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x119608: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x119608u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x11960c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x11960cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x119610: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x119614: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119618: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x119618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11961c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11961cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119620: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119624: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x119624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x119628: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119628u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11962c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11962cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119630: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119630u;
    {
        const bool branch_taken_0x119630 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119630u;
        // 0x119634: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119630) {
            ctx->pc = 0x11964Cu;
            goto label_11964c;
        }
    }
    ctx->pc = 0x119638u;
    // 0x119638: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x119638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x11963c: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x11963Cu;
    SET_GPR_U32(ctx, 31, 0x119644u);
    ctx->pc = 0x119640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11963Cu;
    // 0x119640: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x11963Cu, 0x119644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119644u;
label_119644:
    // 0x119644: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x119644u;
    {
        const bool branch_taken_0x119644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119644u;
        // 0x119648: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119644) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x11964Cu;
label_11964c:
    // 0x11964c: 0xdfa40200  ld          $a0, 0x200($sp)
    ctx->pc = 0x11964cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x119650: 0xc04709e  jal         func_11C278
    ctx->pc = 0x119650u;
    SET_GPR_U32(ctx, 31, 0x119658u);
    ctx->pc = 0x119654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119650u;
    // 0x119654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C278u, 0x119650u, 0x119658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119658u;
label_119658:
    // 0x119658: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x119658u;
    {
        const bool branch_taken_0x119658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119658u;
        // 0x11965c: 0x8fa201e0  lw          $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119658) {
            ctx->pc = 0x1196A0u;
            goto label_1196a0;
        }
    }
    ctx->pc = 0x119660u;
    // 0x119660: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x119660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x119664: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x119664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x119668: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x119668u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x11966c: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x11966cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x119670: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x119670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119674: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x119674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119678: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x119678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x11967c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x119680: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x119680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x119684: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x119684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119688: 0x28650008  slti        $a1, $v1, 0x8
    ctx->pc = 0x119688u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11968c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x11968cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x119690: 0x14a0003e  bnez        $a1, . + 4 + (0x3E << 2)
    ctx->pc = 0x119690u;
    {
        const bool branch_taken_0x119690 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x119694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119690u;
        // 0x119694: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119690) {
            ctx->pc = 0x11978Cu;
            goto label_11978c;
        }
    }
    ctx->pc = 0x119698u;
    // 0x119698: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x119698u;
    {
        const bool branch_taken_0x119698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119698u;
        // 0x11969c: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119698) {
            ctx->pc = 0x11977Cu;
            goto label_11977c;
        }
    }
    ctx->pc = 0x1196A0u;
label_1196a0:
    // 0x1196a0: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x1196a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1196a4: 0x1a000039  blez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1196A4u;
    {
        const bool branch_taken_0x1196a4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1196A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196A4u;
        // 0x1196a8: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196a4) {
            ctx->pc = 0x11978Cu;
            goto label_11978c;
        }
    }
    ctx->pc = 0x1196ACu;
    // 0x1196ac: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1196ACu;
    {
        const bool branch_taken_0x1196ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1196B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196ACu;
        // 0x1196b0: 0x3c160026  lui         $s6, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196ac) {
            ctx->pc = 0x119718u;
            goto label_119718;
        }
    }
    ctx->pc = 0x1196B4u;
    // 0x1196b4: 0x0  nop
    ctx->pc = 0x1196b4u;
    // NOP
label_1196b8:
    // 0x1196b8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1196b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1196bc: 0x26c448f0  addiu       $a0, $s6, 0x48F0
    ctx->pc = 0x1196bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x1196c0: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x1196c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x1196c4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1196c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1196c8: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1196c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1196cc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1196ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1196d0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1196d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1196d4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1196d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1196d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1196d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1196dc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1196dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1196e0: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1196e0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1196e4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1196E4u;
    {
        const bool branch_taken_0x1196e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1196E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196E4u;
        // 0x1196e8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196e4) {
            ctx->pc = 0x119700u;
            goto label_119700;
        }
    }
    ctx->pc = 0x1196ECu;
    // 0x1196ec: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1196ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1196f0: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1196F0u;
    SET_GPR_U32(ctx, 31, 0x1196F8u);
    ctx->pc = 0x1196F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1196F0u;
    // 0x1196f4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1196F0u, 0x1196F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1196F8u;
label_1196f8:
    // 0x1196f8: 0x14400083  bnez        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1196F8u;
    {
        const bool branch_taken_0x1196f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1196FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196F8u;
        // 0x1196fc: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196f8) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x119700u;
label_119700:
    // 0x119700: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x119700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x119704: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x119704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x119708: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x119708u;
    {
        const bool branch_taken_0x119708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119708u;
        // 0x11970c: 0x26c248f0  addiu       $v0, $s6, 0x48F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119708) {
            ctx->pc = 0x1196B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1196b8;
        }
    }
    ctx->pc = 0x119710u;
    // 0x119710: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x119710u;
    {
        const bool branch_taken_0x119710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119710u;
        // 0x119714: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119710) {
            ctx->pc = 0x119720u;
            goto label_119720;
        }
    }
    ctx->pc = 0x119718u;
label_119718:
    // 0x119718: 0x26c248f0  addiu       $v0, $s6, 0x48F0
    ctx->pc = 0x119718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 18672));
    // 0x11971c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x11971cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_119720:
    // 0x119720: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119720u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x119724: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119728: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11972c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11972cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119730: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119734: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x119734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x119738: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119738u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11973c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11973cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119740: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x119740u;
    {
        const bool branch_taken_0x119740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119740u;
        // 0x119744: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119740) {
            ctx->pc = 0x119770u;
            goto label_119770;
        }
    }
    ctx->pc = 0x119748u;
label_119748:
    // 0x119748: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x119748u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x11974c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x11974cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x119750: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x119750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119754: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x119754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119758: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x119758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11975c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11975cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119760: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x119760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x119764: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x119764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x119768: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x119768u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x11976c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x11976cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_119770:
    // 0x119770: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x119770u;
    {
        const bool branch_taken_0x119770 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119770u;
        // 0x119774: 0x8fa40208  lw          $a0, 0x208($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119770) {
            ctx->pc = 0x119790u;
            goto label_119790;
        }
    }
    ctx->pc = 0x119778u;
    // 0x119778: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x119778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_11977c:
    // 0x11977c: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x11977Cu;
    SET_GPR_U32(ctx, 31, 0x119784u);
    ctx->pc = 0x119780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11977Cu;
    // 0x119780: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x11977Cu, 0x119784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119784u;
label_119784:
    // 0x119784: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x119784u;
    {
        const bool branch_taken_0x119784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119784u;
        // 0x119788: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119784) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x11978Cu;
label_11978c:
    // 0x11978c: 0x8fa40208  lw          $a0, 0x208($sp)
    ctx->pc = 0x11978cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
label_119790:
    // 0x119790: 0xae3d0000  sw          $sp, 0x0($s1)
    ctx->pc = 0x119790u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 29));
    // 0x119794: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x119794u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x119798: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11979c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x11979cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1197a0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1197a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1197a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1197a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1197a8:
    // 0x1197a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1197a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1197ac: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1197acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1197b0: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1197b0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1197b4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1197b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_1197b8:
    // 0x1197b8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1197B8u;
    {
        const bool branch_taken_0x1197b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1197BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197B8u;
        // 0x1197bc: 0x33c20004  andi        $v0, $fp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197b8) {
            ctx->pc = 0x1197D8u;
            goto label_1197d8;
        }
    }
    ctx->pc = 0x1197C0u;
    // 0x1197c0: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1197c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_1197c4:
    // 0x1197c4: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1197C4u;
    SET_GPR_U32(ctx, 31, 0x1197CCu);
    ctx->pc = 0x1197C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1197C4u;
    // 0x1197c8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1197C4u, 0x1197CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1197CCu;
label_1197cc:
    // 0x1197cc: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1197CCu;
    {
        const bool branch_taken_0x1197cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1197D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197CCu;
        // 0x1197d0: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197cc) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x1197D4u;
label_1197d4:
    // 0x1197d4: 0x33c20004  andi        $v0, $fp, 0x4
    ctx->pc = 0x1197d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)4);
label_1197d8:
    // 0x1197d8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1197D8u;
    {
        const bool branch_taken_0x1197d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1197DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197D8u;
        // 0x1197dc: 0x8fa501f4  lw          $a1, 0x1F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197d8) {
            ctx->pc = 0x1198A0u;
            goto label_1198a0;
        }
    }
    ctx->pc = 0x1197E0u;
    // 0x1197e0: 0x8fa60210  lw          $a2, 0x210($sp)
    ctx->pc = 0x1197e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1197e4: 0xa68023  subu        $s0, $a1, $a2
    ctx->pc = 0x1197e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1197e8: 0x1a00002d  blez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1197E8u;
    {
        const bool branch_taken_0x1197e8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1197ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197E8u;
        // 0x1197ec: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197e8) {
            ctx->pc = 0x1198A0u;
            goto label_1198a0;
        }
    }
    ctx->pc = 0x1197F0u;
    // 0x1197f0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1197F0u;
    {
        const bool branch_taken_0x1197f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1197F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197F0u;
        // 0x1197f4: 0x3c060026  lui         $a2, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197f0) {
            ctx->pc = 0x119860u;
            goto label_119860;
        }
    }
    ctx->pc = 0x1197F8u;
label_1197f8:
    // 0x1197f8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1197f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1197fc: 0x24c448e0  addiu       $a0, $a2, 0x48E0
    ctx->pc = 0x1197fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 18656));
    // 0x119800: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x119800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x119804: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x119804u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x119808: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x119808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x11980c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x11980cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119810: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x119810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119814: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x119814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x119818: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11981c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x11981cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119820: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x119820u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x119824: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x119824u;
    {
        const bool branch_taken_0x119824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119824u;
        // 0x119828: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119824) {
            ctx->pc = 0x119848u;
            goto label_119848;
        }
    }
    ctx->pc = 0x11982Cu;
    // 0x11982c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x11982cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x119830: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x119830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x119834: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x119834u;
    SET_GPR_U32(ctx, 31, 0x11983Cu);
    ctx->pc = 0x119838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119834u;
    // 0x119838: 0x7fa60220  sq          $a2, 0x220($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x119834u, 0x11983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11983Cu;
label_11983c:
    // 0x11983c: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x11983Cu;
    {
        const bool branch_taken_0x11983c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11983Cu;
        // 0x119840: 0x7ba60220  lq          $a2, 0x220($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11983c) {
            ctx->pc = 0x119908u;
            goto label_119908;
        }
    }
    ctx->pc = 0x119844u;
    // 0x119844: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x119844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_119848:
    // 0x119848: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x119848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x11984c: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x11984cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x119850: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x119850u;
    {
        const bool branch_taken_0x119850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119850u;
        // 0x119854: 0x24c248e0  addiu       $v0, $a2, 0x48E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 18656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119850) {
            ctx->pc = 0x1197F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1197f8;
        }
    }
    ctx->pc = 0x119858u;
    // 0x119858: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x119858u;
    {
        const bool branch_taken_0x119858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119858u;
        // 0x11985c: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119858) {
            ctx->pc = 0x119868u;
            goto label_119868;
        }
    }
    ctx->pc = 0x119860u;
label_119860:
    // 0x119860: 0x24c248e0  addiu       $v0, $a2, 0x48E0
    ctx->pc = 0x119860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 18656));
    // 0x119864: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x119864u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_119868:
    // 0x119868: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x119868u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x11986c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x11986cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119870: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x119870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119874: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x119874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x119878: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x119878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x11987c: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x11987cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x119880: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x119880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x119884: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x119884u;
    {
        const bool branch_taken_0x119884 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119884u;
        // 0x119888: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119884) {
            ctx->pc = 0x1198A0u;
            goto label_1198a0;
        }
    }
    ctx->pc = 0x11988Cu;
    // 0x11988c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x11988cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x119890: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x119890u;
    SET_GPR_U32(ctx, 31, 0x119898u);
    ctx->pc = 0x119894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119890u;
    // 0x119894: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x119890u, 0x119898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119898u;
label_119898:
    // 0x119898: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x119898u;
    {
        const bool branch_taken_0x119898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119898u;
        // 0x11989c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119898) {
            ctx->pc = 0x11990Cu;
            goto label_11990c;
        }
    }
    ctx->pc = 0x1198A0u;
label_1198a0:
    // 0x1198a0: 0x8fa30210  lw          $v1, 0x210($sp)
    ctx->pc = 0x1198a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1198a4: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x1198a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1198a8: 0x8fa50210  lw          $a1, 0x210($sp)
    ctx->pc = 0x1198a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1198ac: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1198acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1198b0: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x1198b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1198b4: 0xa2200a  movz        $a0, $a1, $v0
    ctx->pc = 0x1198b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5));
    // 0x1198b8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1198b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1198bc: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x1198bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1198c0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1198C0u;
    {
        const bool branch_taken_0x1198c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1198C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198C0u;
        // 0x1198c4: 0xafa601f0  sw          $a2, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1198c0) {
            ctx->pc = 0x1198DCu;
            goto label_1198dc;
        }
    }
    ctx->pc = 0x1198C8u;
    // 0x1198c8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1198c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1198cc: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1198CCu;
    SET_GPR_U32(ctx, 31, 0x1198D4u);
    ctx->pc = 0x1198D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1198CCu;
    // 0x1198d0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1198CCu, 0x1198D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198D4u;
label_1198d4:
    // 0x1198d4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1198D4u;
    {
        const bool branch_taken_0x1198d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1198D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198D4u;
        // 0x1198d8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1198d4) {
            ctx->pc = 0x11990Cu;
            goto label_11990c;
        }
    }
    ctx->pc = 0x1198DCu;
label_1198dc:
    // 0x1198dc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1198dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1198e0: 0x1000fb0d  b           . + 4 + (-0x4F3 << 2)
    ctx->pc = 0x1198E0u;
    {
        const bool branch_taken_0x1198e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1198E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198E0u;
        // 0x1198e4: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1198e0) {
            ctx->pc = 0x118518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118518;
        }
    }
    ctx->pc = 0x1198E8u;
label_1198e8:
    // 0x1198e8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1198e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1198ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1198ECu;
    {
        const bool branch_taken_0x1198ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1198F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198ECu;
        // 0x1198f0: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1198ec) {
            ctx->pc = 0x119904u;
            goto label_119904;
        }
    }
    ctx->pc = 0x1198F4u;
    // 0x1198f4: 0xc0460b0  jal         func_1182C0
    ctx->pc = 0x1198F4u;
    SET_GPR_U32(ctx, 31, 0x1198FCu);
    ctx->pc = 0x1198F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1198F4u;
    // 0x1198f8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182C0u, 0x1198F4u, 0x1198FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1198FCu;
label_1198fc:
    // 0x1198fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1198FCu;
    {
        const bool branch_taken_0x1198fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198FCu;
        // 0x119900: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1198fc) {
            ctx->pc = 0x11990Cu;
            goto label_11990c;
        }
    }
    ctx->pc = 0x119904u;
label_119904:
    // 0x119904: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x119904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_119908:
    // 0x119908: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x119908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_11990c:
    // 0x11990c: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x11990cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x119910: 0x9443000c  lhu         $v1, 0xC($v0)
    ctx->pc = 0x119910u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x119914: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119918: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x119918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x11991c: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x11991cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4));
label_119920:
    // 0x119920: 0xdfbf02c0  ld          $ra, 0x2C0($sp)
    ctx->pc = 0x119920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 704)));
label_119924:
    // 0x119924: 0xdfbe02b0  ld          $fp, 0x2B0($sp)
    ctx->pc = 0x119924u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x119928: 0xdfb702a0  ld          $s7, 0x2A0($sp)
    ctx->pc = 0x119928u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x11992c: 0xdfb60290  ld          $s6, 0x290($sp)
    ctx->pc = 0x11992cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x119930: 0xdfb50280  ld          $s5, 0x280($sp)
    ctx->pc = 0x119930u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x119934: 0xdfb40270  ld          $s4, 0x270($sp)
    ctx->pc = 0x119934u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x119938: 0xdfb30260  ld          $s3, 0x260($sp)
    ctx->pc = 0x119938u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x11993c: 0xdfb20250  ld          $s2, 0x250($sp)
    ctx->pc = 0x11993cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x119940: 0xdfb10240  ld          $s1, 0x240($sp)
    ctx->pc = 0x119940u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x119944: 0xdfb00230  ld          $s0, 0x230($sp)
    ctx->pc = 0x119944u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x119948: 0x3e00008  jr          $ra
    ctx->pc = 0x119948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119948u;
        // 0x11994c: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119950u;
}
