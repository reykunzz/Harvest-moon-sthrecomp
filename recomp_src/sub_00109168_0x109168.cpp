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

// Function: sub_00109168
// Address: 0x109168 - 0x109230
void sub_00109168_0x109168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109168_0x109168");
#endif

    switch (ctx->pc) {
        case 0x1091a4u: goto label_1091a4;
        case 0x1091bcu: goto label_1091bc;
        case 0x1091d0u: goto label_1091d0;
        case 0x109220u: goto label_109220;
        default: break;
    }

    ctx->pc = 0x109168u;

    // 0x109168: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x109168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10916c: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x10916cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x109170: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x109170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x109174: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x109174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x109178: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x109178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10917c: 0x24537efc  addiu       $s3, $v0, 0x7EFC
    ctx->pc = 0x10917cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32508));
    // 0x109180: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x109180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x109184: 0x2471bb68  addiu       $s1, $v1, -0x4498
    ctx->pc = 0x109184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949736));
    // 0x109188: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x109188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10918c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10918cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109190: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x109194: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x109194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109198: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x109198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10919c: 0xc0459ca  jal         func_116728
    ctx->pc = 0x10919Cu;
    SET_GPR_U32(ctx, 31, 0x1091A4u);
    ctx->pc = 0x1091A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10919Cu;
    // 0x1091a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116728u, 0x10919Cu, 0x1091A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1091A4u;
label_1091a4:
    // 0x1091a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1091A4u;
    {
        const bool branch_taken_0x1091a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1091A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1091A4u;
        // 0x1091a8: 0x3c100022  lui         $s0, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)34 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1091a4) {
            ctx->pc = 0x1091D4u;
            goto label_1091d4;
        }
    }
    ctx->pc = 0x1091ACu;
    // 0x1091ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1091acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091b0: 0x8e057fcc  lw          $a1, 0x7FCC($s0)
    ctx->pc = 0x1091b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32716)));
    // 0x1091b4: 0xc0459ca  jal         func_116728
    ctx->pc = 0x1091B4u;
    SET_GPR_U32(ctx, 31, 0x1091BCu);
    ctx->pc = 0x1091B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1091B4u;
    // 0x1091b8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116728u, 0x1091B4u, 0x1091BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1091BCu;
label_1091bc:
    // 0x1091bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1091BCu;
    {
        const bool branch_taken_0x1091bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1091C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1091BCu;
        // 0x1091c0: 0x8e057fcc  lw          $a1, 0x7FCC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1091bc) {
            ctx->pc = 0x1091D4u;
            goto label_1091d4;
        }
    }
    ctx->pc = 0x1091C4u;
    // 0x1091c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1091c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091c8: 0xc0459ca  jal         func_116728
    ctx->pc = 0x1091C8u;
    SET_GPR_U32(ctx, 31, 0x1091D0u);
    ctx->pc = 0x1091CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1091C8u;
    // 0x1091cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116728u, 0x1091C8u, 0x1091D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1091D0u;
label_1091d0:
    // 0x1091d0: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x1091d0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1091d4:
    // 0x1091d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1091d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1091d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1091d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1091dc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1091dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1091e0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1091e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1091e4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1091e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1091e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1091e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1091ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1091ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1091F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1091ECu;
        // 0x1091f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1091ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1091F4u;
    // 0x1091f4: 0x0  nop
    ctx->pc = 0x1091f4u;
    // NOP
    // 0x1091f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1091f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1091fc: 0x3c020022  lui         $v0, 0x22
    ctx->pc = 0x1091fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34 << 16));
    // 0x109200: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x109200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x109204: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x109204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x109208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x109208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10920c: 0x2484bb68  addiu       $a0, $a0, -0x4498
    ctx->pc = 0x10920cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949736));
    // 0x109210: 0xac437fc8  sw          $v1, 0x7FC8($v0)
    ctx->pc = 0x109210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x227FC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x227FC8u, _value); } while (0);
    // 0x109214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x109214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109218: 0xc045a5e  jal         func_116978
    ctx->pc = 0x109218u;
    SET_GPR_U32(ctx, 31, 0x109220u);
    ctx->pc = 0x10921Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109218u;
    // 0x10921c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x109218u, 0x109220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109220u;
label_109220:
    // 0x109220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x109220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109224: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x109224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109228: 0x3e00008  jr          $ra
    ctx->pc = 0x109228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109228u;
        // 0x10922c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109230u;
}
