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

// Function: sub_00109D10
// Address: 0x109d10 - 0x109e40
void sub_00109D10_0x109d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109D10_0x109d10");
#endif

    switch (ctx->pc) {
        case 0x109d68u: goto label_109d68;
        case 0x109d84u: goto label_109d84;
        case 0x109d8cu: goto label_109d8c;
        case 0x109db8u: goto label_109db8;
        case 0x109dd8u: goto label_109dd8;
        case 0x109dfcu: goto label_109dfc;
        default: break;
    }

    ctx->pc = 0x109d10u;

    // 0x109d10: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x109d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x109d14: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x109d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x109d18: 0xffb40140  sd          $s4, 0x140($sp)
    ctx->pc = 0x109d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 20));
    // 0x109d1c: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x109d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x109d20: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x109d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x109d24: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x109d24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109d28: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x109d28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109d2c: 0x72821018  mult1       $v0, $s4, $v0
    ctx->pc = 0x109d2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x109d30: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x109d30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x109d34: 0xffb50150  sd          $s5, 0x150($sp)
    ctx->pc = 0x109d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 21));
    // 0x109d38: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x109d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x109d3c: 0x3c150027  lui         $s5, 0x27
    ctx->pc = 0x109d3cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)39 << 16));
    // 0x109d40: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x109d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x109d44: 0x26b2bc50  addiu       $s2, $s5, -0x43B0
    ctx->pc = 0x109d44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294949968));
    // 0x109d48: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x109d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x109d4c: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x109d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x109d50: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x109d50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x109d54: 0x2502821  addu        $a1, $s2, $s0
    ctx->pc = 0x109d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x109d58: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x109d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109d5c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x109d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x109d60: 0xc040920  jal         func_102480
    ctx->pc = 0x109D60u;
    SET_GPR_U32(ctx, 31, 0x109D68u);
    ctx->pc = 0x109D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109D60u;
    // 0x109d64: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102480u, 0x109D60u, 0x109D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109D68u;
label_109d68:
    // 0x109d68: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x109D68u;
    {
        const bool branch_taken_0x109d68 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x109D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D68u;
        // 0x109d6c: 0x3c020022  lui         $v0, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d68) {
            ctx->pc = 0x109D8Cu;
            goto label_109d8c;
        }
    }
    ctx->pc = 0x109D70u;
    // 0x109d70: 0x8c437fe4  lw          $v1, 0x7FE4($v0)
    ctx->pc = 0x109d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32740)));
    // 0x109d74: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x109D74u;
    {
        const bool branch_taken_0x109d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x109D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D74u;
        // 0x109d78: 0x3c040026  lui         $a0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d74) {
            ctx->pc = 0x109E1Cu;
            goto label_109e1c;
        }
    }
    ctx->pc = 0x109D7Cu;
    // 0x109d7c: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x109D7Cu;
    SET_GPR_U32(ctx, 31, 0x109D84u);
    ctx->pc = 0x109D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109D7Cu;
    // 0x109d80: 0x24843a40  addiu       $a0, $a0, 0x3A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x109D7Cu, 0x109D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109D84u;
label_109d84:
    // 0x109d84: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x109D84u;
    {
        const bool branch_taken_0x109d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109D84u;
        // 0x109d88: 0xdfbf0160  ld          $ra, 0x160($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109d84) {
            ctx->pc = 0x109E20u;
            goto label_109e20;
        }
    }
    ctx->pc = 0x109D8Cu;
label_109d8c:
    // 0x109d8c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x109d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x109d90: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x109d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x109d94: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x109d94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x109d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x109d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109d9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x109d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x109da0: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x109da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x109da4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x109da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x109da8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x109da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x109dac: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x109dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x109db0: 0xc040a4c  jal         func_102930
    ctx->pc = 0x109DB0u;
    SET_GPR_U32(ctx, 31, 0x109DB8u);
    ctx->pc = 0x109DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109DB0u;
    // 0x109db4: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102930u, 0x109DB0u, 0x109DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109DB8u;
label_109db8:
    // 0x109db8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x109db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x109dbc: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x109dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x109dc0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x109dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x109dc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x109dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109dc8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x109dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x109dcc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x109dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x109dd0: 0xc040928  jal         func_1024A0
    ctx->pc = 0x109DD0u;
    SET_GPR_U32(ctx, 31, 0x109DD8u);
    ctx->pc = 0x109DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109DD0u;
    // 0x109dd4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024A0u, 0x109DD0u, 0x109DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109DD8u;
label_109dd8:
    // 0x109dd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x109dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109ddc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x109DDCu;
    {
        const bool branch_taken_0x109ddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x109DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109DDCu;
        // 0x109de0: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109ddc) {
            ctx->pc = 0x109E00u;
            goto label_109e00;
        }
    }
    ctx->pc = 0x109DE4u;
    // 0x109de4: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x109de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x109de8: 0x8c437fe4  lw          $v1, 0x7FE4($v0)
    ctx->pc = 0x109de8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x227FE4u));
    // 0x109dec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x109DECu;
    {
        const bool branch_taken_0x109dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x109DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109DECu;
        // 0x109df0: 0x3c040026  lui         $a0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109dec) {
            ctx->pc = 0x109DFCu;
            goto label_109dfc;
        }
    }
    ctx->pc = 0x109DF4u;
    // 0x109df4: 0xc045eaa  jal         func_117AA8
    ctx->pc = 0x109DF4u;
    SET_GPR_U32(ctx, 31, 0x109DFCu);
    ctx->pc = 0x109DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109DF4u;
    // 0x109df8: 0x24843a40  addiu       $a0, $a0, 0x3A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117AA8u, 0x109DF4u, 0x109DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109DFCu;
label_109dfc:
    // 0x109dfc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x109dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_109e00:
    // 0x109e00: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x109e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x109e04: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x109e04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x109e08: 0x72842018  mult1       $a0, $s4, $a0
    ctx->pc = 0x109e08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x109e0c: 0x26a2bc50  addiu       $v0, $s5, -0x43B0
    ctx->pc = 0x109e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294949968));
    // 0x109e10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x109e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x109e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x109e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x109e18: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x109e18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
label_109e1c:
    // 0x109e1c: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x109e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
label_109e20:
    // 0x109e20: 0xdfb50150  ld          $s5, 0x150($sp)
    ctx->pc = 0x109e20u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x109e24: 0xdfb40140  ld          $s4, 0x140($sp)
    ctx->pc = 0x109e24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x109e28: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x109e28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x109e2c: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x109e2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x109e30: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x109e30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x109e34: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x109e34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x109e38: 0x3e00008  jr          $ra
    ctx->pc = 0x109E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109E38u;
        // 0x109e3c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109E40u;
}
