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

// Function: sub_001376F0
// Address: 0x1376f0 - 0x1378a0
void sub_001376F0_0x1376f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001376F0_0x1376f0");
#endif

    switch (ctx->pc) {
        case 0x137734u: goto label_137734;
        case 0x137758u: goto label_137758;
        case 0x1377c8u: goto label_1377c8;
        case 0x1377d0u: goto label_1377d0;
        case 0x137800u: goto label_137800;
        case 0x137830u: goto label_137830;
        default: break;
    }

    ctx->pc = 0x1376f0u;

    // 0x1376f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1376f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1376f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1376f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1376f8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1376f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1376fc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1376fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137700: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137704: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137704u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137708: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13770c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13770cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137710: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137714: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x137714u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x137718: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x137718u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13771c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13771cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137720: 0x1083005a  beq         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x137720u;
    {
        const bool branch_taken_0x137720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x137720) {
            ctx->pc = 0x13788Cu;
            goto label_13788c;
        }
    }
    ctx->pc = 0x137728u;
    // 0x137728: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x137728u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13772c: 0xc04de4c  jal         func_137930
    ctx->pc = 0x13772Cu;
    SET_GPR_U32(ctx, 31, 0x137734u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x13772Cu, 0x137734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137734u;
label_137734:
    // 0x137734: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x137734u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137738: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13773c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13773cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137740: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137744: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13774c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13774cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137750: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x137750u;
    SET_GPR_U32(ctx, 31, 0x137758u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x137750u, 0x137758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137758u;
label_137758:
    // 0x137758: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x137758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13775c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13775cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137760: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137760u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137764: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137768: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13776c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13776cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137770: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x137770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x137774: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x137774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x137778: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x137778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13777c: 0x1483002c  bne         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x13777Cu;
    {
        const bool branch_taken_0x13777c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13777c) {
            ctx->pc = 0x137830u;
            goto label_137830;
        }
    }
    ctx->pc = 0x137784u;
    // 0x137784: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x137784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137788: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x137788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13778c: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x13778cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x137790: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x137790u;
    {
        const bool branch_taken_0x137790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x137790) {
            ctx->pc = 0x1377D0u;
            goto label_1377d0;
        }
    }
    ctx->pc = 0x137798u;
    // 0x137798: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x137798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13779c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13779cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1377a0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1377a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1377a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1377a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1377a8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1377a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1377ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1377acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1377b0: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1377b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1377b4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1377b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1377b8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1377b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1377bc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1377bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1377c0: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x1377C0u;
    SET_GPR_U32(ctx, 31, 0x1377C8u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x1377C0u, 0x1377C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1377C8u;
label_1377c8:
    // 0x1377c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1377C8u;
    {
        const bool branch_taken_0x1377c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1377c8) {
            ctx->pc = 0x137830u;
            goto label_137830;
        }
    }
    ctx->pc = 0x1377D0u;
label_1377d0:
    // 0x1377d0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1377d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1377d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1377d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1377d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1377d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1377dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1377dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1377e0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1377e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1377e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1377e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1377e8: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1377e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1377ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1377ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1377f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1377f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1377f4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1377f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1377f8: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x1377F8u;
    SET_GPR_U32(ctx, 31, 0x137800u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x1377F8u, 0x137800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137800u;
label_137800:
    // 0x137800: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x137800u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137804: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137808: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13780c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13780cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137810: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137814: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137818: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x137818u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13781c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13781cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x137820: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x137820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x137824: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x137824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x137828: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x137828u;
    SET_GPR_U32(ctx, 31, 0x137830u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x137828u, 0x137830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137830u;
label_137830:
    // 0x137830: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x137830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137834: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x137834u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137838: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13783c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13783cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137840: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137844: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137848: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13784c: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x13784cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x137850: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x137850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x137854: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x137854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137858: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13785c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13785cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x137860: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x137860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137864: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137868: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13786c: 0xa0650050  sb          $a1, 0x50($v1)
    ctx->pc = 0x13786cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x137870: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x137870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137874: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x137874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x137878: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x137878u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13787c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13787cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x137880: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x137880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x137884: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x137884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x137888: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x137888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_13788c:
    // 0x13788c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13788cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137890: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x137890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137894: 0x3e00008  jr          $ra
    ctx->pc = 0x137894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13789Cu;
    // 0x13789c: 0x0  nop
    ctx->pc = 0x13789cu;
    // NOP
    ctx->pc = 0x1378a0u;
}
