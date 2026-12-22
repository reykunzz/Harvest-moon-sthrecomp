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

// Function: sub_00114E38
// Address: 0x114e38 - 0x114f88
void sub_00114E38_0x114e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114E38_0x114e38");
#endif

    switch (ctx->pc) {
        case 0x114e60u: goto label_114e60;
        case 0x114e8cu: goto label_114e8c;
        case 0x114ea8u: goto label_114ea8;
        case 0x114ed0u: goto label_114ed0;
        case 0x114ed8u: goto label_114ed8;
        case 0x114edcu: goto label_114edc;
        case 0x114ef0u: goto label_114ef0;
        case 0x114f1cu: goto label_114f1c;
        case 0x114f34u: goto label_114f34;
        default: break;
    }

    ctx->pc = 0x114e38u;

label_114e38:
    // 0x114e38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x114e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x114e3c: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x114e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x114e40: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x114e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x114e44: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x114e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x114e48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x114e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114e4c: 0x2229018  mult        $s2, $s1, $v0
    ctx->pc = 0x114e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x114e50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114e54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x114e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x114e58: 0xc0457a4  jal         func_115E90
    ctx->pc = 0x114E58u;
    SET_GPR_U32(ctx, 31, 0x114E60u);
    ctx->pc = 0x114E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114E58u;
    // 0x114e5c: 0x2645000c  addiu       $a1, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115E90u, 0x114E58u, 0x114E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114E60u;
label_114e60:
    // 0x114e60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x114e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114e64: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x114E64u;
    {
        const bool branch_taken_0x114e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x114E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E64u;
        // 0x114e68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114e64) {
            ctx->pc = 0x114E90u;
            goto label_114e90;
        }
    }
    ctx->pc = 0x114E6Cu;
    // 0x114e6c: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x114e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x114e70: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x114e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x114e74: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x114e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x114e78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x114e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114e7c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x114e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114e80: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x114e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x114e84: 0xc045a5e  jal         func_116978
    ctx->pc = 0x114E84u;
    SET_GPR_U32(ctx, 31, 0x114E8Cu);
    ctx->pc = 0x114E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114E84u;
    // 0x114e88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x114E84u, 0x114E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114E8Cu;
label_114e8c:
    // 0x114e8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x114e8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_114e90:
    // 0x114e90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x114e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x114e94: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x114e94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114e98: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x114e98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114e9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114e9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x114EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EA0u;
        // 0x114ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114EA8u;
label_114ea8:
    // 0x114ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x114ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x114eac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x114eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x114eb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x114eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x114eb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x114eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114eb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114ebc: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x114ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x114ec0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x114EC0u;
    {
        const bool branch_taken_0x114ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EC0u;
        // 0x114ec4: 0x263001d8  addiu       $s0, $s1, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ec0) {
            ctx->pc = 0x114EE0u;
            goto label_114ee0;
        }
    }
    ctx->pc = 0x114EC8u;
    // 0x114ec8: 0xc0453ea  jal         func_114FA8
    ctx->pc = 0x114EC8u;
    SET_GPR_U32(ctx, 31, 0x114ED0u);
    ctx->pc = 0x114FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114FA8u, 0x114EC8u, 0x114ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114ED0u;
label_114ed0:
    // 0x114ed0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x114ED0u;
    {
        const bool branch_taken_0x114ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114ED0u;
        // 0x114ed4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ed0) {
            ctx->pc = 0x114EE4u;
            goto label_114ee4;
        }
    }
    ctx->pc = 0x114ED8u;
label_114ed8:
    // 0x114ed8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x114ed8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_114edc:
    // 0x114edc: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x114edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_114ee0:
    // 0x114ee0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x114ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_114ee4:
    // 0x114ee4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x114ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x114ee8: 0x4600006  bltz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x114EE8u;
    {
        const bool branch_taken_0x114ee8 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x114EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EE8u;
        // 0x114eec: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ee8) {
            ctx->pc = 0x114F04u;
            goto label_114f04;
        }
    }
    ctx->pc = 0x114EF0u;
label_114ef0:
    // 0x114ef0: 0x8482000c  lh          $v0, 0xC($a0)
    ctx->pc = 0x114ef0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x114ef4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x114EF4u;
    {
        const bool branch_taken_0x114ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x114EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EF4u;
        // 0x114ef8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ef4) {
            ctx->pc = 0x114F34u;
            goto label_114f34;
        }
    }
    ctx->pc = 0x114EFCu;
    // 0x114efc: 0x461fffc  bgez        $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x114EFCu;
    {
        const bool branch_taken_0x114efc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x114F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EFCu;
        // 0x114f00: 0x24840058  addiu       $a0, $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114efc) {
            ctx->pc = 0x114EF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ef0;
        }
    }
    ctx->pc = 0x114F04u;
label_114f04:
    // 0x114f04: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x114f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x114f08: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x114F08u;
    {
        const bool branch_taken_0x114f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F08u;
        // 0x114f0c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f08) {
            ctx->pc = 0x114EDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114edc;
        }
    }
    ctx->pc = 0x114F10u;
    // 0x114f10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x114f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114f14: 0xc04538e  jal         func_114E38
    ctx->pc = 0x114F14u;
    SET_GPR_U32(ctx, 31, 0x114F1Cu);
    ctx->pc = 0x114F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114F14u;
    // 0x114f18: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114E38u;
    goto label_114e38;
    ctx->pc = 0x114F1Cu;
label_114f1c:
    // 0x114f1c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x114F1Cu;
    {
        const bool branch_taken_0x114f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F1Cu;
        // 0x114f20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f1c) {
            ctx->pc = 0x114ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ed8;
        }
    }
    ctx->pc = 0x114F24u;
    // 0x114f24: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x114f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x114f28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x114f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114f2c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x114F2Cu;
    {
        const bool branch_taken_0x114f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F2Cu;
        // 0x114f30: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f2c) {
            ctx->pc = 0x114F74u;
            goto label_114f74;
        }
    }
    ctx->pc = 0x114F34u;
label_114f34:
    // 0x114f34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x114f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114f38: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x114f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x114f3c: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x114f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x114f40: 0xa483000e  sh          $v1, 0xE($a0)
    ctx->pc = 0x114f40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x114f44: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x114f44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114f48: 0xac910054  sw          $s1, 0x54($a0)
    ctx->pc = 0x114f48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 17));
    // 0x114f4c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x114f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x114f50: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x114f50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x114f54: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x114f54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x114f58: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x114f58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x114f5c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x114f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x114f60: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x114f60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x114f64: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x114f64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x114f68: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x114f68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x114f6c: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x114f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x114f70: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x114f70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
label_114f74:
    // 0x114f74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x114f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114f78: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x114f78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114f7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114f7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114f80: 0x3e00008  jr          $ra
    ctx->pc = 0x114F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F80u;
        // 0x114f84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114F88u;
}
