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

// Function: sub_001EBBD0
// Address: 0x1ebbd0 - 0x1ebd50
void sub_001EBBD0_0x1ebbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBBD0_0x1ebbd0");
#endif

    switch (ctx->pc) {
        case 0x1ebbe0u: goto label_1ebbe0;
        case 0x1ebc1cu: goto label_1ebc1c;
        case 0x1ebc30u: goto label_1ebc30;
        case 0x1ebc44u: goto label_1ebc44;
        case 0x1ebc54u: goto label_1ebc54;
        case 0x1ebc5cu: goto label_1ebc5c;
        case 0x1ebc70u: goto label_1ebc70;
        case 0x1ebc84u: goto label_1ebc84;
        case 0x1ebc98u: goto label_1ebc98;
        case 0x1ebca0u: goto label_1ebca0;
        case 0x1ebcb4u: goto label_1ebcb4;
        case 0x1ebcc8u: goto label_1ebcc8;
        case 0x1ebcdcu: goto label_1ebcdc;
        case 0x1ebce4u: goto label_1ebce4;
        case 0x1ebcf4u: goto label_1ebcf4;
        case 0x1ebd08u: goto label_1ebd08;
        case 0x1ebd14u: goto label_1ebd14;
        case 0x1ebd1cu: goto label_1ebd1c;
        case 0x1ebd34u: goto label_1ebd34;
        default: break;
    }

    ctx->pc = 0x1ebbd0u;

    // 0x1ebbd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebbd4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ebbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ebbd8: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x1EBBD8u;
    SET_GPR_U32(ctx, 31, 0x1EBBE0u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x1EBBD8u, 0x1EBBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBE0u;
label_1ebbe0:
    // 0x1ebbe0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EBBE0u;
    {
        const bool branch_taken_0x1ebbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebbe0) {
            ctx->pc = 0x1EBC1Cu;
            goto label_1ebc1c;
        }
    }
    ctx->pc = 0x1EBBE8u;
    // 0x1ebbe8: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebbec: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x1ebbecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ebbf0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ebbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ebbf4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ebbf4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ebbf8: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1ebbf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ebbfc: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EBBFCu;
    {
        const bool branch_taken_0x1ebbfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebbfc) {
            ctx->pc = 0x1EBC1Cu;
            goto label_1ebc1c;
        }
    }
    ctx->pc = 0x1EBC04u;
    // 0x1ebc04: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ebc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebc08: 0x80620003  lb          $v0, 0x3($v1)
    ctx->pc = 0x1ebc08u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ebc0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ebc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ebc10: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1ebc10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ebc14: 0xc07b450  jal         func_1ED140
    ctx->pc = 0x1EBC14u;
    SET_GPR_U32(ctx, 31, 0x1EBC1Cu);
    ctx->pc = 0x1ED140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED140u, 0x1EBC14u, 0x1EBC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC1Cu;
label_1ebc1c:
    // 0x1ebc1c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebc1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebc20: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1ebc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1ebc24: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1ebc24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1ebc28: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EBC28u;
    SET_GPR_U32(ctx, 31, 0x1EBC30u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EBC28u, 0x1EBC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC30u;
label_1ebc30:
    // 0x1ebc30: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EBC30u;
    {
        const bool branch_taken_0x1ebc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebc30) {
            ctx->pc = 0x1EBC5Cu;
            goto label_1ebc5c;
        }
    }
    ctx->pc = 0x1EBC38u;
    // 0x1ebc38: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1ebc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1ebc3c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EBC3Cu;
    SET_GPR_U32(ctx, 31, 0x1EBC44u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EBC3Cu, 0x1EBC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC44u;
label_1ebc44:
    // 0x1ebc44: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebc48: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1ebc48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ebc4c: 0xc07b408  jal         func_1ED020
    ctx->pc = 0x1EBC4Cu;
    SET_GPR_U32(ctx, 31, 0x1EBC54u);
    ctx->pc = 0x1ED020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED020u, 0x1EBC4Cu, 0x1EBC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC54u;
label_1ebc54:
    // 0x1ebc54: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1EBC54u;
    {
        const bool branch_taken_0x1ebc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebc54) {
            ctx->pc = 0x1EBD34u;
            goto label_1ebd34;
        }
    }
    ctx->pc = 0x1EBC5Cu;
label_1ebc5c:
    // 0x1ebc5c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebc5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebc60: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1ebc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1ebc64: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1ebc64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1ebc68: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EBC68u;
    SET_GPR_U32(ctx, 31, 0x1EBC70u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EBC68u, 0x1EBC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC70u;
label_1ebc70:
    // 0x1ebc70: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EBC70u;
    {
        const bool branch_taken_0x1ebc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebc70) {
            ctx->pc = 0x1EBCA0u;
            goto label_1ebca0;
        }
    }
    ctx->pc = 0x1EBC78u;
    // 0x1ebc78: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1ebc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1ebc7c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EBC7Cu;
    SET_GPR_U32(ctx, 31, 0x1EBC84u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EBC7Cu, 0x1EBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC84u;
label_1ebc84:
    // 0x1ebc84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ebc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebc88: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebc8c: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x1ebc8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ebc90: 0xc07b408  jal         func_1ED020
    ctx->pc = 0x1EBC90u;
    SET_GPR_U32(ctx, 31, 0x1EBC98u);
    ctx->pc = 0x1ED020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED020u, 0x1EBC90u, 0x1EBC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC98u;
label_1ebc98:
    // 0x1ebc98: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1EBC98u;
    {
        const bool branch_taken_0x1ebc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebc98) {
            ctx->pc = 0x1EBD34u;
            goto label_1ebd34;
        }
    }
    ctx->pc = 0x1EBCA0u;
label_1ebca0:
    // 0x1ebca0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebca0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebca4: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1ebca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1ebca8: 0x34452000  ori         $a1, $v0, 0x2000
    ctx->pc = 0x1ebca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1ebcac: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EBCACu;
    SET_GPR_U32(ctx, 31, 0x1EBCB4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EBCACu, 0x1EBCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCB4u;
label_1ebcb4:
    // 0x1ebcb4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EBCB4u;
    {
        const bool branch_taken_0x1ebcb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebcb4) {
            ctx->pc = 0x1EBCE4u;
            goto label_1ebce4;
        }
    }
    ctx->pc = 0x1EBCBCu;
    // 0x1ebcbc: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1ebcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1ebcc0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EBCC0u;
    SET_GPR_U32(ctx, 31, 0x1EBCC8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EBCC0u, 0x1EBCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCC8u;
label_1ebcc8:
    // 0x1ebcc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ebcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebccc: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebcd0: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x1ebcd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ebcd4: 0xc07b408  jal         func_1ED020
    ctx->pc = 0x1EBCD4u;
    SET_GPR_U32(ctx, 31, 0x1EBCDCu);
    ctx->pc = 0x1ED020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED020u, 0x1EBCD4u, 0x1EBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCDCu;
label_1ebcdc:
    // 0x1ebcdc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1EBCDCu;
    {
        const bool branch_taken_0x1ebcdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebcdc) {
            ctx->pc = 0x1EBD34u;
            goto label_1ebd34;
        }
    }
    ctx->pc = 0x1EBCE4u;
label_1ebce4:
    // 0x1ebce4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebce4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebce8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ebce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ebcec: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EBCECu;
    SET_GPR_U32(ctx, 31, 0x1EBCF4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EBCECu, 0x1EBCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCF4u;
label_1ebcf4:
    // 0x1ebcf4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EBCF4u;
    {
        const bool branch_taken_0x1ebcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebcf4) {
            ctx->pc = 0x1EBD34u;
            goto label_1ebd34;
        }
    }
    ctx->pc = 0x1EBCFCu;
    // 0x1ebcfc: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x1ebcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x1ebd00: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x1EBD00u;
    SET_GPR_U32(ctx, 31, 0x1EBD08u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1EBD00u, 0x1EBD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD08u;
label_1ebd08:
    // 0x1ebd08: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1ebd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1ebd0c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EBD0Cu;
    SET_GPR_U32(ctx, 31, 0x1EBD14u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EBD0Cu, 0x1EBD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD14u;
label_1ebd14:
    // 0x1ebd14: 0xc07b1d8  jal         func_1EC760
    ctx->pc = 0x1EBD14u;
    SET_GPR_U32(ctx, 31, 0x1EBD1Cu);
    ctx->pc = 0x1EC760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC760u, 0x1EBD14u, 0x1EBD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD1Cu;
label_1ebd1c:
    // 0x1ebd1c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1ebd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ebd20: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebd24: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ebd24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ebd28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebd28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebd2c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1EBD2Cu;
    SET_GPR_U32(ctx, 31, 0x1EBD34u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1EBD2Cu, 0x1EBD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD34u;
label_1ebd34:
    // 0x1ebd34: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ebd34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebd38: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ebd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBD44u;
    // 0x1ebd44: 0x0  nop
    ctx->pc = 0x1ebd44u;
    // NOP
    // 0x1ebd48: 0x0  nop
    ctx->pc = 0x1ebd48u;
    // NOP
    // 0x1ebd4c: 0x0  nop
    ctx->pc = 0x1ebd4cu;
    // NOP
    ctx->pc = 0x1ebd50u;
}
