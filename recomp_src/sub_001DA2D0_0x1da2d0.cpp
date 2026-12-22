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

// Function: sub_001DA2D0
// Address: 0x1da2d0 - 0x1da410
void sub_001DA2D0_0x1da2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA2D0_0x1da2d0");
#endif

    switch (ctx->pc) {
        case 0x1da2e0u: goto label_1da2e0;
        case 0x1da314u: goto label_1da314;
        case 0x1da324u: goto label_1da324;
        case 0x1da334u: goto label_1da334;
        case 0x1da348u: goto label_1da348;
        case 0x1da368u: goto label_1da368;
        case 0x1da370u: goto label_1da370;
        case 0x1da380u: goto label_1da380;
        case 0x1da394u: goto label_1da394;
        case 0x1da39cu: goto label_1da39c;
        case 0x1da3b0u: goto label_1da3b0;
        case 0x1da3c0u: goto label_1da3c0;
        case 0x1da3d4u: goto label_1da3d4;
        case 0x1da3e4u: goto label_1da3e4;
        case 0x1da3ecu: goto label_1da3ec;
        case 0x1da3f8u: goto label_1da3f8;
        default: break;
    }

    ctx->pc = 0x1da2d0u;

    // 0x1da2d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1da2d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1da2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1da2d8: 0xc076a3c  jal         func_1DA8F0
    ctx->pc = 0x1DA2D8u;
    SET_GPR_U32(ctx, 31, 0x1DA2E0u);
    ctx->pc = 0x1DA8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA8F0u, 0x1DA2D8u, 0x1DA2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2E0u;
label_1da2e0:
    // 0x1da2e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1da2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da2e4: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1DA2E4u;
    {
        const bool branch_taken_0x1da2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da2e4) {
            ctx->pc = 0x1DA3E4u;
            goto label_1da3e4;
        }
    }
    ctx->pc = 0x1DA2ECu;
    // 0x1da2ec: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da2f0: 0x8043002a  lb          $v1, 0x2A($v0)
    ctx->pc = 0x1da2f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x1da2f4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da2f8: 0xa0430005  sb          $v1, 0x5($v0)
    ctx->pc = 0x1da2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x1da2fc: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1da2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da300: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da304: 0x24640005  addiu       $a0, $v1, 0x5
    ctx->pc = 0x1da304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x1da308: 0x2445000a  addiu       $a1, $v0, 0xA
    ctx->pc = 0x1da308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1da30c: 0xc076f1c  jal         func_1DBC70
    ctx->pc = 0x1DA30Cu;
    SET_GPR_U32(ctx, 31, 0x1DA314u);
    ctx->pc = 0x1DBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBC70u, 0x1DA30Cu, 0x1DA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA314u;
label_1da314:
    // 0x1da314: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da318: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1da318u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da31c: 0xc076ff0  jal         func_1DBFC0
    ctx->pc = 0x1DA31Cu;
    SET_GPR_U32(ctx, 31, 0x1DA324u);
    ctx->pc = 0x1DBFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBFC0u, 0x1DA31Cu, 0x1DA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA324u;
label_1da324:
    // 0x1da324: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da324u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da328: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1da328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1da32c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA32Cu;
    SET_GPR_U32(ctx, 31, 0x1DA334u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA32Cu, 0x1DA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA334u;
label_1da334:
    // 0x1da334: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DA334u;
    {
        const bool branch_taken_0x1da334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da334) {
            ctx->pc = 0x1DA370u;
            goto label_1da370;
        }
    }
    ctx->pc = 0x1DA33Cu;
    // 0x1da33c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da33cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da340: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA340u;
    SET_GPR_U32(ctx, 31, 0x1DA348u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA340u, 0x1DA348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA348u;
label_1da348:
    // 0x1da348: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da34c: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1da34cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1da350: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1da350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da354: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da358: 0x8042000a  lb          $v0, 0xA($v0)
    ctx->pc = 0x1da358u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1da35c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1da35cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1da360: 0xc0771a4  jal         func_1DC690
    ctx->pc = 0x1DA360u;
    SET_GPR_U32(ctx, 31, 0x1DA368u);
    ctx->pc = 0x1DC690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC690u, 0x1DA360u, 0x1DA368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA368u;
label_1da368:
    // 0x1da368: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1DA368u;
    {
        const bool branch_taken_0x1da368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da368) {
            ctx->pc = 0x1DA3E4u;
            goto label_1da3e4;
        }
    }
    ctx->pc = 0x1DA370u;
label_1da370:
    // 0x1da370: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da370u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da374: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1da374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1da378: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA378u;
    SET_GPR_U32(ctx, 31, 0x1DA380u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA378u, 0x1DA380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA380u;
label_1da380:
    // 0x1da380: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DA380u;
    {
        const bool branch_taken_0x1da380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da380) {
            ctx->pc = 0x1DA3B0u;
            goto label_1da3b0;
        }
    }
    ctx->pc = 0x1DA388u;
    // 0x1da388: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da38c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA38Cu;
    SET_GPR_U32(ctx, 31, 0x1DA394u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA38Cu, 0x1DA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA394u;
label_1da394:
    // 0x1da394: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1DA394u;
    SET_GPR_U32(ctx, 31, 0x1DA39Cu);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1DA394u, 0x1DA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA39Cu;
label_1da39c:
    // 0x1da39c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1da39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1da3a0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1da3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1da3a4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1da3a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1da3a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DA3A8u;
    {
        const bool branch_taken_0x1da3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da3a8) {
            ctx->pc = 0x1DA3E4u;
            goto label_1da3e4;
        }
    }
    ctx->pc = 0x1DA3B0u;
label_1da3b0:
    // 0x1da3b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da3b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da3b4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1da3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1da3b8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1DA3B8u;
    SET_GPR_U32(ctx, 31, 0x1DA3C0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1DA3B8u, 0x1DA3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3C0u;
label_1da3c0:
    // 0x1da3c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA3C0u;
    {
        const bool branch_taken_0x1da3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da3c0) {
            ctx->pc = 0x1DA3E4u;
            goto label_1da3e4;
        }
    }
    ctx->pc = 0x1DA3C8u;
    // 0x1da3c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da3c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da3cc: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1DA3CCu;
    SET_GPR_U32(ctx, 31, 0x1DA3D4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1DA3CCu, 0x1DA3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3D4u;
label_1da3d4:
    // 0x1da3d4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1da3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1da3d8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1da3d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da3dc: 0xc0772e0  jal         func_1DCB80
    ctx->pc = 0x1DA3DCu;
    SET_GPR_U32(ctx, 31, 0x1DA3E4u);
    ctx->pc = 0x1DCB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCB80u, 0x1DA3DCu, 0x1DA3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3E4u;
label_1da3e4:
    // 0x1da3e4: 0xc077100  jal         func_1DC400
    ctx->pc = 0x1DA3E4u;
    SET_GPR_U32(ctx, 31, 0x1DA3ECu);
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1DA3E4u, 0x1DA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3ECu;
label_1da3ec:
    // 0x1da3ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da3ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da3f0: 0xc077134  jal         func_1DC4D0
    ctx->pc = 0x1DA3F0u;
    SET_GPR_U32(ctx, 31, 0x1DA3F8u);
    ctx->pc = 0x1DC4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC4D0u, 0x1DA3F0u, 0x1DA3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3F8u;
label_1da3f8:
    // 0x1da3f8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1da3f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da3fc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1da3fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1da400: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA408u;
    // 0x1da408: 0x0  nop
    ctx->pc = 0x1da408u;
    // NOP
    // 0x1da40c: 0x0  nop
    ctx->pc = 0x1da40cu;
    // NOP
    ctx->pc = 0x1da410u;
}
