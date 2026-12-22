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

// Function: sub_00102E58
// Address: 0x102e58 - 0x102f30
void sub_00102E58_0x102e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102E58_0x102e58");
#endif

    switch (ctx->pc) {
        case 0x102e98u: goto label_102e98;
        case 0x102ea0u: goto label_102ea0;
        case 0x102ee0u: goto label_102ee0;
        case 0x102ef0u: goto label_102ef0;
        case 0x102ef8u: goto label_102ef8;
        case 0x102f00u: goto label_102f00;
        case 0x102f08u: goto label_102f08;
        case 0x102f10u: goto label_102f10;
        case 0x102f18u: goto label_102f18;
        case 0x102f20u: goto label_102f20;
        case 0x102f28u: goto label_102f28;
        default: break;
    }

    ctx->pc = 0x102e58u;

    // 0x102e58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x102e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x102e5c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102e60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x102e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102e64: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x102e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x102e68: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x102e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x102e6c: 0x3c160027  lui         $s6, 0x27
    ctx->pc = 0x102e6cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)39 << 16));
    // 0x102e70: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x102e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x102e74: 0x3c150026  lui         $s5, 0x26
    ctx->pc = 0x102e74u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)38 << 16));
    // 0x102e78: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x102e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x102e7c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x102e7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102e80: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x102e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x102e84: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x102e84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x102e88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102e8c: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x102e8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x102e90: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x102e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x102e94: 0x26300009  addiu       $s0, $s1, 0x9
    ctx->pc = 0x102e94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
label_102e98:
    // 0x102e98: 0xc040848  jal         func_102120
    ctx->pc = 0x102E98u;
    SET_GPR_U32(ctx, 31, 0x102EA0u);
    ctx->pc = 0x102E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102E98u;
    // 0x102e9c: 0x8ec48050  lw          $a0, -0x7FB0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294934608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102120u, 0x102E98u, 0x102EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102EA0u;
label_102ea0:
    // 0x102ea0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x102ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x102ea4: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x102ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x102ea8: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x102ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x102eac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x102eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x102eb0: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x102eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x102eb4: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x102eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x102eb8: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x102eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x102ebc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x102ebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x102ec0: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x102EC0u;
    {
        const bool branch_taken_0x102ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x102EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102EC0u;
        // 0x102ec4: 0x28450002  slti        $a1, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ec0) {
            ctx->pc = 0x102F00u;
            goto label_102f00;
        }
    }
    ctx->pc = 0x102EC8u;
    // 0x102ec8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x102EC8u;
    {
        const bool branch_taken_0x102ec8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x102ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102EC8u;
        // 0x102ecc: 0x26a43790  addiu       $a0, $s5, 0x3790 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 14224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ec8) {
            ctx->pc = 0x102EE0u;
            goto label_102ee0;
        }
    }
    ctx->pc = 0x102ED0u;
    // 0x102ed0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x102ED0u;
    {
        const bool branch_taken_0x102ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102ED0u;
        // 0x102ed4: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ed0) {
            ctx->pc = 0x102EF0u;
            goto label_102ef0;
        }
    }
    ctx->pc = 0x102ED8u;
    // 0x102ed8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x102ED8u;
    {
        const bool branch_taken_0x102ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102ed8) {
            ctx->pc = 0x102F20u;
            goto label_102f20;
        }
    }
    ctx->pc = 0x102EE0u;
label_102ee0:
    // 0x102ee0: 0x1053000b  beq         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x102EE0u;
    {
        const bool branch_taken_0x102ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x102EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102EE0u;
        // 0x102ee4: 0x2031821  addu        $v1, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ee0) {
            ctx->pc = 0x102F10u;
            goto label_102f10;
        }
    }
    ctx->pc = 0x102EE8u;
    // 0x102ee8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x102EE8u;
    {
        const bool branch_taken_0x102ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102ee8) {
            ctx->pc = 0x102F20u;
            goto label_102f20;
        }
    }
    ctx->pc = 0x102EF0u;
label_102ef0:
    // 0x102ef0: 0xc040804  jal         func_102010
    ctx->pc = 0x102EF0u;
    SET_GPR_U32(ctx, 31, 0x102EF8u);
    ctx->pc = 0x102EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102EF0u;
    // 0x102ef4: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102010u, 0x102EF0u, 0x102EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102EF8u;
label_102ef8:
    // 0x102ef8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x102EF8u;
    {
        const bool branch_taken_0x102ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102ef8) {
            ctx->pc = 0x102E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102e98;
        }
    }
    ctx->pc = 0x102F00u;
label_102f00:
    // 0x102f00: 0xc0407e4  jal         func_101F90
    ctx->pc = 0x102F00u;
    SET_GPR_U32(ctx, 31, 0x102F08u);
    ctx->pc = 0x102F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F00u;
    // 0x102f04: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101F90u, 0x102F00u, 0x102F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F08u;
label_102f08:
    // 0x102f08: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x102F08u;
    {
        const bool branch_taken_0x102f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102f08) {
            ctx->pc = 0x102E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102e98;
        }
    }
    ctx->pc = 0x102F10u;
label_102f10:
    // 0x102f10: 0xc040814  jal         func_102050
    ctx->pc = 0x102F10u;
    SET_GPR_U32(ctx, 31, 0x102F18u);
    ctx->pc = 0x102F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102F10u;
    // 0x102f14: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102050u, 0x102F10u, 0x102F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F18u;
label_102f18:
    // 0x102f18: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x102F18u;
    {
        const bool branch_taken_0x102f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102f18) {
            ctx->pc = 0x102E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102e98;
        }
    }
    ctx->pc = 0x102F20u;
label_102f20:
    // 0x102f20: 0xc041066  jal         func_104198
    ctx->pc = 0x102F20u;
    SET_GPR_U32(ctx, 31, 0x102F28u);
    ctx->pc = 0x104198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104198u, 0x102F20u, 0x102F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102F28u;
label_102f28:
    // 0x102f28: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x102F28u;
    {
        const bool branch_taken_0x102f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x102f28) {
            ctx->pc = 0x102E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102e98;
        }
    }
    ctx->pc = 0x102F30u;
}
