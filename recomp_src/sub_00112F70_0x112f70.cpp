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

// Function: sub_00112F70
// Address: 0x112f70 - 0x113060
void sub_00112F70_0x112f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112F70_0x112f70");
#endif

    switch (ctx->pc) {
        case 0x112fa8u: goto label_112fa8;
        case 0x112fb0u: goto label_112fb0;
        case 0x112fccu: goto label_112fcc;
        case 0x112fd4u: goto label_112fd4;
        case 0x112ffcu: goto label_112ffc;
        case 0x11300cu: goto label_11300c;
        case 0x113018u: goto label_113018;
        case 0x113020u: goto label_113020;
        case 0x11302cu: goto label_11302c;
        case 0x113034u: goto label_113034;
        case 0x113040u: goto label_113040;
        case 0x113048u: goto label_113048;
        case 0x113050u: goto label_113050;
        default: break;
    }

    ctx->pc = 0x112f70u;

    // 0x112f70: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x112f70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x112f74: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112f74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112f78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112f7c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x112f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x112f80: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x112f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x112f84: 0x3c023f49  lui         $v0, 0x3F49
    ctx->pc = 0x112f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16201 << 16));
    // 0x112f88: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x112f88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x112f8c: 0x34420fd8  ori         $v0, $v0, 0xFD8
    ctx->pc = 0x112f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4056);
    // 0x112f90: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x112f90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x112f94: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x112F94u;
    {
        const bool branch_taken_0x112f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112F94u;
        // 0x112f98: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112f94) {
            ctx->pc = 0x112FB0u;
            goto label_112fb0;
        }
    }
    ctx->pc = 0x112F9Cu;
    // 0x112f9c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x112f9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x112fa0: 0xc0448c6  jal         func_112318
    ctx->pc = 0x112FA0u;
    SET_GPR_U32(ctx, 31, 0x112FA8u);
    ctx->pc = 0x112FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112FA0u;
    // 0x112fa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112318u, 0x112FA0u, 0x112FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112FA8u;
label_112fa8:
    // 0x112fa8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x112FA8u;
    {
        const bool branch_taken_0x112fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FA8u;
        // 0x112fac: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112fa8) {
            ctx->pc = 0x113058u;
            goto label_113058;
        }
    }
    ctx->pc = 0x112FB0u;
label_112fb0:
    // 0x112fb0: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x112fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x112fb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112fb8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x112fb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x112fbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x112FBCu;
    {
        const bool branch_taken_0x112fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x112fbc) {
            ctx->pc = 0x112FCCu;
            goto label_112fcc;
        }
    }
    ctx->pc = 0x112FC4u;
    // 0x112fc4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x112FC4u;
    {
        const bool branch_taken_0x112fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FC4u;
        // 0x112fc8: 0x460c6001  sub.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112fc4) {
            ctx->pc = 0x113054u;
            goto label_113054;
        }
    }
    ctx->pc = 0x112FCCu;
label_112fcc:
    // 0x112fcc: 0xc0444d6  jal         func_111358
    ctx->pc = 0x112FCCu;
    SET_GPR_U32(ctx, 31, 0x112FD4u);
    ctx->pc = 0x112FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112FCCu;
    // 0x112fd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111358u, 0x112FCCu, 0x112FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112FD4u;
label_112fd4:
    // 0x112fd4: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x112fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x112fd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x112fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112fdc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x112FDCu;
    {
        const bool branch_taken_0x112fdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x112FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FDCu;
        // 0x112fe0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112fdc) {
            ctx->pc = 0x113020u;
            goto label_113020;
        }
    }
    ctx->pc = 0x112FE4u;
    // 0x112fe4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x112FE4u;
    {
        const bool branch_taken_0x112fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FE4u;
        // 0x112fe8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112fe4) {
            ctx->pc = 0x112FFCu;
            goto label_112ffc;
        }
    }
    ctx->pc = 0x112FECu;
    // 0x112fec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x112FECu;
    {
        const bool branch_taken_0x112fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x112FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FECu;
        // 0x112ff0: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112fec) {
            ctx->pc = 0x11300Cu;
            goto label_11300c;
        }
    }
    ctx->pc = 0x112FF4u;
    // 0x112ff4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x112FF4u;
    {
        const bool branch_taken_0x112ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x112ff4) {
            ctx->pc = 0x113048u;
            goto label_113048;
        }
    }
    ctx->pc = 0x112FFCu;
label_112ffc:
    // 0x112ffc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x112FFCu;
    {
        const bool branch_taken_0x112ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x113000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112FFCu;
        // 0x113000: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112ffc) {
            ctx->pc = 0x113034u;
            goto label_113034;
        }
    }
    ctx->pc = 0x113004u;
    // 0x113004: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x113004u;
    {
        const bool branch_taken_0x113004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x113004) {
            ctx->pc = 0x113048u;
            goto label_113048;
        }
    }
    ctx->pc = 0x11300Cu;
label_11300c:
    // 0x11300c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11300cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113010: 0xc0448c6  jal         func_112318
    ctx->pc = 0x113010u;
    SET_GPR_U32(ctx, 31, 0x113018u);
    ctx->pc = 0x113014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113010u;
    // 0x113014: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x112318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112318u, 0x113010u, 0x113018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113018u;
label_113018:
    // 0x113018: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x113018u;
    {
        const bool branch_taken_0x113018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113018u;
        // 0x11301c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113018) {
            ctx->pc = 0x113058u;
            goto label_113058;
        }
    }
    ctx->pc = 0x113020u;
label_113020:
    // 0x113020: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x113020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x113024: 0xc04461c  jal         func_111870
    ctx->pc = 0x113024u;
    SET_GPR_U32(ctx, 31, 0x11302Cu);
    ctx->pc = 0x113028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113024u;
    // 0x113028: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x111870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111870u, 0x113024u, 0x11302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11302Cu;
label_11302c:
    // 0x11302c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11302Cu;
    {
        const bool branch_taken_0x11302c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11302Cu;
        // 0x113030: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11302c) {
            ctx->pc = 0x113058u;
            goto label_113058;
        }
    }
    ctx->pc = 0x113034u;
label_113034:
    // 0x113034: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x113034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113038: 0xc0448c6  jal         func_112318
    ctx->pc = 0x113038u;
    SET_GPR_U32(ctx, 31, 0x113040u);
    ctx->pc = 0x11303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113038u;
    // 0x11303c: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x112318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112318u, 0x113038u, 0x113040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113040u;
label_113040:
    // 0x113040: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x113040u;
    {
        const bool branch_taken_0x113040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113040u;
        // 0x113044: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x113040) {
            ctx->pc = 0x113054u;
            goto label_113054;
        }
    }
    ctx->pc = 0x113048u;
label_113048:
    // 0x113048: 0xc04461c  jal         func_111870
    ctx->pc = 0x113048u;
    SET_GPR_U32(ctx, 31, 0x113050u);
    ctx->pc = 0x11304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113048u;
    // 0x11304c: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x111870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111870u, 0x113048u, 0x113050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113050u;
label_113050:
    // 0x113050: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x113050u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_113054:
    // 0x113054: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x113054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_113058:
    // 0x113058: 0x3e00008  jr          $ra
    ctx->pc = 0x113058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113058u;
        // 0x11305c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113060u;
}
