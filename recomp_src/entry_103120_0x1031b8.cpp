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

// Function: entry_103120
// Address: 0x103120 - 0x1031b8
void entry_103120_0x1031b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_103120_0x1031b8");
#endif

    switch (ctx->pc) {
        case 0x103134u: goto label_103134;
        case 0x103148u: goto label_103148;
        case 0x103150u: goto label_103150;
        case 0x10316cu: goto label_10316c;
        case 0x1031a4u: goto label_1031a4;
        default: break;
    }

    ctx->pc = 0x103120u;

    // 0x103120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x103120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x103124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x103124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x103128: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10312c: 0x2403ffd1  addiu       $v1, $zero, -0x2F
    ctx->pc = 0x10312cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967249));
    // 0x103130: 0xc  syscall     0
    ctx->pc = 0x103130u;
    ctx->pc = 0x103134u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_103134:
    // 0x103134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x103134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103138: 0x12040005  beq         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x103138u;
    {
        const bool branch_taken_0x103138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x10313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103138u;
        // 0x10313c: 0x2e020100  sltiu       $v0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x103138) {
            ctx->pc = 0x103150u;
            goto label_103150;
        }
    }
    ctx->pc = 0x103140u;
    // 0x103140: 0xc040818  jal         func_102060
    ctx->pc = 0x103140u;
    SET_GPR_U32(ctx, 31, 0x103148u);
    ctx->pc = 0x102060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102060u, 0x103140u, 0x103148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103148u;
label_103148:
    // 0x103148: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x103148u;
    {
        const bool branch_taken_0x103148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103148u;
        // 0x10314c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103148) {
            ctx->pc = 0x1031ACu;
            goto label_1031ac;
        }
    }
    ctx->pc = 0x103150u;
label_103150:
    // 0x103150: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x103150u;
    {
        const bool branch_taken_0x103150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x103154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103150u;
        // 0x103154: 0x3c020022  lui         $v0, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103150) {
            ctx->pc = 0x103164u;
            goto label_103164;
        }
    }
    ctx->pc = 0x103158u;
    // 0x103158: 0x8c437f08  lw          $v1, 0x7F08($v0)
    ctx->pc = 0x103158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32520)));
    // 0x10315c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10315Cu;
    {
        const bool branch_taken_0x10315c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x103160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10315Cu;
        // 0x103160: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10315c) {
            ctx->pc = 0x10316Cu;
            goto label_10316c;
        }
    }
    ctx->pc = 0x103164u;
label_103164:
    // 0x103164: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x103164u;
    {
        const bool branch_taken_0x103164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103164u;
        // 0x103168: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103164) {
            ctx->pc = 0x1031A8u;
            goto label_1031a8;
        }
    }
    ctx->pc = 0x10316Cu;
label_10316c:
    // 0x10316c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x10316cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x103170: 0x24638058  addiu       $v1, $v1, -0x7FA8
    ctx->pc = 0x103170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934616));
    // 0x103174: 0x8ca48050  lw          $a0, -0x7FB0($a1)
    ctx->pc = 0x103174u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x268050u));
    // 0x103178: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x103178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x10317c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x10317cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x103180: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x103180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x103184: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x103184u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x103188: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x103188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10318c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x10318cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x103190: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x103190u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x103194: 0xa0a70008  sb          $a3, 0x8($a1)
    ctx->pc = 0x103194u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x103198: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x103198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10319c: 0xc040844  jal         func_102110
    ctx->pc = 0x10319Cu;
    SET_GPR_U32(ctx, 31, 0x1031A4u);
    ctx->pc = 0x1031A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10319Cu;
    // 0x1031a0: 0xa0700009  sb          $s0, 0x9($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102110u, 0x10319Cu, 0x1031A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1031A4u;
label_1031a4:
    // 0x1031a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1031a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1031a8:
    // 0x1031a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1031a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1031ac:
    // 0x1031ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1031acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1031b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1031B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1031B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1031B0u;
        // 0x1031b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1031B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1031B8u;
}
