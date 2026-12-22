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

// Function: sub_00131810
// Address: 0x131810 - 0x131ea0
void sub_00131810_0x131810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131810_0x131810");
#endif

    switch (ctx->pc) {
        case 0x131888u: goto label_131888;
        case 0x131894u: goto label_131894;
        case 0x1318dcu: goto label_1318dc;
        case 0x1318ecu: goto label_1318ec;
        case 0x131924u: goto label_131924;
        case 0x131984u: goto label_131984;
        case 0x1319e4u: goto label_1319e4;
        case 0x131a44u: goto label_131a44;
        case 0x131a50u: goto label_131a50;
        case 0x131a84u: goto label_131a84;
        case 0x131a94u: goto label_131a94;
        case 0x131ac8u: goto label_131ac8;
        case 0x131b28u: goto label_131b28;
        case 0x131b88u: goto label_131b88;
        case 0x131be8u: goto label_131be8;
        case 0x131bf4u: goto label_131bf4;
        case 0x131c28u: goto label_131c28;
        case 0x131c38u: goto label_131c38;
        case 0x131c6cu: goto label_131c6c;
        case 0x131cccu: goto label_131ccc;
        case 0x131d2cu: goto label_131d2c;
        case 0x131d8cu: goto label_131d8c;
        case 0x131dfcu: goto label_131dfc;
        case 0x131e5cu: goto label_131e5c;
        default: break;
    }

    ctx->pc = 0x131810u;

    // 0x131810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x131810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x131814: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x131814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x131818: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x131818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x13181c: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x13181cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131820: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x131820u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x131824: 0x861823  subu        $v1, $a0, $a2
    ctx->pc = 0x131824u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x131828: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13182c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x13182cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x131830: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x131830u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131834: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x131834u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x131838: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x131838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x13183c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13183cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131840: 0x90631ce2  lbu         $v1, 0x1CE2($v1)
    ctx->pc = 0x131840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7394)));
    // 0x131844: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x131844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x131848: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x131848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13184c: 0x10a40183  beq         $a1, $a0, . + 4 + (0x183 << 2)
    ctx->pc = 0x13184Cu;
    {
        const bool branch_taken_0x13184c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x13184c) {
            ctx->pc = 0x131E5Cu;
            goto label_131e5c;
        }
    }
    ctx->pc = 0x131854u;
    // 0x131854: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x131854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131858: 0x10a300f3  beq         $a1, $v1, . + 4 + (0xF3 << 2)
    ctx->pc = 0x131858u;
    {
        const bool branch_taken_0x131858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x131858) {
            ctx->pc = 0x131C28u;
            goto label_131c28;
        }
    }
    ctx->pc = 0x131860u;
    // 0x131860: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x131860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131864: 0x10a30087  beq         $a1, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x131864u;
    {
        const bool branch_taken_0x131864 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x131864) {
            ctx->pc = 0x131A84u;
            goto label_131a84;
        }
    }
    ctx->pc = 0x13186Cu;
    // 0x13186c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13186cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131870: 0x10a3001a  beq         $a1, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x131870u;
    {
        const bool branch_taken_0x131870 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x131870) {
            ctx->pc = 0x1318DCu;
            goto label_1318dc;
        }
    }
    ctx->pc = 0x131878u;
    // 0x131878: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x131878u;
    {
        const bool branch_taken_0x131878 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x131878) {
            ctx->pc = 0x131888u;
            goto label_131888;
        }
    }
    ctx->pc = 0x131880u;
    // 0x131880: 0x10000181  b           . + 4 + (0x181 << 2)
    ctx->pc = 0x131880u;
    {
        const bool branch_taken_0x131880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131880) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131888u;
label_131888:
    // 0x131888: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13188c: 0xc04c440  jal         func_131100
    ctx->pc = 0x13188Cu;
    SET_GPR_U32(ctx, 31, 0x131894u);
    ctx->pc = 0x131100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131100u, 0x13188Cu, 0x131894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131894u;
label_131894:
    // 0x131894: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x131894u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x131898: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x131898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x13189c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x13189cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1318a0: 0x14600179  bnez        $v1, . + 4 + (0x179 << 2)
    ctx->pc = 0x1318A0u;
    {
        const bool branch_taken_0x1318a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1318a0) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x1318A8u;
    // 0x1318a8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1318a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1318ac: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1318acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1318b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1318b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1318b4: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x1318b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1318b8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x1318b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1318bc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1318bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1318c0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1318c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1318c4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1318c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1318c8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1318c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1318cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1318ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1318d0: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x1318d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
    // 0x1318d4: 0x1000016c  b           . + 4 + (0x16C << 2)
    ctx->pc = 0x1318D4u;
    {
        const bool branch_taken_0x1318d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1318d4) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x1318DCu;
label_1318dc:
    // 0x1318dc: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x1318dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1318e0: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x1318e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1318e4: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x1318E4u;
    SET_GPR_U32(ctx, 31, 0x1318ECu);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x1318E4u, 0x1318ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1318ECu;
label_1318ec:
    // 0x1318ec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1318ecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1318f0: 0x10600165  beqz        $v1, . + 4 + (0x165 << 2)
    ctx->pc = 0x1318F0u;
    {
        const bool branch_taken_0x1318f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1318f0) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x1318F8u;
    // 0x1318f8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1318f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1318fc: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1318fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x131900: 0x10e40038  beq         $a3, $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x131900u;
    {
        const bool branch_taken_0x131900 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x131900) {
            ctx->pc = 0x1319E4u;
            goto label_1319e4;
        }
    }
    ctx->pc = 0x131908u;
    // 0x131908: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x131908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13190c: 0x10e3001d  beq         $a3, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x13190Cu;
    {
        const bool branch_taken_0x13190c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x13190c) {
            ctx->pc = 0x131984u;
            goto label_131984;
        }
    }
    ctx->pc = 0x131914u;
    // 0x131914: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x131914u;
    {
        const bool branch_taken_0x131914 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x131914) {
            ctx->pc = 0x131924u;
            goto label_131924;
        }
    }
    ctx->pc = 0x13191Cu;
    // 0x13191c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x13191Cu;
    {
        const bool branch_taken_0x13191c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13191c) {
            ctx->pc = 0x131A44u;
            goto label_131a44;
        }
    }
    ctx->pc = 0x131924u;
label_131924:
    // 0x131924: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x131924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131928: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x131928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13192c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x13192cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x131930: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x131930u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131934: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x131934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x131938: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x131938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13193c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13193cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131940: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x131940u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x131944: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x131944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x131948: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x131948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13194c: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x13194cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
    // 0x131950: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x131950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131954: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x131954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131958: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x131958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x13195c: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x13195cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131960: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x131960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x131964: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x131964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131968: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x131968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13196c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x13196cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x131970: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x131970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x131974: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x131974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x131978: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x131978u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
    // 0x13197c: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x13197Cu;
    {
        const bool branch_taken_0x13197c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13197c) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131984u;
label_131984:
    // 0x131984: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x131984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131988: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x131988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13198c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x13198cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x131990: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x131990u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131994: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x131994u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x131998: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x131998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13199c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x13199cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1319a0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1319a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1319a4: 0x24e40080  addiu       $a0, $a3, 0x80
    ctx->pc = 0x1319a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x1319a8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1319a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1319ac: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x1319acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
    // 0x1319b0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1319b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1319b4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1319b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1319b8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1319b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1319bc: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x1319bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1319c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1319c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1319c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1319c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1319c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1319c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1319cc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1319ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1319d0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1319d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1319d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1319d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1319d8: 0xa0661ce0  sb          $a2, 0x1CE0($v1)
    ctx->pc = 0x1319d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 6));
    // 0x1319dc: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x1319DCu;
    {
        const bool branch_taken_0x1319dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1319dc) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x1319E4u;
label_1319e4:
    // 0x1319e4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1319e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1319e8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1319e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1319ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1319ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1319f0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1319f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1319f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1319f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1319f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1319f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1319fc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1319fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131a00: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131a04: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131a08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131a0c: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131a10: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x131a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131a14: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131a18: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131a1c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131a20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131a24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131a28: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131a28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131a2c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131a30: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131a34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131a38: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x131a38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x131a3c: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x131A3Cu;
    {
        const bool branch_taken_0x131a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131a3c) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131A44u;
label_131a44:
    // 0x131a44: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131a48: 0xc04c440  jal         func_131100
    ctx->pc = 0x131A48u;
    SET_GPR_U32(ctx, 31, 0x131A50u);
    ctx->pc = 0x131100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131100u, 0x131A48u, 0x131A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A50u;
label_131a50:
    // 0x131a50: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x131a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131a54: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131a58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131a5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131a60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131a60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131a64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131a68: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131a68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131a6c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131a70: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131a74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131a78: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131a78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131a7c: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x131A7Cu;
    {
        const bool branch_taken_0x131a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131a7c) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131A84u;
label_131a84:
    // 0x131a84: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x131a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x131a88: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x131a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x131a8c: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131A8Cu;
    SET_GPR_U32(ctx, 31, 0x131A94u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131A8Cu, 0x131A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131A94u;
label_131a94:
    // 0x131a94: 0x104000fc  beqz        $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x131A94u;
    {
        const bool branch_taken_0x131a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131a94) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131A9Cu;
    // 0x131a9c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x131a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131aa0: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x131aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x131aa4: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x131AA4u;
    {
        const bool branch_taken_0x131aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131aa4) {
            ctx->pc = 0x131B88u;
            goto label_131b88;
        }
    }
    ctx->pc = 0x131AACu;
    // 0x131aac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x131aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x131ab0: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x131AB0u;
    {
        const bool branch_taken_0x131ab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131ab0) {
            ctx->pc = 0x131B28u;
            goto label_131b28;
        }
    }
    ctx->pc = 0x131AB8u;
    // 0x131ab8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x131AB8u;
    {
        const bool branch_taken_0x131ab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x131ab8) {
            ctx->pc = 0x131AC8u;
            goto label_131ac8;
        }
    }
    ctx->pc = 0x131AC0u;
    // 0x131ac0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x131AC0u;
    {
        const bool branch_taken_0x131ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131ac0) {
            ctx->pc = 0x131BE8u;
            goto label_131be8;
        }
    }
    ctx->pc = 0x131AC8u;
label_131ac8:
    // 0x131ac8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x131ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131acc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131ad0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131ad4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131ad8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131adc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131ae0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131ae4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131ae8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131aec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131af0: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131af0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131af4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x131af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131af8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131afc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131b00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131b08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b0c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131b10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131b14: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131b18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b1c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x131b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x131b20: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x131B20u;
    {
        const bool branch_taken_0x131b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131b20) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131B28u;
label_131b28:
    // 0x131b28: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x131b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131b2c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131b30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131b34: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131b3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b40: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131b40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131b44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131b48: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131b4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b50: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131b50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131b54: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x131b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131b58: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131b5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131b60: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131b68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b6c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131b70: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131b74: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131b78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b7c: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x131b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x131b80: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x131B80u;
    {
        const bool branch_taken_0x131b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131b80) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131B88u;
label_131b88:
    // 0x131b88: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x131b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131b8c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131b90: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131b94: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131b98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131b9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131ba0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131ba4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131ba8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131bac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131bb0: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131bb4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x131bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131bb8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131bbc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131bc0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131bc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131bc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131bcc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131bccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131bd0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131bd4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131bd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131bdc: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x131bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x131be0: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x131BE0u;
    {
        const bool branch_taken_0x131be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131be0) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131BE8u;
label_131be8:
    // 0x131be8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131bec: 0xc04c440  jal         func_131100
    ctx->pc = 0x131BECu;
    SET_GPR_U32(ctx, 31, 0x131BF4u);
    ctx->pc = 0x131100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131100u, 0x131BECu, 0x131BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131BF4u;
label_131bf4:
    // 0x131bf4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x131bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131bf8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131bfc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131c00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131c04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131c08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131c0c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131c10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131c10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131c14: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131c18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131c1c: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131c1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131c20: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x131C20u;
    {
        const bool branch_taken_0x131c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131c20) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131C28u;
label_131c28:
    // 0x131c28: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x131c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x131c2c: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x131c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x131c30: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131C30u;
    SET_GPR_U32(ctx, 31, 0x131C38u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131C30u, 0x131C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131C38u;
label_131c38:
    // 0x131c38: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x131C38u;
    {
        const bool branch_taken_0x131c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131c38) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131C40u;
    // 0x131c40: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x131c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131c44: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x131c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x131c48: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x131C48u;
    {
        const bool branch_taken_0x131c48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131c48) {
            ctx->pc = 0x131D2Cu;
            goto label_131d2c;
        }
    }
    ctx->pc = 0x131C50u;
    // 0x131c50: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x131c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x131c54: 0x1083001d  beq         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x131C54u;
    {
        const bool branch_taken_0x131c54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x131c54) {
            ctx->pc = 0x131CCCu;
            goto label_131ccc;
        }
    }
    ctx->pc = 0x131C5Cu;
    // 0x131c5c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x131C5Cu;
    {
        const bool branch_taken_0x131c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x131c5c) {
            ctx->pc = 0x131C6Cu;
            goto label_131c6c;
        }
    }
    ctx->pc = 0x131C64u;
    // 0x131c64: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x131C64u;
    {
        const bool branch_taken_0x131c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131c64) {
            ctx->pc = 0x131D8Cu;
            goto label_131d8c;
        }
    }
    ctx->pc = 0x131C6Cu;
label_131c6c:
    // 0x131c6c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x131c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131c70: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131c74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131c74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131c78: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131c7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131c80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131c84: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131c84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131c88: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131c8c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131c90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131c94: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131c94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131c98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x131c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131c9c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131ca0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131ca4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131ca8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131cb0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131cb4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131cb8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131cbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131cc0: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x131cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x131cc4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x131CC4u;
    {
        const bool branch_taken_0x131cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131cc4) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131CCCu;
label_131ccc:
    // 0x131ccc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x131cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131cd0: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131cd4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131cd8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131cdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131ce0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131ce4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131ce8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131cec: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131cf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131cf4: 0xa0651ce2  sb          $a1, 0x1CE2($v1)
    ctx->pc = 0x131cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 5));
    // 0x131cf8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x131cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x131cfc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131d00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131d04: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131d08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131d0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131d10: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131d10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131d14: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131d18: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131d1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131d20: 0xa0651ce0  sb          $a1, 0x1CE0($v1)
    ctx->pc = 0x131d20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x131d24: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x131D24u;
    {
        const bool branch_taken_0x131d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131d24) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131D2Cu;
label_131d2c:
    // 0x131d2c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x131d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131d30: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131d34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131d38: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131d3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131d40: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x131d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131d44: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x131d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x131d48: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131d4c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131d54: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x131d54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
    // 0x131d58: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x131d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x131d5c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131d60: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131d64: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x131d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131d68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131d68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x131d6c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x131d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131d70: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x131d70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x131d74: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131d78: 0x24670080  addiu       $a3, $v1, 0x80
    ctx->pc = 0x131d78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131d7c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x131d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x131d80: 0xa0851ce0  sb          $a1, 0x1CE0($a0)
    ctx->pc = 0x131d80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7392), (uint8_t)GPR_U32(ctx, 5));
    // 0x131d84: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x131D84u;
    {
        const bool branch_taken_0x131d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131d84) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131D8Cu;
label_131d8c:
    // 0x131d8c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x131d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x131d90: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x131d90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x131d94: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x131D94u;
    {
        const bool branch_taken_0x131d94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x131d94) {
            ctx->pc = 0x131DFCu;
            goto label_131dfc;
        }
    }
    ctx->pc = 0x131D9Cu;
    // 0x131d9c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x131d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131da0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x131da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131da4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x131da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x131da8: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x131da8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131dac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x131dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x131db0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x131db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131db4: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x131db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131db8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x131db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x131dbc: 0x24850080  addiu       $a1, $a0, 0x80
    ctx->pc = 0x131dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x131dc0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x131dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x131dc4: 0xa0661ce2  sb          $a2, 0x1CE2($v1)
    ctx->pc = 0x131dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 6));
    // 0x131dc8: 0x240700fe  addiu       $a3, $zero, 0xFE
    ctx->pc = 0x131dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x131dcc: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131dd0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131dd4: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x131dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131dd8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x131dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x131ddc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x131ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x131de0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131de0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131de4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131de8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131dec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131df0: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x131df0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
    // 0x131df4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x131DF4u;
    {
        const bool branch_taken_0x131df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131df4) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131DFCu;
label_131dfc:
    // 0x131dfc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x131dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131e00: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131e04: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131e08: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x131e08u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131e0c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x131e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x131e10: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x131e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x131e14: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131e18: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131e1c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131e20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131e24: 0xa0671ce2  sb          $a3, 0x1CE2($v1)
    ctx->pc = 0x131e24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 7));
    // 0x131e28: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x131e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x131e2c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131e30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131e34: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x131e34u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131e38: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x131e38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x131e3c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x131e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x131e40: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131e44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131e48: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131e4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x131e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131e50: 0xa0671ce0  sb          $a3, 0x1CE0($v1)
    ctx->pc = 0x131e50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 7));
    // 0x131e54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x131E54u;
    {
        const bool branch_taken_0x131e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131e54) {
            ctx->pc = 0x131E88u;
            goto label_131e88;
        }
    }
    ctx->pc = 0x131E5Cu;
label_131e5c:
    // 0x131e5c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x131e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x131e60: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x131e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x131e64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x131e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x131e68: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x131e68u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131e6c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x131e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x131e70: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x131e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x131e74: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x131e74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x131e78: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x131e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x131e7c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x131e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x131e80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x131e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x131e84: 0xa0871ce1  sb          $a3, 0x1CE1($a0)
    ctx->pc = 0x131e84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7393), (uint8_t)GPR_U32(ctx, 7));
label_131e88:
    // 0x131e88: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x131e88u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131e8c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x131e8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x131e90: 0x3e00008  jr          $ra
    ctx->pc = 0x131E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131E98u;
    // 0x131e98: 0x0  nop
    ctx->pc = 0x131e98u;
    // NOP
    // 0x131e9c: 0x0  nop
    ctx->pc = 0x131e9cu;
    // NOP
    ctx->pc = 0x131ea0u;
}
