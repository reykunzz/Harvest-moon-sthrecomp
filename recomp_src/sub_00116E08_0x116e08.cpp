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

// Function: sub_00116E08
// Address: 0x116e08 - 0x116ec8
void sub_00116E08_0x116e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116E08_0x116e08");
#endif

    switch (ctx->pc) {
        case 0x116e28u: goto label_116e28;
        case 0x116e40u: goto label_116e40;
        case 0x116e4cu: goto label_116e4c;
        case 0x116ebcu: goto label_116ebc;
        default: break;
    }

    ctx->pc = 0x116e08u;

    // 0x116e08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x116e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x116e0c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x116e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x116e10: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x116E10u;
    {
        const bool branch_taken_0x116e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E10u;
        // 0x116e14: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e10) {
            ctx->pc = 0x116E4Cu;
            goto label_116e4c;
        }
    }
    ctx->pc = 0x116E18u;
    // 0x116e18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116E18u;
    {
        const bool branch_taken_0x116e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E18u;
        // 0x116e1c: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e18) {
            ctx->pc = 0x116E28u;
            goto label_116e28;
        }
    }
    ctx->pc = 0x116E20u;
    // 0x116e20: 0x3e00008  jr          $ra
    ctx->pc = 0x116E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E20u;
        // 0x116e24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116E28u;
label_116e28:
    // 0x116e28: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x116E28u;
    {
        const bool branch_taken_0x116e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x116e28) {
            ctx->pc = 0x116E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116E28u;
            // 0x116e2c: 0x31882  srl         $v1, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116E40u;
            goto label_116e40;
        }
    }
    ctx->pc = 0x116E30u;
    // 0x116e30: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x116e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x116e34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x116e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116e38: 0x3e00008  jr          $ra
    ctx->pc = 0x116E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E38u;
        // 0x116e3c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116E40u;
label_116e40:
    // 0x116e40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x116e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x116e44: 0x3e00008  jr          $ra
    ctx->pc = 0x116E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E44u;
        // 0x116e48: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116E4Cu;
label_116e4c:
    // 0x116e4c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x116e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x116e50: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116E50u;
    {
        const bool branch_taken_0x116e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E50u;
        // 0x116e54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e50) {
            ctx->pc = 0x116E60u;
            goto label_116e60;
        }
    }
    ctx->pc = 0x116E58u;
    // 0x116e58: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x116e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x116e5c: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x116e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
label_116e60:
    // 0x116e60: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x116e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x116e64: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x116E64u;
    {
        const bool branch_taken_0x116e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E64u;
        // 0x116e68: 0x3062000f  andi        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e64) {
            ctx->pc = 0x116E78u;
            goto label_116e78;
        }
    }
    ctx->pc = 0x116E6Cu;
    // 0x116e6c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x116e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x116e70: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x116e70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x116e74: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x116e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_116e78:
    // 0x116e78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x116E78u;
    {
        const bool branch_taken_0x116e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E78u;
        // 0x116e7c: 0x30620003  andi        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e78) {
            ctx->pc = 0x116E8Cu;
            goto label_116e8c;
        }
    }
    ctx->pc = 0x116E80u;
    // 0x116e80: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x116e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x116e84: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x116e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x116e88: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x116e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_116e8c:
    // 0x116e8c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x116E8Cu;
    {
        const bool branch_taken_0x116e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E8Cu;
        // 0x116e90: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e8c) {
            ctx->pc = 0x116EA0u;
            goto label_116ea0;
        }
    }
    ctx->pc = 0x116E94u;
    // 0x116e94: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x116e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x116e98: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x116e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x116e9c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x116e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_116ea0:
    // 0x116ea0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x116EA0u;
    {
        const bool branch_taken_0x116ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116ea0) {
            ctx->pc = 0x116EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116EA0u;
            // 0x116ea4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116EC0u;
            goto label_116ec0;
        }
    }
    ctx->pc = 0x116EA8u;
    // 0x116ea8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x116ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x116eac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x116EACu;
    {
        const bool branch_taken_0x116eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x116EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EACu;
        // 0x116eb0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116eac) {
            ctx->pc = 0x116EBCu;
            goto label_116ebc;
        }
    }
    ctx->pc = 0x116EB4u;
    // 0x116eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x116EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EB4u;
        // 0x116eb8: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116EBCu;
label_116ebc:
    // 0x116ebc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x116ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_116ec0:
    // 0x116ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x116EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116EC0u;
        // 0x116ec4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116EC8u;
}
