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

// Function: sub_001039D8
// Address: 0x1039d8 - 0x103a68
void sub_001039D8_0x1039d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001039D8_0x1039d8");
#endif

    switch (ctx->pc) {
        case 0x1039fcu: goto label_1039fc;
        case 0x103a0cu: goto label_103a0c;
        case 0x103a50u: goto label_103a50;
        default: break;
    }

    ctx->pc = 0x1039d8u;

    // 0x1039d8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1039d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1039dc: 0x51078  dsll        $v0, $a1, 1
    ctx->pc = 0x1039dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << 1);
    // 0x1039e0: 0x2357e  dsrl32      $a2, $v0, 21
    ctx->pc = 0x1039e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 21));
    // 0x1039e4: 0x64c6fbcd  daddiu      $a2, $a2, -0x433
    ctx->pc = 0x1039e4u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294966221);
    // 0x1039e8: 0x28c2ffcb  slti        $v0, $a2, -0x35
    ctx->pc = 0x1039e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967243) ? 1 : 0);
    // 0x1039ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1039ECu;
    {
        const bool branch_taken_0x1039ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1039F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1039ECu;
        // 0x1039f0: 0x28c2000d  slti        $v0, $a2, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1039ec) {
            ctx->pc = 0x1039FCu;
            goto label_1039fc;
        }
    }
    ctx->pc = 0x1039F4u;
    // 0x1039f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1039F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1039F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1039F4u;
        // 0x1039f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1039F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1039FCu;
label_1039fc:
    // 0x1039fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1039FCu;
    {
        const bool branch_taken_0x1039fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x103A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1039FCu;
        // 0x103a00: 0x51338  dsll        $v0, $a1, 12 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << 12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1039fc) {
            ctx->pc = 0x103A0Cu;
            goto label_103a0c;
        }
    }
    ctx->pc = 0x103A04u;
    // 0x103a04: 0x3e00008  jr          $ra
    ctx->pc = 0x103A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A04u;
        // 0x103a08: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103A0Cu;
label_103a0c:
    // 0x103a0c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x103a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x103a10: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x103a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x103a14: 0x22b3a  dsrl        $a1, $v0, 12
    ctx->pc = 0x103a14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 12);
    // 0x103a18: 0x4c1000d  bgez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x103A18u;
    {
        const bool branch_taken_0x103a18 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x103A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A18u;
        // 0x103a1c: 0xa32825  or          $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103a18) {
            ctx->pc = 0x103A50u;
            goto label_103a50;
        }
    }
    ctx->pc = 0x103A20u;
    // 0x103a20: 0x6302f  dsubu       $a2, $zero, $a2
    ctx->pc = 0x103a20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) - GPR_U64(ctx, 6));
    // 0x103a24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x103a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x103a28: 0x64c3fffe  daddiu      $v1, $a2, -0x2
    ctx->pc = 0x103a28u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967294);
    // 0x103a2c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x103a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x103a30: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x103a30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x103a34: 0x652816  dsrlv       $a1, $a1, $v1
    ctx->pc = 0x103a34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x103a38: 0x30a40003  andi        $a0, $a1, 0x3
    ctx->pc = 0x103a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x103a3c: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x103A3Cu;
    {
        const bool branch_taken_0x103a3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x103a3c) {
            ctx->pc = 0x103A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103A3Cu;
            // 0x103a40: 0x528ba  dsrl        $a1, $a1, 2 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x103A5Cu;
            goto label_103a5c;
        }
    }
    ctx->pc = 0x103A44u;
    // 0x103a44: 0x510ba  dsrl        $v0, $a1, 2
    ctx->pc = 0x103a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) >> 2);
    // 0x103a48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x103A48u;
    {
        const bool branch_taken_0x103a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A48u;
        // 0x103a4c: 0x64450001  daddiu      $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x103a48) {
            ctx->pc = 0x103A5Cu;
            goto label_103a5c;
        }
    }
    ctx->pc = 0x103A50u;
label_103a50:
    // 0x103a50: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x103a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x103a54: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x103a54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x103a58: 0x452814  dsllv       $a1, $a1, $v0
    ctx->pc = 0x103a58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (GPR_U32(ctx, 2) & 0x3F));
label_103a5c:
    // 0x103a5c: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x103a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x103a60: 0x3e00008  jr          $ra
    ctx->pc = 0x103A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A60u;
        // 0x103a64: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103A68u;
}
