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

// Function: sub_0011EA10
// Address: 0x11ea10 - 0x11eb30
void sub_0011EA10_0x11ea10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011EA10_0x11ea10");
#endif

    switch (ctx->pc) {
        case 0x11ea58u: goto label_11ea58;
        case 0x11ea7cu: goto label_11ea7c;
        case 0x11eaa0u: goto label_11eaa0;
        case 0x11eac0u: goto label_11eac0;
        case 0x11eae0u: goto label_11eae0;
        case 0x11eb04u: goto label_11eb04;
        default: break;
    }

    ctx->pc = 0x11ea10u;

    // 0x11ea10: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x11ea10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x11ea14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11ea18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x11ea18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x11ea1c: 0x50620031  beql        $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x11EA1Cu;
    {
        const bool branch_taken_0x11ea1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11ea1c) {
            ctx->pc = 0x11EA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EA1Cu;
            // 0x11ea20: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EAE4u;
            goto label_11eae4;
        }
    }
    ctx->pc = 0x11EA24u;
    // 0x11ea24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11ea24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ea28: 0x50620026  beql        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x11EA28u;
    {
        const bool branch_taken_0x11ea28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11ea28) {
            ctx->pc = 0x11EA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EA28u;
            // 0x11ea2c: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EAC4u;
            goto label_11eac4;
        }
    }
    ctx->pc = 0x11EA30u;
    // 0x11ea30: 0x5060001c  beql        $v1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x11EA30u;
    {
        const bool branch_taken_0x11ea30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ea30) {
            ctx->pc = 0x11EA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EA30u;
            // 0x11ea34: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EAA4u;
            goto label_11eaa4;
        }
    }
    ctx->pc = 0x11EA38u;
    // 0x11ea38: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x11ea38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x11ea3c: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11EA3Cu;
    {
        const bool branch_taken_0x11ea3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11ea3c) {
            ctx->pc = 0x11EA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11EA3Cu;
            // 0x11ea40: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11EA80u;
            goto label_11ea80;
        }
    }
    ctx->pc = 0x11EA44u;
    // 0x11ea44: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x11ea44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11ea48: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11EA48u;
    {
        const bool branch_taken_0x11ea48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA48u;
        // 0x11ea4c: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea48) {
            ctx->pc = 0x11EA5Cu;
            goto label_11ea5c;
        }
    }
    ctx->pc = 0x11EA50u;
    // 0x11ea50: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x11EA50u;
    {
        const bool branch_taken_0x11ea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA50u;
        // 0x11ea54: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea50) {
            ctx->pc = 0x11EB08u;
            goto label_11eb08;
        }
    }
    ctx->pc = 0x11EA58u;
label_11ea58:
    // 0x11ea58: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x11ea58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_11ea5c:
    // 0x11ea5c: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x11ea5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x11ea60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x11ea60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x11ea64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x11ea64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x11ea68: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11ea68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11ea6c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x11ea6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x11ea70: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11ea70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11ea74: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x11EA74u;
    {
        const bool branch_taken_0x11ea74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA74u;
        // 0x11ea78: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea74) {
            ctx->pc = 0x11EB20u;
            goto label_11eb20;
        }
    }
    ctx->pc = 0x11EA7Cu;
label_11ea7c:
    // 0x11ea7c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x11ea7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_11ea80:
    // 0x11ea80: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x11ea80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x11ea84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x11ea84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x11ea88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x11ea88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x11ea8c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11ea8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11ea90: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x11ea90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x11ea94: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11ea94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11ea98: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x11EA98u;
    {
        const bool branch_taken_0x11ea98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EA98u;
        // 0x11ea9c: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ea98) {
            ctx->pc = 0x11EB20u;
            goto label_11eb20;
        }
    }
    ctx->pc = 0x11EAA0u;
label_11eaa0:
    // 0x11eaa0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x11eaa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_11eaa4:
    // 0x11eaa4: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x11eaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x11eaa8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x11eaa8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x11eaac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x11eaacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x11eab0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11eab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11eab4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11eab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11eab8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x11EAB8u;
    {
        const bool branch_taken_0x11eab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EAB8u;
        // 0x11eabc: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eab8) {
            ctx->pc = 0x11EB20u;
            goto label_11eb20;
        }
    }
    ctx->pc = 0x11EAC0u;
label_11eac0:
    // 0x11eac0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x11eac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_11eac4:
    // 0x11eac4: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x11eac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x11eac8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x11eac8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x11eacc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x11eaccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x11ead0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11ead0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11ead4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11ead4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11ead8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x11EAD8u;
    {
        const bool branch_taken_0x11ead8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EAD8u;
        // 0x11eadc: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ead8) {
            ctx->pc = 0x11EB20u;
            goto label_11eb20;
        }
    }
    ctx->pc = 0x11EAE0u;
label_11eae0:
    // 0x11eae0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x11eae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_11eae4:
    // 0x11eae4: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x11eae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x11eae8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x11eae8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x11eaec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x11eaecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x11eaf0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11eaf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11eaf4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x11eaf4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x11eaf8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11eaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11eafc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11EAFCu;
    {
        const bool branch_taken_0x11eafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EAFCu;
        // 0x11eb00: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eafc) {
            ctx->pc = 0x11EB20u;
            goto label_11eb20;
        }
    }
    ctx->pc = 0x11EB04u;
label_11eb04:
    // 0x11eb04: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x11eb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_11eb08:
    // 0x11eb08: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x11eb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x11eb0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x11eb0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x11eb10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x11eb10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x11eb14: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11eb14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11eb18: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11eb18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11eb1c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11eb1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_11eb20:
    // 0x11eb20: 0x3e00008  jr          $ra
    ctx->pc = 0x11EB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EB28u;
    // 0x11eb28: 0x0  nop
    ctx->pc = 0x11eb28u;
    // NOP
    // 0x11eb2c: 0x0  nop
    ctx->pc = 0x11eb2cu;
    // NOP
    ctx->pc = 0x11eb30u;
}
