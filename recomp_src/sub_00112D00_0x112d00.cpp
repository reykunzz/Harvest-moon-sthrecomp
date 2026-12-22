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

// Function: sub_00112D00
// Address: 0x112d00 - 0x112de8
void sub_00112D00_0x112d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112D00_0x112d00");
#endif

    switch (ctx->pc) {
        case 0x112d58u: goto label_112d58;
        case 0x112d6cu: goto label_112d6c;
        case 0x112d80u: goto label_112d80;
        case 0x112d88u: goto label_112d88;
        case 0x112dc8u: goto label_112dc8;
        case 0x112dd8u: goto label_112dd8;
        default: break;
    }

    ctx->pc = 0x112d00u;

    // 0x112d00: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x112d00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x112d04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112d08: 0x415c3  sra         $v0, $a0, 23
    ctx->pc = 0x112d08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 23));
    // 0x112d0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x112d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x112d10: 0x2445ff81  addiu       $a1, $v0, -0x7F
    ctx->pc = 0x112d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x112d14: 0x28a30017  slti        $v1, $a1, 0x17
    ctx->pc = 0x112d14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x112d18: 0x5060002b  beql        $v1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x112D18u;
    {
        const bool branch_taken_0x112d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x112d18) {
            ctx->pc = 0x112D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112D18u;
            // 0x112d1c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112DC8u;
            goto label_112dc8;
        }
    }
    ctx->pc = 0x112D20u;
    // 0x112d20: 0x4a30012  bgezl       $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x112D20u;
    {
        const bool branch_taken_0x112d20 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x112d20) {
            ctx->pc = 0x112D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x112D20u;
            // 0x112d24: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x112D6Cu;
            goto label_112d6c;
        }
    }
    ctx->pc = 0x112D28u;
    // 0x112d28: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x112d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x112d2c: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x112d2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x112d30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x112d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112d34: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x112d34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x112d38: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x112d38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x112d3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x112d3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112d40: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x112D40u;
    {
        const bool branch_taken_0x112d40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x112d40) {
            ctx->pc = 0x112DD8u;
            goto label_112dd8;
        }
    }
    ctx->pc = 0x112D48u;
    // 0x112d48: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x112D48u;
    {
        const bool branch_taken_0x112d48 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x112D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D48u;
        // 0x112d4c: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d48) {
            ctx->pc = 0x112D58u;
            goto label_112d58;
        }
    }
    ctx->pc = 0x112D50u;
    // 0x112d50: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x112D50u;
    {
        const bool branch_taken_0x112d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D50u;
        // 0x112d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d50) {
            ctx->pc = 0x112DD8u;
            goto label_112dd8;
        }
    }
    ctx->pc = 0x112D58u;
label_112d58:
    // 0x112d58: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x112d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x112d5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112d60: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x112d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x112d64: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x112D64u;
    {
        const bool branch_taken_0x112d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D64u;
        // 0x112d68: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112d64) {
            ctx->pc = 0x112DD8u;
            goto label_112dd8;
        }
    }
    ctx->pc = 0x112D6Cu;
label_112d6c:
    // 0x112d6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112d70: 0xa23007  srav        $a2, $v0, $a1
    ctx->pc = 0x112d70u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x112d74: 0x861824  and         $v1, $a0, $a2
    ctx->pc = 0x112d74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x112d78: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x112D78u;
    {
        const bool branch_taken_0x112d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x112d78) {
            ctx->pc = 0x112D88u;
            goto label_112d88;
        }
    }
    ctx->pc = 0x112D80u;
label_112d80:
    // 0x112d80: 0x3e00008  jr          $ra
    ctx->pc = 0x112D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112D80u;
        // 0x112d84: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112D88u;
label_112d88:
    // 0x112d88: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x112d88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x112d8c: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x112d8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x112d90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x112d90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x112d94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x112d94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x112d98: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x112d98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x112d9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x112d9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x112da0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x112DA0u;
    {
        const bool branch_taken_0x112da0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x112da0) {
            ctx->pc = 0x112DD8u;
            goto label_112dd8;
        }
    }
    ctx->pc = 0x112DA8u;
    // 0x112da8: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x112DA8u;
    {
        const bool branch_taken_0x112da8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x112DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112DA8u;
        // 0x112dac: 0x61027  nor         $v0, $zero, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112da8) {
            ctx->pc = 0x112DC0u;
            goto label_112dc0;
        }
    }
    ctx->pc = 0x112DB0u;
    // 0x112db0: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x112db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x112db4: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x112db4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x112db8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x112db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x112dbc: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x112dbcu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_112dc0:
    // 0x112dc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x112DC0u;
    {
        const bool branch_taken_0x112dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112DC0u;
        // 0x112dc4: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112dc0) {
            ctx->pc = 0x112DD8u;
            goto label_112dd8;
        }
    }
    ctx->pc = 0x112DC8u;
label_112dc8:
    // 0x112dc8: 0x14a2ffed  bne         $a1, $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x112DC8u;
    {
        const bool branch_taken_0x112dc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x112dc8) {
            ctx->pc = 0x112D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112d80;
        }
    }
    ctx->pc = 0x112DD0u;
    // 0x112dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x112DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112DD0u;
        // 0x112dd4: 0x460c6000  add.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112DD8u;
label_112dd8:
    // 0x112dd8: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x112dd8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x112ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x112DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112DDCu;
        // 0x112de0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112DE4u;
    // 0x112de4: 0x0  nop
    ctx->pc = 0x112de4u;
    // NOP
    ctx->pc = 0x112de8u;
}
