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

// Function: sub_0021BAB0
// Address: 0x21bab0 - 0x21bbb0
void sub_0021BAB0_0x21bab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BAB0_0x21bab0");
#endif

    switch (ctx->pc) {
        case 0x21bb4cu: goto label_21bb4c;
        case 0x21bb5cu: goto label_21bb5c;
        case 0x21bb6cu: goto label_21bb6c;
        case 0x21bb94u: goto label_21bb94;
        default: break;
    }

    ctx->pc = 0x21bab0u;

    // 0x21bab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21bab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21bab4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21bab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21bab8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21babc: 0xa4400008  sh          $zero, 0x8($v0)
    ctx->pc = 0x21babcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x21bac0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bac4: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x21bac4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x21bac8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21bac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21bacc: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21baccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bad0: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x21bad0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bad4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bad8: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x21bad8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x21badc: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21badcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bae0: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x21bae0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x21bae4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bae8: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x21bae8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x21baec: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21baecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21baf0: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x21baf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x21baf4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21baf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21baf8: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x21baf8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x21bafc: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x21bafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x21bb00: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bb04: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x21bb04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x21bb08: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bb0c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x21bb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x21bb10: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bb14: 0x8c4305c4  lw          $v1, 0x5C4($v0)
    ctx->pc = 0x21bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1476)));
    // 0x21bb18: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bb1c: 0xac4305c8  sw          $v1, 0x5C8($v0)
    ctx->pc = 0x21bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1480), GPR_U32(ctx, 3));
    // 0x21bb20: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21bb24: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bb28: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21bb28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bb2c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21bb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21bb30: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bb34: 0xa043001c  sb          $v1, 0x1C($v0)
    ctx->pc = 0x21bb34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bb38: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21bb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21bb3c: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bb40: 0xa043001d  sb          $v1, 0x1D($v0)
    ctx->pc = 0x21bb40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x21bb44: 0xc087798  jal         func_21DE60
    ctx->pc = 0x21BB44u;
    SET_GPR_U32(ctx, 31, 0x21BB4Cu);
    ctx->pc = 0x21DE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE60u, 0x21BB44u, 0x21BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB4Cu;
label_21bb4c:
    // 0x21bb4c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21bb4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bb50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21bb50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bb54: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21BB54u;
    SET_GPR_U32(ctx, 31, 0x21BB5Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21BB54u, 0x21BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB5Cu;
label_21bb5c:
    // 0x21bb5c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21bb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21bb60: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21bb60u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bb64: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21BB64u;
    SET_GPR_U32(ctx, 31, 0x21BB6Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21BB64u, 0x21BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB6Cu;
label_21bb6c:
    // 0x21bb6c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x21bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x21bb70: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21bb70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21bb74: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x21bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x21bb78: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21bb78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21bb7c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x21bb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x21bb80: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x21bb80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21bb84: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x21bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x21bb88: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x21bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x21bb8c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x21BB8Cu;
    SET_GPR_U32(ctx, 31, 0x21BB94u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x21BB8Cu, 0x21BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB94u;
label_21bb94:
    // 0x21bb94: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21bb94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bb98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21bb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21bb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x21BB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BBA4u;
    // 0x21bba4: 0x0  nop
    ctx->pc = 0x21bba4u;
    // NOP
    // 0x21bba8: 0x0  nop
    ctx->pc = 0x21bba8u;
    // NOP
    // 0x21bbac: 0x0  nop
    ctx->pc = 0x21bbacu;
    // NOP
    ctx->pc = 0x21bbb0u;
}
