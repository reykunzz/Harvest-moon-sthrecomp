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

// Function: sub_0011D240
// Address: 0x11d240 - 0x11d310
void sub_0011D240_0x11d240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D240_0x11d240");
#endif

    switch (ctx->pc) {
        case 0x11d27cu: goto label_11d27c;
        case 0x11d2c4u: goto label_11d2c4;
        case 0x11d2d0u: goto label_11d2d0;
        case 0x11d2e8u: goto label_11d2e8;
        case 0x11d2f4u: goto label_11d2f4;
        case 0x11d2fcu: goto label_11d2fc;
        default: break;
    }

    ctx->pc = 0x11d240u;

    // 0x11d240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d244: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x11d244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x11d248: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11d248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11d24c: 0xaf848730  sw          $a0, -0x78D0($gp)
    ctx->pc = 0x11d24cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936368), GPR_U32(ctx, 4));
    // 0x11d250: 0xa7858734  sh          $a1, -0x78CC($gp)
    ctx->pc = 0x11d250u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936372), (uint16_t)GPR_U32(ctx, 5));
    // 0x11d254: 0xa7808718  sh          $zero, -0x78E8($gp)
    ctx->pc = 0x11d254u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936344), (uint16_t)GPR_U32(ctx, 0));
    // 0x11d258: 0xa7808728  sh          $zero, -0x78D8($gp)
    ctx->pc = 0x11d258u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936360), (uint16_t)GPR_U32(ctx, 0));
    // 0x11d25c: 0xa780872c  sh          $zero, -0x78D4($gp)
    ctx->pc = 0x11d25cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936364), (uint16_t)GPR_U32(ctx, 0));
    // 0x11d260: 0xa380873c  sb          $zero, -0x78C4($gp)
    ctx->pc = 0x11d260u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936380), (uint8_t)GPR_U32(ctx, 0));
    // 0x11d264: 0xa3808738  sb          $zero, -0x78C8($gp)
    ctx->pc = 0x11d264u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936376), (uint8_t)GPR_U32(ctx, 0));
    // 0x11d268: 0xa7828720  sh          $v0, -0x78E0($gp)
    ctx->pc = 0x11d268u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936352), (uint16_t)GPR_U32(ctx, 2));
    // 0x11d26c: 0xa7828724  sh          $v0, -0x78DC($gp)
    ctx->pc = 0x11d26cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936356), (uint16_t)GPR_U32(ctx, 2));
    // 0x11d270: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d270u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d274: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11D274u;
    {
        const bool branch_taken_0x11d274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D274u;
        // 0x11d278: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d274) {
            ctx->pc = 0x11D298u;
            goto label_11d298;
        }
    }
    ctx->pc = 0x11D27Cu;
label_11d27c:
    // 0x11d27c: 0x8f838730  lw          $v1, -0x78D0($gp)
    ctx->pc = 0x11d27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936368)));
    // 0x11d280: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x11d280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11d284: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x11d284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11d288: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x11d288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11d28c: 0x24a5001c  addiu       $a1, $a1, 0x1C
    ctx->pc = 0x11d28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    // 0x11d290: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x11d290u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x11d294: 0x0  nop
    ctx->pc = 0x11d294u;
    // NOP
label_11d298:
    // 0x11d298: 0x97828734  lhu         $v0, -0x78CC($gp)
    ctx->pc = 0x11d298u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936372)));
    // 0x11d29c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11d29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11d2a0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x11d2a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11d2a4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x11D2A4u;
    {
        const bool branch_taken_0x11d2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d2a4) {
            ctx->pc = 0x11D27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d27c;
        }
    }
    ctx->pc = 0x11D2ACu;
    // 0x11d2ac: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d2b0: 0x24444780  addiu       $a0, $v0, 0x4780
    ctx->pc = 0x11d2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 18304));
    // 0x11d2b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d2b8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d2b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d2bc: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D2BCu;
    SET_GPR_U32(ctx, 31, 0x11D2C4u);
    ctx->pc = 0x11D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2BCu;
    // 0x11d2c0: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D2BCu, 0x11D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2C4u;
label_11d2c4:
    // 0x11d2c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d2c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d2c8: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D2C8u;
    SET_GPR_U32(ctx, 31, 0x11D2D0u);
    ctx->pc = 0x11D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2C8u;
    // 0x11d2cc: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D2C8u, 0x11D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2D0u;
label_11d2d0:
    // 0x11d2d0: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x11d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x11d2d4: 0x244447b0  addiu       $a0, $v0, 0x47B0
    ctx->pc = 0x11d2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 18352));
    // 0x11d2d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d2dc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d2dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d2e0: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D2E0u;
    SET_GPR_U32(ctx, 31, 0x11D2E8u);
    ctx->pc = 0x11D2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2E0u;
    // 0x11d2e4: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D2E0u, 0x11D2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2E8u;
label_11d2e8:
    // 0x11d2e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x11d2e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d2ec: 0xc04039c  jal         func_100E70
    ctx->pc = 0x11D2ECu;
    SET_GPR_U32(ctx, 31, 0x11D2F4u);
    ctx->pc = 0x11D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2ECu;
    // 0x11d2f0: 0x70002e28  paddub      $a1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100E70u, 0x11D2ECu, 0x11D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2F4u;
label_11d2f4:
    // 0x11d2f4: 0xc0474c4  jal         func_11D310
    ctx->pc = 0x11D2F4u;
    SET_GPR_U32(ctx, 31, 0x11D2FCu);
    ctx->pc = 0x11D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D310u, 0x11D2F4u, 0x11D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2FCu;
label_11d2fc:
    // 0x11d2fc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11d2fcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d300: 0x3e00008  jr          $ra
    ctx->pc = 0x11D300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D300u;
        // 0x11d304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D308u;
    // 0x11d308: 0x0  nop
    ctx->pc = 0x11d308u;
    // NOP
    // 0x11d30c: 0x0  nop
    ctx->pc = 0x11d30cu;
    // NOP
    ctx->pc = 0x11d310u;
}
