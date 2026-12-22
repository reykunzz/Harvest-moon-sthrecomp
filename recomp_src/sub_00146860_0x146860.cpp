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

// Function: sub_00146860
// Address: 0x146860 - 0x146bc0
void sub_00146860_0x146860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146860_0x146860");
#endif

    switch (ctx->pc) {
        case 0x1468e4u: goto label_1468e4;
        case 0x1468ecu: goto label_1468ec;
        case 0x146968u: goto label_146968;
        case 0x146970u: goto label_146970;
        case 0x1469d4u: goto label_1469d4;
        case 0x1469dcu: goto label_1469dc;
        case 0x146ad8u: goto label_146ad8;
        case 0x146ae0u: goto label_146ae0;
        case 0x146b1cu: goto label_146b1c;
        case 0x146b24u: goto label_146b24;
        case 0x146b60u: goto label_146b60;
        case 0x146b68u: goto label_146b68;
        case 0x146ba4u: goto label_146ba4;
        default: break;
    }

    ctx->pc = 0x146860u;

    // 0x146860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x146860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x146864: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x146864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x146868: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x146868u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x14686c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x14686cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146870: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146874: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x146874u;
    {
        const bool branch_taken_0x146874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x146874) {
            ctx->pc = 0x1468ECu;
            goto label_1468ec;
        }
    }
    ctx->pc = 0x14687Cu;
    // 0x14687c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x14687cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146880: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146884: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146884u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146888: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14688c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14688cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146890: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146894: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146898: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x146898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x14689c: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x14689cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1468a0: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1468A0u;
    {
        const bool branch_taken_0x1468a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1468a0) {
            ctx->pc = 0x1468ECu;
            goto label_1468ec;
        }
    }
    ctx->pc = 0x1468A8u;
    // 0x1468a8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1468a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1468ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1468acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1468b0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1468b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1468b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1468b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1468b8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1468b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1468bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1468bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1468c0: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1468c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1468c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1468c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1468c8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1468c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1468cc: 0x108300b5  beq         $a0, $v1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1468CCu;
    {
        const bool branch_taken_0x1468cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1468cc) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x1468D4u;
    // 0x1468d4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1468d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1468d8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1468d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1468dc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1468DCu;
    SET_GPR_U32(ctx, 31, 0x1468E4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1468DCu, 0x1468E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1468E4u;
label_1468e4:
    // 0x1468e4: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x1468E4u;
    {
        const bool branch_taken_0x1468e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1468e4) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x1468ECu;
label_1468ec:
    // 0x1468ec: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1468ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1468f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1468f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1468f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1468f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1468f8: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1468F8u;
    {
        const bool branch_taken_0x1468f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1468f8) {
            ctx->pc = 0x146970u;
            goto label_146970;
        }
    }
    ctx->pc = 0x146900u;
    // 0x146900: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146904: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146908: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14690c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14690cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146910: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146914: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146918: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14691c: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x14691cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x146920: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x146920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x146924: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x146924u;
    {
        const bool branch_taken_0x146924 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x146924) {
            ctx->pc = 0x146970u;
            goto label_146970;
        }
    }
    ctx->pc = 0x14692Cu;
    // 0x14692c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x14692cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146930: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146934: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146938: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x14693c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x14693cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146940: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146944: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146948: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14694c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x14694cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x146950: 0x10830094  beq         $a0, $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x146950u;
    {
        const bool branch_taken_0x146950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146950) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146958u;
    // 0x146958: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146958u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14695c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x14695cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x146960: 0xc04e648  jal         func_139920
    ctx->pc = 0x146960u;
    SET_GPR_U32(ctx, 31, 0x146968u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146960u, 0x146968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146968u;
label_146968:
    // 0x146968: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x146968u;
    {
        const bool branch_taken_0x146968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146968) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146970u;
label_146970:
    // 0x146970: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146970u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146974: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146978: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x146978u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x14697c: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x14697Cu;
    {
        const bool branch_taken_0x14697c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14697c) {
            ctx->pc = 0x1469DCu;
            goto label_1469dc;
        }
    }
    ctx->pc = 0x146984u;
    // 0x146984: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146988: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14698c: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x14698cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x146990: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x146990u;
    {
        const bool branch_taken_0x146990 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146990) {
            ctx->pc = 0x1469DCu;
            goto label_1469dc;
        }
    }
    ctx->pc = 0x146998u;
    // 0x146998: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14699c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14699cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1469a0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1469a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1469a4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1469a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1469a8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1469a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1469ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1469acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1469b0: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1469b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1469b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1469b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1469b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1469b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1469bc: 0x10830079  beq         $a0, $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1469BCu;
    {
        const bool branch_taken_0x1469bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1469bc) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x1469C4u;
    // 0x1469c4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1469c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1469c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1469c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1469cc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1469CCu;
    SET_GPR_U32(ctx, 31, 0x1469D4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1469CCu, 0x1469D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1469D4u;
label_1469d4:
    // 0x1469d4: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1469D4u;
    {
        const bool branch_taken_0x1469d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1469d4) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x1469DCu;
label_1469dc:
    // 0x1469dc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1469dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1469e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1469e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1469e4: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x1469e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1469e8: 0x1460005f  bnez        $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x1469E8u;
    {
        const bool branch_taken_0x1469e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1469e8) {
            ctx->pc = 0x146B68u;
            goto label_146b68;
        }
    }
    ctx->pc = 0x1469F0u;
    // 0x1469f0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1469f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1469f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1469f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1469f8: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x1469f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1469fc: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x1469FCu;
    {
        const bool branch_taken_0x1469fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1469fc) {
            ctx->pc = 0x146B68u;
            goto label_146b68;
        }
    }
    ctx->pc = 0x146A04u;
    // 0x146a04: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x146a04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x146a08: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146a0c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x146A0Cu;
    {
        const bool branch_taken_0x146a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x146a0c) {
            ctx->pc = 0x146A3Cu;
            goto label_146a3c;
        }
    }
    ctx->pc = 0x146A14u;
    // 0x146a14: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x146a14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x146a18: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146a18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146a1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x146a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146a20: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x146A20u;
    {
        const bool branch_taken_0x146a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146a20) {
            ctx->pc = 0x146A3Cu;
            goto label_146a3c;
        }
    }
    ctx->pc = 0x146A28u;
    // 0x146a28: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x146a28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x146a2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146a2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146a30: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x146a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x146a34: 0x1483003b  bne         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x146A34u;
    {
        const bool branch_taken_0x146a34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x146a34) {
            ctx->pc = 0x146B24u;
            goto label_146b24;
        }
    }
    ctx->pc = 0x146A3Cu;
label_146a3c:
    // 0x146a3c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146a3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146a40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146a44: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x146a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x146a48: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x146a48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x146a4c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x146a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x146a50: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x146a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x146a54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146a58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146a5c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x146a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x146a60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x146a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146a64: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x146A64u;
    {
        const bool branch_taken_0x146a64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x146a64) {
            ctx->pc = 0x146AE0u;
            goto label_146ae0;
        }
    }
    ctx->pc = 0x146A6Cu;
    // 0x146a6c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146a6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146a70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146a74: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x146a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
    // 0x146a78: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x146a78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x146a7c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x146a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x146a80: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x146a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x146a84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146a88: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146a8c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x146a8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x146a90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x146a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x146a94: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x146A94u;
    {
        const bool branch_taken_0x146a94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x146a94) {
            ctx->pc = 0x146AE0u;
            goto label_146ae0;
        }
    }
    ctx->pc = 0x146A9Cu;
    // 0x146a9c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146aa0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146aa4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146aa8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146aac: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146ab0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146ab4: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146ab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146ab8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146abc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x146abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x146ac0: 0x10830038  beq         $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x146AC0u;
    {
        const bool branch_taken_0x146ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146ac0) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146AC8u;
    // 0x146ac8: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146ac8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146acc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x146accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x146ad0: 0xc04e648  jal         func_139920
    ctx->pc = 0x146AD0u;
    SET_GPR_U32(ctx, 31, 0x146AD8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146AD0u, 0x146AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146AD8u;
label_146ad8:
    // 0x146ad8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x146AD8u;
    {
        const bool branch_taken_0x146ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146ad8) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146AE0u;
label_146ae0:
    // 0x146ae0: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146ae0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146ae4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146ae8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146aec: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146aecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146af0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146af4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146af8: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146af8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146afc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146afcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146b00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x146b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146b04: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x146B04u;
    {
        const bool branch_taken_0x146b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146b04) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146B0Cu;
    // 0x146b0c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146b0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146b10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x146b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146b14: 0xc04e648  jal         func_139920
    ctx->pc = 0x146B14u;
    SET_GPR_U32(ctx, 31, 0x146B1Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146B14u, 0x146B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146B1Cu;
label_146b1c:
    // 0x146b1c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x146B1Cu;
    {
        const bool branch_taken_0x146b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146b1c) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146B24u;
label_146b24:
    // 0x146b24: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146b24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146b28: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146b2c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146b30: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146b34: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146b38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146b3c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146b3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146b40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146b40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146b44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x146b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146b48: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x146B48u;
    {
        const bool branch_taken_0x146b48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146b48) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146B50u;
    // 0x146b50: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146b50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146b54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x146b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146b58: 0xc04e648  jal         func_139920
    ctx->pc = 0x146B58u;
    SET_GPR_U32(ctx, 31, 0x146B60u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146B58u, 0x146B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146B60u;
label_146b60:
    // 0x146b60: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x146B60u;
    {
        const bool branch_taken_0x146b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146b60) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146B68u;
label_146b68:
    // 0x146b68: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x146b68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146b6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x146b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146b70: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x146b70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x146b74: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x146b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x146b78: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x146b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x146b7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146b80: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x146b80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x146b84: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x146b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x146b88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x146b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146b8c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x146B8Cu;
    {
        const bool branch_taken_0x146b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x146b8c) {
            ctx->pc = 0x146BA4u;
            goto label_146ba4;
        }
    }
    ctx->pc = 0x146B94u;
    // 0x146b94: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x146b94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x146b98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x146b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146b9c: 0xc04e648  jal         func_139920
    ctx->pc = 0x146B9Cu;
    SET_GPR_U32(ctx, 31, 0x146BA4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x146B9Cu, 0x146BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146BA4u;
label_146ba4:
    // 0x146ba4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x146ba4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146ba8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x146ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x146bac: 0x3e00008  jr          $ra
    ctx->pc = 0x146BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146BB4u;
    // 0x146bb4: 0x0  nop
    ctx->pc = 0x146bb4u;
    // NOP
    // 0x146bb8: 0x0  nop
    ctx->pc = 0x146bb8u;
    // NOP
    // 0x146bbc: 0x0  nop
    ctx->pc = 0x146bbcu;
    // NOP
    ctx->pc = 0x146bc0u;
}
