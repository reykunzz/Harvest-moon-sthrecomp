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

// Function: sub_0021E640
// Address: 0x21e640 - 0x21e7d0
void sub_0021E640_0x21e640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E640_0x21e640");
#endif

    switch (ctx->pc) {
        case 0x21e66cu: goto label_21e66c;
        case 0x21e67cu: goto label_21e67c;
        case 0x21e688u: goto label_21e688;
        case 0x21e698u: goto label_21e698;
        case 0x21e6b4u: goto label_21e6b4;
        case 0x21e6d0u: goto label_21e6d0;
        case 0x21e6e8u: goto label_21e6e8;
        case 0x21e710u: goto label_21e710;
        case 0x21e720u: goto label_21e720;
        case 0x21e72cu: goto label_21e72c;
        case 0x21e734u: goto label_21e734;
        case 0x21e780u: goto label_21e780;
        case 0x21e788u: goto label_21e788;
        case 0x21e7a0u: goto label_21e7a0;
        case 0x21e7b0u: goto label_21e7b0;
        case 0x21e7b8u: goto label_21e7b8;
        default: break;
    }

    ctx->pc = 0x21e640u;

    // 0x21e640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e644: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e648: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e64c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21e64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21e650: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21E650u;
    {
        const bool branch_taken_0x21e650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e650) {
            ctx->pc = 0x21E66Cu;
            goto label_21e66c;
        }
    }
    ctx->pc = 0x21E658u;
    // 0x21e658: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21e658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21e65c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21e65cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e660: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x21e660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x21e664: 0xc08657c  jal         func_2195F0
    ctx->pc = 0x21E664u;
    SET_GPR_U32(ctx, 31, 0x21E66Cu);
    ctx->pc = 0x2195F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2195F0u, 0x21E664u, 0x21E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E66Cu;
label_21e66c:
    // 0x21e66c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e670: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x21e670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21e674: 0xc087e20  jal         func_21F880
    ctx->pc = 0x21E674u;
    SET_GPR_U32(ctx, 31, 0x21E67Cu);
    ctx->pc = 0x21F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F880u, 0x21E674u, 0x21E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E67Cu;
label_21e67c:
    // 0x21e67c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e67cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e680: 0xc088768  jal         func_221DA0
    ctx->pc = 0x21E680u;
    SET_GPR_U32(ctx, 31, 0x21E688u);
    ctx->pc = 0x221DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221DA0u, 0x21E680u, 0x21E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E688u;
label_21e688:
    // 0x21e688: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x21E688u;
    {
        const bool branch_taken_0x21e688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e688) {
            ctx->pc = 0x21E734u;
            goto label_21e734;
        }
    }
    ctx->pc = 0x21E690u;
    // 0x21e690: 0xc088368  jal         func_220DA0
    ctx->pc = 0x21E690u;
    SET_GPR_U32(ctx, 31, 0x21E698u);
    ctx->pc = 0x220DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220DA0u, 0x21E690u, 0x21E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E698u;
label_21e698:
    // 0x21e698: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x21e698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21e69c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e6a0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21e6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21e6a4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e6a8: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21e6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21e6ac: 0xc088288  jal         func_220A20
    ctx->pc = 0x21E6ACu;
    SET_GPR_U32(ctx, 31, 0x21E6B4u);
    ctx->pc = 0x220A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220A20u, 0x21E6ACu, 0x21E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6B4u;
label_21e6b4:
    // 0x21e6b4: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e6b8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e6bc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e6bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e6c0: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x21e6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x21e6c4: 0x90460012  lbu         $a2, 0x12($v0)
    ctx->pc = 0x21e6c4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x21e6c8: 0xc0885c4  jal         func_221710
    ctx->pc = 0x21E6C8u;
    SET_GPR_U32(ctx, 31, 0x21E6D0u);
    ctx->pc = 0x221710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221710u, 0x21E6C8u, 0x21E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6D0u;
label_21e6d0:
    // 0x21e6d0: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e6d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e6d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e6d8: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x21e6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x21e6dc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x21e6dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x21e6e0: 0xc088548  jal         func_221520
    ctx->pc = 0x21E6E0u;
    SET_GPR_U32(ctx, 31, 0x21E6E8u);
    ctx->pc = 0x221520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221520u, 0x21E6E0u, 0x21E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E6E8u;
label_21e6e8:
    // 0x21e6e8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e6ec: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21e6ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21e6f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21e6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e6f4: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x21e6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x21e6f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21e6f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21e6fc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x21e6fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21e700: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x21e700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x21e704: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21e704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21e708: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x21E708u;
    SET_GPR_U32(ctx, 31, 0x21E710u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x21E708u, 0x21E710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E710u;
label_21e710:
    // 0x21e710: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21e710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21e714: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21e714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e718: 0xc048e54  jal         func_123950
    ctx->pc = 0x21E718u;
    SET_GPR_U32(ctx, 31, 0x21E720u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x21E718u, 0x21E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E720u;
label_21e720:
    // 0x21e720: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21e720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21e724: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21E724u;
    SET_GPR_U32(ctx, 31, 0x21E72Cu);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21E724u, 0x21E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E72Cu;
label_21e72c:
    // 0x21e72c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x21E72Cu;
    {
        const bool branch_taken_0x21e72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e72c) {
            ctx->pc = 0x21E7B8u;
            goto label_21e7b8;
        }
    }
    ctx->pc = 0x21E734u;
label_21e734:
    // 0x21e734: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21e734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e738: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x21e738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x21e73c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x21e73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x21e740: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x21e740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x21e744: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e748: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x21e748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21e74c: 0x34028c9f  ori         $v0, $zero, 0x8C9F
    ctx->pc = 0x21e74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35999);
    // 0x21e750: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x21e750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21e754: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21E754u;
    {
        const bool branch_taken_0x21e754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e754) {
            ctx->pc = 0x21E788u;
            goto label_21e788;
        }
    }
    ctx->pc = 0x21E75Cu;
    // 0x21e75c: 0x34038c9f  ori         $v1, $zero, 0x8C9F
    ctx->pc = 0x21e75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35999);
    // 0x21e760: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e764: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x21e764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x21e768: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x21e768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x21e76c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e76cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e770: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21e770u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21e774: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21e774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21e778: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21E778u;
    SET_GPR_U32(ctx, 31, 0x21E780u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21E778u, 0x21E780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E780u;
label_21e780:
    // 0x21e780: 0xc087e90  jal         func_21FA40
    ctx->pc = 0x21E780u;
    SET_GPR_U32(ctx, 31, 0x21E788u);
    ctx->pc = 0x21FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA40u, 0x21E780u, 0x21E788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E788u;
label_21e788:
    // 0x21e788: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21e788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e78c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e790: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x21e790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x21e794: 0x24450018  addiu       $a1, $v0, 0x18
    ctx->pc = 0x21e794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x21e798: 0xc0882a0  jal         func_220A80
    ctx->pc = 0x21E798u;
    SET_GPR_U32(ctx, 31, 0x21E7A0u);
    ctx->pc = 0x220A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220A80u, 0x21E798u, 0x21E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E7A0u;
label_21e7a0:
    // 0x21e7a0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e7a4: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21e7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21e7a8: 0xc088264  jal         func_220990
    ctx->pc = 0x21E7A8u;
    SET_GPR_U32(ctx, 31, 0x21E7B0u);
    ctx->pc = 0x220990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220990u, 0x21E7A8u, 0x21E7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E7B0u;
label_21e7b0:
    // 0x21e7b0: 0xc0884ec  jal         func_2213B0
    ctx->pc = 0x21E7B0u;
    SET_GPR_U32(ctx, 31, 0x21E7B8u);
    ctx->pc = 0x2213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2213B0u, 0x21E7B0u, 0x21E7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E7B8u;
label_21e7b8:
    // 0x21e7b8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e7b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e7bc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e7bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x21E7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E7C8u;
    // 0x21e7c8: 0x0  nop
    ctx->pc = 0x21e7c8u;
    // NOP
    // 0x21e7cc: 0x0  nop
    ctx->pc = 0x21e7ccu;
    // NOP
    ctx->pc = 0x21e7d0u;
}
