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

// Function: sub_0010B180
// Address: 0x10b180 - 0x10b230
void sub_0010B180_0x10b180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B180_0x10b180");
#endif

    switch (ctx->pc) {
        case 0x10b1d8u: goto label_10b1d8;
        case 0x10b1e4u: goto label_10b1e4;
        case 0x10b20cu: goto label_10b20c;
        case 0x10b214u: goto label_10b214;
        default: break;
    }

    ctx->pc = 0x10b180u;

    // 0x10b180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10b180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10b184: 0x3c050023  lui         $a1, 0x23
    ctx->pc = 0x10b184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)35 << 16));
    // 0x10b188: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b18c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10b18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10b190: 0x3c100027  lui         $s0, 0x27
    ctx->pc = 0x10b190u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)39 << 16));
    // 0x10b194: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x10b194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10b198: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10b198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10b19c: 0xae03bfcc  sw          $v1, -0x4034($s0)
    ctx->pc = 0x10b19cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26BFCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26BFCCu, _value); } while (0);
    // 0x10b1a0: 0x8e02bfcc  lw          $v0, -0x4034($s0)
    ctx->pc = 0x10b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x26BFCCu));
    // 0x10b1a4: 0xac82bfd0  sw          $v0, -0x4030($a0)
    ctx->pc = 0x10b1a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26BFD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26BFD0u, _value); } while (0);
    // 0x10b1a8: 0x8ca38048  lw          $v1, -0x7FB8($a1)
    ctx->pc = 0x10b1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x228048u));
    // 0x10b1ac: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x10B1ACu;
    {
        const bool branch_taken_0x10b1ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1ACu;
        // 0x10b1b0: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1ac) {
            ctx->pc = 0x10B1D8u;
            goto label_10b1d8;
        }
    }
    ctx->pc = 0x10B1B4u;
    // 0x10b1b4: 0x8e03bfcc  lw          $v1, -0x4034($s0)
    ctx->pc = 0x10b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950860)));
    // 0x10b1b8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x10b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x10b1bc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B1BCu;
    {
        const bool branch_taken_0x10b1bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x10B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1BCu;
        // 0x10b1c0: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1bc) {
            ctx->pc = 0x10B1D8u;
            goto label_10b1d8;
        }
    }
    ctx->pc = 0x10B1C4u;
    // 0x10b1c4: 0xae00bfcc  sw          $zero, -0x4034($s0)
    ctx->pc = 0x10b1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950860), GPR_U32(ctx, 0));
    // 0x10b1c8: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10b1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10b1cc: 0xac408044  sw          $zero, -0x7FBC($v0)
    ctx->pc = 0x10b1ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x228044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x228044u, _value); } while (0);
    // 0x10b1d0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10B1D0u;
    {
        const bool branch_taken_0x10b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1D0u;
        // 0x10b1d4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1d0) {
            ctx->pc = 0x10B224u;
            goto label_10b224;
        }
    }
    ctx->pc = 0x10B1D8u;
label_10b1d8:
    // 0x10b1d8: 0x8c448038  lw          $a0, -0x7FC8($v0)
    ctx->pc = 0x10b1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934584)));
    // 0x10b1dc: 0xc040844  jal         func_102110
    ctx->pc = 0x10B1DCu;
    SET_GPR_U32(ctx, 31, 0x10B1E4u);
    ctx->pc = 0x102110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102110u, 0x10B1DCu, 0x10B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1E4u;
label_10b1e4:
    // 0x10b1e4: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x10b1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x10b1e8: 0x8c628034  lw          $v0, -0x7FCC($v1)
    ctx->pc = 0x10b1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x228034u));
    // 0x10b1ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10B1ECu;
    {
        const bool branch_taken_0x10b1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1ECu;
        // 0x10b1f0: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1ec) {
            ctx->pc = 0x10B214u;
            goto label_10b214;
        }
    }
    ctx->pc = 0x10B1F4u;
    // 0x10b1f4: 0x8c43bfc0  lw          $v1, -0x4040($v0)
    ctx->pc = 0x10b1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950848)));
    // 0x10b1f8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B1F8u;
    {
        const bool branch_taken_0x10b1f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1F8u;
        // 0x10b1fc: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1f8) {
            ctx->pc = 0x10B214u;
            goto label_10b214;
        }
    }
    ctx->pc = 0x10B200u;
    // 0x10b200: 0x8c448040  lw          $a0, -0x7FC0($v0)
    ctx->pc = 0x10b200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294934592)));
    // 0x10b204: 0xc040844  jal         func_102110
    ctx->pc = 0x10B204u;
    SET_GPR_U32(ctx, 31, 0x10B20Cu);
    ctx->pc = 0x102110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102110u, 0x10B204u, 0x10B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B20Cu;
label_10b20c:
    // 0x10b20c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10B20Cu;
    {
        const bool branch_taken_0x10b20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b20c) {
            ctx->pc = 0x10B21Cu;
            goto label_10b21c;
        }
    }
    ctx->pc = 0x10B214u;
label_10b214:
    // 0x10b214: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x10b214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x10b218: 0xac408044  sw          $zero, -0x7FBC($v0)
    ctx->pc = 0x10b218u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x228044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x228044u, _value); } while (0);
label_10b21c:
    // 0x10b21c: 0xae00bfcc  sw          $zero, -0x4034($s0)
    ctx->pc = 0x10b21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950860), GPR_U32(ctx, 0));
    // 0x10b220: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10b220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_10b224:
    // 0x10b224: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b224u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b228: 0x3e00008  jr          $ra
    ctx->pc = 0x10B228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B228u;
        // 0x10b22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B230u;
}
