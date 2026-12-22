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

// Function: sub_00102930
// Address: 0x102930 - 0x1029c8
void sub_00102930_0x102930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102930_0x102930");
#endif

    switch (ctx->pc) {
        case 0x102968u: goto label_102968;
        case 0x10297cu: goto label_10297c;
        case 0x102998u: goto label_102998;
        default: break;
    }

    ctx->pc = 0x102930u;

    // 0x102930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x102930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x102934: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x102934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x102938: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10293c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10293cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102940: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x102940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x102944: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x102944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102948: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10294c: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x10294cu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x102950: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x102954: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x102954u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x102958: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102958u;
    {
        const bool branch_taken_0x102958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x102958) {
            ctx->pc = 0x102968u;
            goto label_102968;
        }
    }
    ctx->pc = 0x102960u;
    // 0x102960: 0xc04272c  jal         func_109CB0
    ctx->pc = 0x102960u;
    SET_GPR_U32(ctx, 31, 0x102968u);
    ctx->pc = 0x109CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CB0u, 0x102960u, 0x102968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102968u;
label_102968:
    // 0x102968: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x102968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x10296c: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    ctx->pc = 0x10296cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65472);
    // 0x102970: 0x2242824  and         $a1, $s1, $a0
    ctx->pc = 0x102970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x102974: 0xc040a22  jal         func_102888
    ctx->pc = 0x102974u;
    SET_GPR_U32(ctx, 31, 0x10297Cu);
    ctx->pc = 0x102978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102974u;
    // 0x102978: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102888u, 0x102974u, 0x10297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10297Cu;
label_10297c:
    // 0x10297c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10297Cu;
    {
        const bool branch_taken_0x10297c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x102980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10297Cu;
        // 0x102980: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10297c) {
            ctx->pc = 0x102998u;
            goto label_102998;
        }
    }
    ctx->pc = 0x102984u;
    // 0x102984: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x102984u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102988: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102988u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10298c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10298cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102990: 0x804273e  j           func_109CF8
    ctx->pc = 0x102990u;
    ctx->pc = 0x102994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102990u;
    // 0x102994: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109CF8u;
    sub_00109CF8_0x109cf8(rdram, ctx, runtime); return;
    ctx->pc = 0x102998u;
label_102998:
    // 0x102998: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x102998u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10299c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10299cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1029a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1029a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1029a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1029A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1029A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1029A4u;
        // 0x1029a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1029A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1029ACu;
    // 0x1029ac: 0x0  nop
    ctx->pc = 0x1029acu;
    // NOP
    // 0x1029b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1029b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1029b4: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x1029b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
    // 0x1029b8: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x1029b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1029bc: 0x8040a22  j           func_102888
    ctx->pc = 0x1029BCu;
    ctx->pc = 0x1029C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1029BCu;
    // 0x1029c0: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102888u;
    sub_00102888_0x102888(rdram, ctx, runtime); return;
    ctx->pc = 0x1029C4u;
    // 0x1029c4: 0x0  nop
    ctx->pc = 0x1029c4u;
    // NOP
    ctx->pc = 0x1029c8u;
}
