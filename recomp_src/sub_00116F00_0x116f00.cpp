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

// Function: sub_00116F00
// Address: 0x116f00 - 0x117130
void sub_00116F00_0x116f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116F00_0x116f00");
#endif

    switch (ctx->pc) {
        case 0x116f64u: goto label_116f64;
        case 0x116f90u: goto label_116f90;
        case 0x116fb4u: goto label_116fb4;
        case 0x116fe0u: goto label_116fe0;
        case 0x117000u: goto label_117000;
        case 0x11705cu: goto label_11705c;
        case 0x117080u: goto label_117080;
        case 0x1170e8u: goto label_1170e8;
        default: break;
    }

    ctx->pc = 0x116f00u;

    // 0x116f00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x116f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x116f04: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x116f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x116f08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116f0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x116f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f10: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x116f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x116f14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x116f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f18: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x116f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x116f1c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x116f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x116f20: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x116f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x116f24: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x116f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x116f28: 0x8e120010  lw          $s2, 0x10($s0)
    ctx->pc = 0x116f28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x116f2c: 0x8e330010  lw          $s3, 0x10($s1)
    ctx->pc = 0x116f2cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x116f30: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x116f30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x116f34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x116F34u;
    {
        const bool branch_taken_0x116f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F34u;
        // 0x116f38: 0x200c82d  daddu       $t9, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f34) {
            ctx->pc = 0x116F4Cu;
            goto label_116f4c;
        }
    }
    ctx->pc = 0x116F3Cu;
    // 0x116f3c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x116f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f40: 0x320882d  daddu       $s1, $t9, $zero
    ctx->pc = 0x116f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f44: 0x8e120010  lw          $s2, 0x10($s0)
    ctx->pc = 0x116f44u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x116f48: 0x8e330010  lw          $s3, 0x10($s1)
    ctx->pc = 0x116f48u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_116f4c:
    // 0x116f4c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x116f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x116f50: 0x253a021  addu        $s4, $s2, $s3
    ctx->pc = 0x116f50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x116f54: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x116f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x116f58: 0xb4282a  slt         $a1, $a1, $s4
    ctx->pc = 0x116f58u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x116f5c: 0xc045a92  jal         func_116A48
    ctx->pc = 0x116F5Cu;
    SET_GPR_U32(ctx, 31, 0x116F64u);
    ctx->pc = 0x116F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116F5Cu;
    // 0x116f60: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A48u, 0x116F5Cu, 0x116F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116F64u;
label_116f64:
    // 0x116f64: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x116f64u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116f68: 0x14a880  sll         $s5, $s4, 2
    ctx->pc = 0x116f68u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x116f6c: 0x27380014  addiu       $t8, $t9, 0x14
    ctx->pc = 0x116f6cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 25), 20));
    // 0x116f70: 0x3152021  addu        $a0, $t8, $s5
    ctx->pc = 0x116f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 21)));
    // 0x116f74: 0x304102b  sltu        $v0, $t8, $a0
    ctx->pc = 0x116f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x116f78: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x116F78u;
    {
        const bool branch_taken_0x116f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F78u;
        // 0x116f7c: 0x300482d  daddu       $t1, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f78) {
            ctx->pc = 0x116FB4u;
            goto label_116fb4;
        }
    }
    ctx->pc = 0x116F80u;
    // 0x116f80: 0x260e0014  addiu       $t6, $s0, 0x14
    ctx->pc = 0x116f80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x116f84: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x116f84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x116f88: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x116f88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x116f8c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x116f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_116f90:
    // 0x116f90: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x116f90u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x116f94: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x116f94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x116f98: 0x124102b  sltu        $v0, $t1, $a0
    ctx->pc = 0x116f98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x116f9c: 0x0  nop
    ctx->pc = 0x116f9cu;
    // NOP
    // 0x116fa0: 0x0  nop
    ctx->pc = 0x116fa0u;
    // NOP
    // 0x116fa4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x116FA4u;
    {
        const bool branch_taken_0x116fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116fa4) {
            ctx->pc = 0x116F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116f90;
        }
    }
    ctx->pc = 0x116FACu;
    // 0x116fac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x116FACu;
    {
        const bool branch_taken_0x116fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FACu;
        // 0x116fb0: 0xc0602d  daddu       $t4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116fac) {
            ctx->pc = 0x116FC8u;
            goto label_116fc8;
        }
    }
    ctx->pc = 0x116FB4u;
label_116fb4:
    // 0x116fb4: 0x260e0014  addiu       $t6, $s0, 0x14
    ctx->pc = 0x116fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x116fb8: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x116fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x116fbc: 0x26260014  addiu       $a2, $s1, 0x14
    ctx->pc = 0x116fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x116fc0: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x116fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x116fc4: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x116fc4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_116fc8:
    // 0x116fc8: 0x1c58821  addu        $s1, $t6, $a1
    ctx->pc = 0x116fc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x116fcc: 0x1839021  addu        $s2, $t4, $v1
    ctx->pc = 0x116fccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x116fd0: 0x192102b  sltu        $v0, $t4, $s2
    ctx->pc = 0x116fd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x116fd4: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x116FD4u;
    {
        const bool branch_taken_0x116fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FD4u;
        // 0x116fd8: 0x300682d  daddu       $t5, $t8, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116fd4) {
            ctx->pc = 0x1170E4u;
            goto label_1170e4;
        }
    }
    ctx->pc = 0x116FDCu;
    // 0x116fdc: 0x0  nop
    ctx->pc = 0x116fdcu;
    // NOP
label_116fe0:
    // 0x116fe0: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x116fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x116fe4: 0x304affff  andi        $t2, $v0, 0xFFFF
    ctx->pc = 0x116fe4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116fe8: 0x1140001c  beqz        $t2, . + 4 + (0x1C << 2)
    ctx->pc = 0x116FE8u;
    {
        const bool branch_taken_0x116fe8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x116FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FE8u;
        // 0x116fec: 0x1a0402d  daddu       $t0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116fe8) {
            ctx->pc = 0x11705Cu;
            goto label_11705c;
        }
    }
    ctx->pc = 0x116FF0u;
    // 0x116ff0: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x116ff0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116ff4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x116ff4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116ff8: 0x25900004  addiu       $s0, $t4, 0x4
    ctx->pc = 0x116ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x116ffc: 0x250f0004  addiu       $t7, $t0, 0x4
    ctx->pc = 0x116ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_117000:
    // 0x117000: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x117000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x117004: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x117004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x117008: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x117008u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x11700c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x11700cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x117010: 0x131302b  sltu        $a2, $t1, $s1
    ctx->pc = 0x117010u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x117014: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x117014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x117018: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x117018u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x11701c: 0x706a1818  mult1       $v1, $v1, $t2
    ctx->pc = 0x11701cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x117020: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x117020u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x117024: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x117024u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x117028: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x117028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11702c: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x11702cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x117030: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x117030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x117034: 0x25c02  srl         $t3, $v0, 16
    ctx->pc = 0x117034u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x117038: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x117038u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x11703c: 0x6b3821  addu        $a3, $v1, $t3
    ctx->pc = 0x11703cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x117040: 0xa5070002  sh          $a3, 0x2($t0)
    ctx->pc = 0x117040u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x117044: 0x75c02  srl         $t3, $a3, 16
    ctx->pc = 0x117044u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x117048: 0x14c0ffed  bnez        $a2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x117048u;
    {
        const bool branch_taken_0x117048 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117048u;
        // 0x11704c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117048) {
            ctx->pc = 0x117000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117000;
        }
    }
    ctx->pc = 0x117050u;
    // 0x117050: 0xad0b0000  sw          $t3, 0x0($t0)
    ctx->pc = 0x117050u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 11));
    // 0x117054: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x117054u;
    {
        const bool branch_taken_0x117054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117054u;
        // 0x117058: 0x8d820000  lw          $v0, 0x0($t4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117054) {
            ctx->pc = 0x117064u;
            goto label_117064;
        }
    }
    ctx->pc = 0x11705Cu;
label_11705c:
    // 0x11705c: 0x25900004  addiu       $s0, $t4, 0x4
    ctx->pc = 0x11705cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x117060: 0x25af0004  addiu       $t7, $t5, 0x4
    ctx->pc = 0x117060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
label_117064:
    // 0x117064: 0x25402  srl         $t2, $v0, 16
    ctx->pc = 0x117064u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x117068: 0x1140001a  beqz        $t2, . + 4 + (0x1A << 2)
    ctx->pc = 0x117068u;
    {
        const bool branch_taken_0x117068 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x11706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117068u;
        // 0x11706c: 0x1a0402d  daddu       $t0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117068) {
            ctx->pc = 0x1170D4u;
            goto label_1170d4;
        }
    }
    ctx->pc = 0x117070u;
    // 0x117070: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x117070u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117074: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x117074u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x117078: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x117078u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11707c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x11707cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_117080:
    // 0x117080: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x117080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x117084: 0x21c02  srl         $v1, $v0, 16
    ctx->pc = 0x117084u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x117088: 0xa5070000  sh          $a3, 0x0($t0)
    ctx->pc = 0x117088u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x11708c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x11708cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x117090: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x117090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x117094: 0x131282b  sltu        $a1, $t1, $s1
    ctx->pc = 0x117094u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x117098: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x117098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11709c: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x11709cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1170a0: 0x708a2018  mult1       $a0, $a0, $t2
    ctx->pc = 0x1170a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1170a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1170a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1170a8: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x1170a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1170ac: 0xa5020002  sh          $v0, 0x2($t0)
    ctx->pc = 0x1170acu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1170b0: 0x25c02  srl         $t3, $v0, 16
    ctx->pc = 0x1170b0u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1170b4: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1170b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1170b8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x1170b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1170bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1170bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1170c0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1170c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1170c4: 0x8b3821  addu        $a3, $a0, $t3
    ctx->pc = 0x1170c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1170c8: 0x14a0ffed  bnez        $a1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1170C8u;
    {
        const bool branch_taken_0x1170c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1170CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170C8u;
        // 0x1170cc: 0x75c02  srl         $t3, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1170c8) {
            ctx->pc = 0x117080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_117080;
        }
    }
    ctx->pc = 0x1170D0u;
    // 0x1170d0: 0xad070000  sw          $a3, 0x0($t0)
    ctx->pc = 0x1170d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 7));
label_1170d4:
    // 0x1170d4: 0x200602d  daddu       $t4, $s0, $zero
    ctx->pc = 0x1170d4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1170d8: 0x192102b  sltu        $v0, $t4, $s2
    ctx->pc = 0x1170d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1170dc: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1170DCu;
    {
        const bool branch_taken_0x1170dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1170E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170DCu;
        // 0x1170e0: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1170dc) {
            ctx->pc = 0x116FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116fe0;
        }
    }
    ctx->pc = 0x1170E4u;
label_1170e4:
    // 0x1170e4: 0x3154021  addu        $t0, $t8, $s5
    ctx->pc = 0x1170e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 21)));
label_1170e8:
    // 0x1170e8: 0x5a800006  blezl       $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1170E8u;
    {
        const bool branch_taken_0x1170e8 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x1170e8) {
            ctx->pc = 0x1170ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1170E8u;
            // 0x1170ec: 0xaf340010  sw          $s4, 0x10($t9) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117104u;
            goto label_117104;
        }
    }
    ctx->pc = 0x1170F0u;
    // 0x1170f0: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x1170f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x1170f4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x1170f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1170f8: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1170F8u;
    {
        const bool branch_taken_0x1170f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1170f8) {
            ctx->pc = 0x1170FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1170F8u;
            // 0x1170fc: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1170E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1170e8;
        }
    }
    ctx->pc = 0x117100u;
    // 0x117100: 0xaf340010  sw          $s4, 0x10($t9)
    ctx->pc = 0x117100u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 20));
label_117104:
    // 0x117104: 0x320102d  daddu       $v0, $t9, $zero
    ctx->pc = 0x117104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117108: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x117108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11710c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x11710cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x117110: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x117110u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117114: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x117114u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117118: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x117118u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11711c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11711cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117120: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117120u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117124: 0x3e00008  jr          $ra
    ctx->pc = 0x117124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117124u;
        // 0x117128: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11712Cu;
    // 0x11712c: 0x0  nop
    ctx->pc = 0x11712cu;
    // NOP
    ctx->pc = 0x117130u;
}
