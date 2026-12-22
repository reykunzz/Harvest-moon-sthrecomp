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

// Function: sub_00221710
// Address: 0x221710 - 0x2217f0
void sub_00221710_0x221710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221710_0x221710");
#endif

    switch (ctx->pc) {
        case 0x22176cu: goto label_22176c;
        case 0x221778u: goto label_221778;
        case 0x2217acu: goto label_2217ac;
        case 0x2217b8u: goto label_2217b8;
        default: break;
    }

    ctx->pc = 0x221710u;

    // 0x221710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x221710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x221714: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x221714u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x221718: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x221718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x22171c: 0xa3a60018  sb          $a2, 0x18($sp)
    ctx->pc = 0x22171cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x221720: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x221720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x221724: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x221724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22172c: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x22172Cu;
    {
        const bool branch_taken_0x22172c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22172c) {
            ctx->pc = 0x2217B8u;
            goto label_2217b8;
        }
    }
    ctx->pc = 0x221734u;
    // 0x221734: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x221734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221738: 0x90420076  lbu         $v0, 0x76($v0)
    ctx->pc = 0x221738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 118)));
    // 0x22173c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22173cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221744: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x221744u;
    {
        const bool branch_taken_0x221744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x221744) {
            ctx->pc = 0x221778u;
            goto label_221778;
        }
    }
    ctx->pc = 0x22174Cu;
    // 0x22174c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x22174cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221750: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x221750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x221754: 0x28410ce5  slti        $at, $v0, 0xCE5
    ctx->pc = 0x221754u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3301) ? 1 : 0);
    // 0x221758: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x221758u;
    {
        const bool branch_taken_0x221758 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x221758) {
            ctx->pc = 0x22176Cu;
            goto label_22176c;
        }
    }
    ctx->pc = 0x221760u;
    // 0x221760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221764: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x221764u;
    {
        const bool branch_taken_0x221764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221764) {
            ctx->pc = 0x2217E0u;
            goto label_2217e0;
        }
    }
    ctx->pc = 0x22176Cu;
label_22176c:
    // 0x22176c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x22176cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221770: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x221770u;
    {
        const bool branch_taken_0x221770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221770) {
            ctx->pc = 0x2217E0u;
            goto label_2217e0;
        }
    }
    ctx->pc = 0x221778u;
label_221778:
    // 0x221778: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x221778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22177c: 0x90420075  lbu         $v0, 0x75($v0)
    ctx->pc = 0x22177cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 117)));
    // 0x221780: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x221780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221784: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x221784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x221788: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x221788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22178c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22178cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x221790: 0x8c420078  lw          $v0, 0x78($v0)
    ctx->pc = 0x221790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x221794: 0x284103fd  slti        $at, $v0, 0x3FD
    ctx->pc = 0x221794u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1021) ? 1 : 0);
    // 0x221798: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x221798u;
    {
        const bool branch_taken_0x221798 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x221798) {
            ctx->pc = 0x2217ACu;
            goto label_2217ac;
        }
    }
    ctx->pc = 0x2217A0u;
    // 0x2217a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2217a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2217a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2217A4u;
    {
        const bool branch_taken_0x2217a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2217a4) {
            ctx->pc = 0x2217E0u;
            goto label_2217e0;
        }
    }
    ctx->pc = 0x2217ACu;
label_2217ac:
    // 0x2217ac: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x2217acu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2217b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2217B0u;
    {
        const bool branch_taken_0x2217b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2217b0) {
            ctx->pc = 0x2217E0u;
            goto label_2217e0;
        }
    }
    ctx->pc = 0x2217B8u;
label_2217b8:
    // 0x2217b8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x2217b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x2217bc: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x2217bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2217c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2217c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2217c4: 0x87a20008  lh          $v0, 0x8($sp)
    ctx->pc = 0x2217c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2217c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2217c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2217cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2217ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2217d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2217d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2217d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2217d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2217d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2217d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2217dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2217dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2217e0:
    // 0x2217e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2217e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2217e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2217E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2217E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2217ECu;
    // 0x2217ec: 0x0  nop
    ctx->pc = 0x2217ecu;
    // NOP
    ctx->pc = 0x2217f0u;
}
