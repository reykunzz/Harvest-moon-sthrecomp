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

// Function: sub_0011D310
// Address: 0x11d310 - 0x11d420
void sub_0011D310_0x11d310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D310_0x11d310");
#endif

    switch (ctx->pc) {
        case 0x11d330u: goto label_11d330;
        case 0x11d33cu: goto label_11d33c;
        case 0x11d354u: goto label_11d354;
        case 0x11d360u: goto label_11d360;
        case 0x11d378u: goto label_11d378;
        case 0x11d384u: goto label_11d384;
        case 0x11d39cu: goto label_11d39c;
        case 0x11d3a8u: goto label_11d3a8;
        case 0x11d3c0u: goto label_11d3c0;
        case 0x11d3ccu: goto label_11d3cc;
        case 0x11d3e4u: goto label_11d3e4;
        case 0x11d3f0u: goto label_11d3f0;
        case 0x11d408u: goto label_11d408;
        case 0x11d414u: goto label_11d414;
        default: break;
    }

    ctx->pc = 0x11d310u;

    // 0x11d310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d314: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d318: 0x244454c0  addiu       $a0, $v0, 0x54C0
    ctx->pc = 0x11d318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 21696));
    // 0x11d31c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d31cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d320: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x11d320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x11d324: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d324u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d328: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D328u;
    SET_GPR_U32(ctx, 31, 0x11D330u);
    ctx->pc = 0x11D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D328u;
    // 0x11d32c: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D328u, 0x11D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D330u;
label_11d330:
    // 0x11d330: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d330u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d334: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D334u;
    SET_GPR_U32(ctx, 31, 0x11D33Cu);
    ctx->pc = 0x11D338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D334u;
    // 0x11d338: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D334u, 0x11D33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D33Cu;
label_11d33c:
    // 0x11d33c: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d340: 0x24445740  addiu       $a0, $v0, 0x5740
    ctx->pc = 0x11d340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 22336));
    // 0x11d344: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d348: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d348u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d34c: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D34Cu;
    SET_GPR_U32(ctx, 31, 0x11D354u);
    ctx->pc = 0x11D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D34Cu;
    // 0x11d350: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D34Cu, 0x11D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D354u;
label_11d354:
    // 0x11d354: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d354u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d358: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D358u;
    SET_GPR_U32(ctx, 31, 0x11D360u);
    ctx->pc = 0x11D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D358u;
    // 0x11d35c: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D358u, 0x11D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D360u;
label_11d360:
    // 0x11d360: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d364: 0x244459b0  addiu       $a0, $v0, 0x59B0
    ctx->pc = 0x11d364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 22960));
    // 0x11d368: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d36c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d36cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d370: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D370u;
    SET_GPR_U32(ctx, 31, 0x11D378u);
    ctx->pc = 0x11D374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D370u;
    // 0x11d374: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D370u, 0x11D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D378u;
label_11d378:
    // 0x11d378: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d378u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d37c: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D37Cu;
    SET_GPR_U32(ctx, 31, 0x11D384u);
    ctx->pc = 0x11D380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D37Cu;
    // 0x11d380: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D37Cu, 0x11D384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D384u;
label_11d384:
    // 0x11d384: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d388: 0x244465d0  addiu       $a0, $v0, 0x65D0
    ctx->pc = 0x11d388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26064));
    // 0x11d38c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d390: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d390u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d394: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D394u;
    SET_GPR_U32(ctx, 31, 0x11D39Cu);
    ctx->pc = 0x11D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D394u;
    // 0x11d398: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D394u, 0x11D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D39Cu;
label_11d39c:
    // 0x11d39c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d39cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d3a0: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D3A0u;
    SET_GPR_U32(ctx, 31, 0x11D3A8u);
    ctx->pc = 0x11D3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3A0u;
    // 0x11d3a4: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D3A0u, 0x11D3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3A8u;
label_11d3a8:
    // 0x11d3a8: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d3ac: 0x24446a70  addiu       $a0, $v0, 0x6A70
    ctx->pc = 0x11d3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 27248));
    // 0x11d3b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d3b4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d3b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d3b8: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D3B8u;
    SET_GPR_U32(ctx, 31, 0x11D3C0u);
    ctx->pc = 0x11D3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3B8u;
    // 0x11d3bc: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D3B8u, 0x11D3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3C0u;
label_11d3c0:
    // 0x11d3c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d3c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d3c4: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D3C4u;
    SET_GPR_U32(ctx, 31, 0x11D3CCu);
    ctx->pc = 0x11D3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3C4u;
    // 0x11d3c8: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D3C4u, 0x11D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3CCu;
label_11d3cc:
    // 0x11d3cc: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d3d0: 0x24446eb0  addiu       $a0, $v0, 0x6EB0
    ctx->pc = 0x11d3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 28336));
    // 0x11d3d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d3d8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d3d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d3dc: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D3DCu;
    SET_GPR_U32(ctx, 31, 0x11D3E4u);
    ctx->pc = 0x11D3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3DCu;
    // 0x11d3e0: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D3DCu, 0x11D3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3E4u;
label_11d3e4:
    // 0x11d3e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d3e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d3e8: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D3E8u;
    SET_GPR_U32(ctx, 31, 0x11D3F0u);
    ctx->pc = 0x11D3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3E8u;
    // 0x11d3ec: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D3E8u, 0x11D3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3F0u;
label_11d3f0:
    // 0x11d3f0: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d3f4: 0x24447680  addiu       $a0, $v0, 0x7680
    ctx->pc = 0x11d3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 30336));
    // 0x11d3f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d3fc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d3fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d400: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D400u;
    SET_GPR_U32(ctx, 31, 0x11D408u);
    ctx->pc = 0x11D404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D400u;
    // 0x11d404: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D400u, 0x11D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D408u;
label_11d408:
    // 0x11d408: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d408u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d40c: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D40Cu;
    SET_GPR_U32(ctx, 31, 0x11D414u);
    ctx->pc = 0x11D410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D40Cu;
    // 0x11d410: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D40Cu, 0x11D414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D414u;
label_11d414:
    // 0x11d414: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11d414u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d418: 0x3e00008  jr          $ra
    ctx->pc = 0x11D418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D418u;
        // 0x11d41c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D420u;
}
