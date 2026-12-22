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

// Function: sub_00104F38
// Address: 0x104f38 - 0x104fe8
void sub_00104F38_0x104f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104F38_0x104f38");
#endif

    switch (ctx->pc) {
        case 0x104f5cu: goto label_104f5c;
        case 0x104f88u: goto label_104f88;
        case 0x104fa4u: goto label_104fa4;
        default: break;
    }

    ctx->pc = 0x104f38u;

    // 0x104f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x104f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x104f3c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x104f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x104f40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104f44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x104f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104f48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x104f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104f4c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x104f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x104f50: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x104f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x104f54: 0xc041302  jal         func_104C08
    ctx->pc = 0x104F54u;
    SET_GPR_U32(ctx, 31, 0x104F5Cu);
    ctx->pc = 0x104F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104F54u;
    // 0x104f58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104C08u, 0x104F54u, 0x104F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104F5Cu;
label_104f5c:
    // 0x104f5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x104f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104f60: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x104f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x104f64: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x104f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x104f68: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x104f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x104f6c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x104f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x104f70: 0xae44001c  sw          $a0, 0x1C($s2)
    ctx->pc = 0x104f70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
    // 0x104f74: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x104f74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x104f78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x104f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104f7c: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x104f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x104f80: 0xc0413ba  jal         func_104EE8
    ctx->pc = 0x104F80u;
    SET_GPR_U32(ctx, 31, 0x104F88u);
    ctx->pc = 0x104F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104F80u;
    // 0x104f84: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104EE8u, 0x104F80u, 0x104F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104F88u;
label_104f88:
    // 0x104f88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x104f88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104f8c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x104F8Cu;
    {
        const bool branch_taken_0x104f8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x104f8c) {
            ctx->pc = 0x104F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104F8Cu;
            // 0x104f90: 0xae430024  sw          $v1, 0x24($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104FA4u;
            goto label_104fa4;
        }
    }
    ctx->pc = 0x104F94u;
    // 0x104f94: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x104f94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x104f98: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x104f98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x104f9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x104F9Cu;
    {
        const bool branch_taken_0x104f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104F9Cu;
        // 0x104fa0: 0xae40002c  sw          $zero, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104f9c) {
            ctx->pc = 0x104FB4u;
            goto label_104fb4;
        }
    }
    ctx->pc = 0x104FA4u;
label_104fa4:
    // 0x104fa4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x104fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x104fa8: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x104fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x104fac: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x104facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x104fb0: 0xae43002c  sw          $v1, 0x2C($s2)
    ctx->pc = 0x104fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 3));
label_104fb4:
    // 0x104fb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x104fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104fb8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x104fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x104fbc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x104fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x104fc0: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x104fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x104fc4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x104fc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104fc8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x104fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x104fcc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x104fccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104fd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x104fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104fd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104fd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104fd8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x104fd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104fdc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x104fdcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104fe0: 0x80411d8  j           func_104760
    ctx->pc = 0x104FE0u;
    ctx->pc = 0x104FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104FE0u;
    // 0x104fe4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104760u;
    entry_104760_0x1047a0(rdram, ctx, runtime); return;
    ctx->pc = 0x104FE8u;
}
