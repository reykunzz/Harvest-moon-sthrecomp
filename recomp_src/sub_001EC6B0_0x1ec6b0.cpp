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

// Function: sub_001EC6B0
// Address: 0x1ec6b0 - 0x1ec760
void sub_001EC6B0_0x1ec6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC6B0_0x1ec6b0");
#endif

    switch (ctx->pc) {
        case 0x1ec6c4u: goto label_1ec6c4;
        case 0x1ec6ecu: goto label_1ec6ec;
        case 0x1ec6f8u: goto label_1ec6f8;
        default: break;
    }

    ctx->pc = 0x1ec6b0u;

    // 0x1ec6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ec6b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ec6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ec6b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ec6b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ec6bc: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1EC6BCu;
    SET_GPR_U32(ctx, 31, 0x1EC6C4u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1EC6BCu, 0x1EC6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC6C4u;
label_1ec6c4:
    // 0x1ec6c4: 0x3c02c2e0  lui         $v0, 0xC2E0
    ctx->pc = 0x1ec6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49888 << 16));
    // 0x1ec6c8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ec6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec6cc: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1ec6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1ec6d0: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1ec6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1ec6d4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1ec6d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ec6d8: 0x3c02c378  lui         $v0, 0xC378
    ctx->pc = 0x1ec6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50040 << 16));
    // 0x1ec6dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ec6dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec6e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ec6e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ec6e4: 0xc054a88  jal         func_152A20
    ctx->pc = 0x1EC6E4u;
    SET_GPR_U32(ctx, 31, 0x1EC6ECu);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x1EC6E4u, 0x1EC6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC6ECu;
label_1ec6ec:
    // 0x1ec6ec: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x1ec6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x1ec6f0: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x1EC6F0u;
    SET_GPR_U32(ctx, 31, 0x1EC6F8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x1EC6F0u, 0x1EC6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC6F8u;
label_1ec6f8:
    // 0x1ec6f8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1ec6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec6fc: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec700: 0xa0640009  sb          $a0, 0x9($v1)
    ctx->pc = 0x1ec700u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec704: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1ec704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec708: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec70c: 0xa064000a  sb          $a0, 0xA($v1)
    ctx->pc = 0x1ec70cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec710: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1ec710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec714: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec718: 0xa064000b  sb          $a0, 0xB($v1)
    ctx->pc = 0x1ec718u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec71c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1ec71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ec720: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec724: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x1ec724u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec728: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1ec728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ec72c: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec72cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec730: 0xa0640008  sb          $a0, 0x8($v1)
    ctx->pc = 0x1ec730u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec734: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec738: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x1ec738u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ec73c: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec740: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x1ec740u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ec744: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ec744u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec748: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ec748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ec74c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC754u;
    // 0x1ec754: 0x0  nop
    ctx->pc = 0x1ec754u;
    // NOP
    // 0x1ec758: 0x0  nop
    ctx->pc = 0x1ec758u;
    // NOP
    // 0x1ec75c: 0x0  nop
    ctx->pc = 0x1ec75cu;
    // NOP
    ctx->pc = 0x1ec760u;
}
