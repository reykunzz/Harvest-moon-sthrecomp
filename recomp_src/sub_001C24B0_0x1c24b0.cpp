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

// Function: sub_001C24B0
// Address: 0x1c24b0 - 0x1c29e0
void sub_001C24B0_0x1c24b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C24B0_0x1c24b0");
#endif

    switch (ctx->pc) {
        case 0x1c24e0u: goto label_1c24e0;
        case 0x1c2614u: goto label_1c2614;
        case 0x1c26a0u: goto label_1c26a0;
        case 0x1c26a8u: goto label_1c26a8;
        case 0x1c26e4u: goto label_1c26e4;
        case 0x1c2834u: goto label_1c2834;
        case 0x1c28b8u: goto label_1c28b8;
        case 0x1c28f0u: goto label_1c28f0;
        case 0x1c2900u: goto label_1c2900;
        case 0x1c2918u: goto label_1c2918;
        case 0x1c2928u: goto label_1c2928;
        case 0x1c297cu: goto label_1c297c;
        default: break;
    }

    ctx->pc = 0x1c24b0u;

    // 0x1c24b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c24b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c24b4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1c24b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1c24b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c24b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c24bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c24bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c24c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c24c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c24c4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1c24c4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c24c8: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1c24c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1c24cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c24ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c24d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c24d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c24d4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c24d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c24d8: 0xc04ea20  jal         func_13A880
    ctx->pc = 0x1C24D8u;
    SET_GPR_U32(ctx, 31, 0x1C24E0u);
    ctx->pc = 0x13A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A880u, 0x1C24D8u, 0x1C24E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24E0u;
label_1c24e0:
    // 0x1c24e0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c24e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c24e4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1c24e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c24e8: 0x2462ffee  addiu       $v0, $v1, -0x12
    ctx->pc = 0x1c24e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x1c24ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c24ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c24f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c24f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c24f4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c24f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c24f8: 0x28420012  slti        $v0, $v0, 0x12
    ctx->pc = 0x1c24f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1c24fc: 0x1440012e  bnez        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x1C24FCu;
    {
        const bool branch_taken_0x1c24fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c24fc) {
            ctx->pc = 0x1C29B8u;
            goto label_1c29b8;
        }
    }
    ctx->pc = 0x1C2504u;
    // 0x1c2504: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c2504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c2508: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x1c2508u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1c250c: 0x1020012a  beqz        $at, . + 4 + (0x12A << 2)
    ctx->pc = 0x1C250Cu;
    {
        const bool branch_taken_0x1c250c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c250c) {
            ctx->pc = 0x1C29B8u;
            goto label_1c29b8;
        }
    }
    ctx->pc = 0x1C2514u;
    // 0x1c2514: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c2514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2518: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1c2518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c251c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2520: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c2520u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2524: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2528: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1c2528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c252c: 0x10620122  beq         $v1, $v0, . + 4 + (0x122 << 2)
    ctx->pc = 0x1C252Cu;
    {
        const bool branch_taken_0x1c252c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c252c) {
            ctx->pc = 0x1C29B8u;
            goto label_1c29b8;
        }
    }
    ctx->pc = 0x1C2534u;
    // 0x1c2534: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c2534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2538: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1c2538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c253c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c253cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2540: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c2540u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2544: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2548: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1c2548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c254c: 0x1062011a  beq         $v1, $v0, . + 4 + (0x11A << 2)
    ctx->pc = 0x1C254Cu;
    {
        const bool branch_taken_0x1c254c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c254c) {
            ctx->pc = 0x1C29B8u;
            goto label_1c29b8;
        }
    }
    ctx->pc = 0x1C2554u;
    // 0x1c2554: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c2554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2558: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1c2558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c255c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c255cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2560: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c2560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2564: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2568: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c2568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c256c: 0x10620112  beq         $v1, $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x1C256Cu;
    {
        const bool branch_taken_0x1c256c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c256c) {
            ctx->pc = 0x1C29B8u;
            goto label_1c29b8;
        }
    }
    ctx->pc = 0x1C2574u;
    // 0x1c2574: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c2574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2578: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1c2578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c257c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c257cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2580: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c2580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2584: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2588: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1c2588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1c258c: 0x1062010a  beq         $v1, $v0, . + 4 + (0x10A << 2)
    ctx->pc = 0x1C258Cu;
    {
        const bool branch_taken_0x1c258c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c258c) {
            ctx->pc = 0x1C29B8u;
            goto label_1c29b8;
        }
    }
    ctx->pc = 0x1C2594u;
    // 0x1c2594: 0x93828ab8  lbu         $v0, -0x7548($gp)
    ctx->pc = 0x1c2594u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937272)));
    // 0x1c2598: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c2598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c259c: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x1c259cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1c25a0: 0x142000f6  bnez        $at, . + 4 + (0xF6 << 2)
    ctx->pc = 0x1C25A0u;
    {
        const bool branch_taken_0x1c25a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c25a0) {
            ctx->pc = 0x1C297Cu;
            goto label_1c297c;
        }
    }
    ctx->pc = 0x1C25A8u;
    // 0x1c25a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c25a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c25ac: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1c25acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c25b0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c25b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c25b4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c25b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c25b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c25b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c25bc: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c25bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c25c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c25c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c25c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c25c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c25c8: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1c25c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1c25cc: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1c25ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c25d0: 0x1462006c  bne         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x1C25D0u;
    {
        const bool branch_taken_0x1c25d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c25d0) {
            ctx->pc = 0x1C2784u;
            goto label_1c2784;
        }
    }
    ctx->pc = 0x1C25D8u;
    // 0x1c25d8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c25d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c25dc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c25dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c25e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c25e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c25e4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c25e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c25e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c25ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c25ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c25f0: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1c25f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1c25f4: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1c25f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c25f8: 0x10620053  beq         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1C25F8u;
    {
        const bool branch_taken_0x1c25f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c25f8) {
            ctx->pc = 0x1C2748u;
            goto label_1c2748;
        }
    }
    ctx->pc = 0x1C2600u;
    // 0x1c2600: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c2600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c2604: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c2604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c2608: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x1c2608u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1c260c: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1C260Cu;
    SET_GPR_U32(ctx, 31, 0x1C2614u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1C260Cu, 0x1C2614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2614u;
label_1c2614:
    // 0x1c2614: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2618: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c2618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c261c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c261cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2620: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c2624: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c2624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2628: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c2628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c262c: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1c262cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1c2630: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1c2630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1c2634: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2634u;
    {
        const bool branch_taken_0x1c2634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2634) {
            ctx->pc = 0x1C2664u;
            goto label_1c2664;
        }
    }
    ctx->pc = 0x1C263Cu;
    // 0x1c263c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c263cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2640: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c2640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c2644: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c2644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2648: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c264c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2650: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c2650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2654: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1c2654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1c2658: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1c2658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c265c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C265Cu;
    {
        const bool branch_taken_0x1c265c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c265c) {
            ctx->pc = 0x1C26A8u;
            goto label_1c26a8;
        }
    }
    ctx->pc = 0x1C2664u;
label_1c2664:
    // 0x1c2664: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c2664u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2668: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c2668u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c266c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c266cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2670: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c2670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c2674: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c2674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c2678: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c2678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c267c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c267cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c2680: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c2680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2684: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1c2684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1c2688: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c2688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c268c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1c268cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c2690: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c2690u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c2694: 0x94660008  lhu         $a2, 0x8($v1)
    ctx->pc = 0x1c2694u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c2698: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C2698u;
    SET_GPR_U32(ctx, 31, 0x1C26A0u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C2698u, 0x1C26A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C26A0u;
label_1c26a0:
    // 0x1c26a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C26A0u;
    {
        const bool branch_taken_0x1c26a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c26a0) {
            ctx->pc = 0x1C26E4u;
            goto label_1c26e4;
        }
    }
    ctx->pc = 0x1C26A8u;
label_1c26a8:
    // 0x1c26a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c26a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c26ac: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c26acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1c26b0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c26b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c26b4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c26b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c26b8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c26b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c26bc: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c26bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c26c0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c26c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c26c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c26c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c26c8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c26cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c26ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c26d0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1c26d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c26d4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c26d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c26d8: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1c26d8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c26dc: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C26DCu;
    SET_GPR_U32(ctx, 31, 0x1C26E4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C26DCu, 0x1C26E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C26E4u;
label_1c26e4:
    // 0x1c26e4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c26e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c26e8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c26e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c26ec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c26ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c26f0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c26f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c26f4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c26f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c26f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c26f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c26fc: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1c26fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1c2700: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c2700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c2704: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c2704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c2708: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c270c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c270cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c2710: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c2710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2714: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c2718: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c2718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c271c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c271cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c2720: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1c2720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1c2724: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c2724u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1c2728: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c272c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c272cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c2730: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c2730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2734: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c2738: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c2738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c273c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c273cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c2740: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1c2740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1c2744: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c2744u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1c2748:
    // 0x1c2748: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c274c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c274cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c2750: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c2750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c2754: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c2754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c2758: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c2758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c275c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c275cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2760: 0xa4400052  sh          $zero, 0x52($v0)
    ctx->pc = 0x1c2760u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c2764: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2768: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c2768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c276c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c276cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2770: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c2774: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c2774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2778: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c2778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c277c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1c277cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x1c2780: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c2780u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1c2784:
    // 0x1c2784: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2788: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c2788u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c278c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c278cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2790: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c2794: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c2794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2798: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c2798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c279c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1c279cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1c27a0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1c27a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c27a4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c27a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c27a8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c27a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c27ac: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c27acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c27b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c27b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c27b4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c27b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c27b8: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c27b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c27bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c27bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c27c0: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x1c27c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x1c27c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c27c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c27c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c27c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c27cc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c27ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c27d0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c27d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c27d4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c27d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c27d8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c27d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c27dc: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c27dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c27e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c27e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c27e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c27e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c27e8: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1c27e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1c27ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c27ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c27f0: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1c27f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1c27f4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C27F4u;
    {
        const bool branch_taken_0x1c27f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c27f4) {
            ctx->pc = 0x1C2828u;
            goto label_1c2828;
        }
    }
    ctx->pc = 0x1C27FCu;
    // 0x1c27fc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c27fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2800: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c2800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c2804: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c2804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2808: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c280c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c280cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2810: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c2810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2814: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x1c2814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x1c2818: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c2818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c281c: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x1c281cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x1c2820: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C2820u;
    {
        const bool branch_taken_0x1c2820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2820) {
            ctx->pc = 0x1C2884u;
            goto label_1c2884;
        }
    }
    ctx->pc = 0x1C2828u;
label_1c2828:
    // 0x1c2828: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1c2828u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c282c: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C282Cu;
    SET_GPR_U32(ctx, 31, 0x1C2834u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C282Cu, 0x1C2834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2834u;
label_1c2834:
    // 0x1c2834: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2838: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c2838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c283c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c283cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2840: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c2844: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c2844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2848: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c2848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c284c: 0x3c02fff7  lui         $v0, 0xFFF7
    ctx->pc = 0x1c284cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65527 << 16));
    // 0x1c2850: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c2850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c2854: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c2854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c2858: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c2858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c285c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c285cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2860: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c2860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c2864: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c2864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c2868: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c2868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1c286c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c286cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2870: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c2870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c2874: 0x3c02ffdf  lui         $v0, 0xFFDF
    ctx->pc = 0x1c2874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65503 << 16));
    // 0x1c2878: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c2878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c287c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c287cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c2880: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c2880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1c2884:
    // 0x1c2884: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c2884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c2888: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c2888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c288c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c288cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c2890: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c2890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c2894: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c2894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2898: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c2898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c289c: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x1c289cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1c28a0: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1c28a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c28a4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C28A4u;
    {
        const bool branch_taken_0x1c28a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c28a4) {
            ctx->pc = 0x1C28B8u;
            goto label_1c28b8;
        }
    }
    ctx->pc = 0x1C28ACu;
    // 0x1c28ac: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1c28acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c28b0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C28B0u;
    SET_GPR_U32(ctx, 31, 0x1C28B8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C28B0u, 0x1C28B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C28B8u;
label_1c28b8:
    // 0x1c28b8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c28b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c28bc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c28bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c28c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c28c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c28c4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c28c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c28c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c28c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c28cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c28ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c28d0: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1c28d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1c28d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c28d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c28d8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C28D8u;
    {
        const bool branch_taken_0x1c28d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c28d8) {
            ctx->pc = 0x1C2918u;
            goto label_1c2918;
        }
    }
    ctx->pc = 0x1C28E0u;
    // 0x1c28e0: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1c28e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c28e4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c28e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c28e8: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C28E8u;
    SET_GPR_U32(ctx, 31, 0x1C28F0u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C28E8u, 0x1C28F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C28F0u;
label_1c28f0:
    // 0x1c28f0: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1c28f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c28f4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1c28f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c28f8: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1C28F8u;
    SET_GPR_U32(ctx, 31, 0x1C2900u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1C28F8u, 0x1C2900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2900u;
label_1c2900:
    // 0x1c2900: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c2900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2904: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1c2904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c2908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c2908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c290c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1c290cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c2910: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1C2910u;
    {
        const bool branch_taken_0x1c2910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2910) {
            ctx->pc = 0x1C2988u;
            goto label_1c2988;
        }
    }
    ctx->pc = 0x1C2918u;
label_1c2918:
    // 0x1c2918: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1c2918u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1c291c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c291cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c2920: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C2920u;
    SET_GPR_U32(ctx, 31, 0x1C2928u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C2920u, 0x1C2928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2928u;
label_1c2928:
    // 0x1c2928: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1c2928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c292c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c292cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c2930: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c2930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c2934: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c2934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c2938: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c2938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c293c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c293cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2940: 0xa4440048  sh          $a0, 0x48($v0)
    ctx->pc = 0x1c2940u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x1c2944: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c2944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c2948: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2948u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c294c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c294cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c2950: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c2950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c2954: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c2954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c2958: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c2958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c295c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c295cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2960: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x1c2960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x1c2964: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c2964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c2968: 0x27828110  addiu       $v0, $gp, -0x7EF0
    ctx->pc = 0x1c2968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c296c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c296cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2970: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1c2970u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c2974: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2974u;
    {
        const bool branch_taken_0x1c2974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2974) {
            ctx->pc = 0x1C2988u;
            goto label_1c2988;
        }
    }
    ctx->pc = 0x1C297Cu;
label_1c297c:
    // 0x1c297c: 0x93828ab8  lbu         $v0, -0x7548($gp)
    ctx->pc = 0x1c297cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937272)));
    // 0x1c2980: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2984: 0xa3828ab8  sb          $v0, -0x7548($gp)
    ctx->pc = 0x1c2984u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937272), (uint8_t)GPR_U32(ctx, 2));
label_1c2988:
    // 0x1c2988: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c2988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c298c: 0x27858110  addiu       $a1, $gp, -0x7EF0
    ctx->pc = 0x1c298cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c2990: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1c2990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1c2994: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x1c2994u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2998: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1c2998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c299c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1c299cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c29a0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C29A0u;
    {
        const bool branch_taken_0x1c29a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c29a0) {
            ctx->pc = 0x1C29B8u;
            goto label_1c29b8;
        }
    }
    ctx->pc = 0x1C29A8u;
    // 0x1c29a8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c29a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c29ac: 0x27908110  addiu       $s0, $gp, -0x7EF0
    ctx->pc = 0x1c29acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1c29b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1c29b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1c29b4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1c29b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_1c29b8:
    // 0x1c29b8: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x1c29b8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1c29bc: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1c29bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c29c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c29c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c29c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c29c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c29c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c29c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c29cc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c29ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c29d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C29D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C29D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C29D8u;
    // 0x1c29d8: 0x0  nop
    ctx->pc = 0x1c29d8u;
    // NOP
    // 0x1c29dc: 0x0  nop
    ctx->pc = 0x1c29dcu;
    // NOP
    ctx->pc = 0x1c29e0u;
}
