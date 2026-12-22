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

// Function: sub_0011CF88
// Address: 0x11cf88 - 0x11d018
void sub_0011CF88_0x11cf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CF88_0x11cf88");
#endif

    switch (ctx->pc) {
        case 0x11cfa0u: goto label_11cfa0;
        case 0x11cfb8u: goto label_11cfb8;
        case 0x11cfc0u: goto label_11cfc0;
        case 0x11cff0u: goto label_11cff0;
        default: break;
    }

    ctx->pc = 0x11cf88u;

    // 0x11cf88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11cf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11cf8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11cf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11cf90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x11cf90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11cf94: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x11cf94u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x11cf98: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11CF98u;
    SET_GPR_U32(ctx, 31, 0x11CFA0u);
    ctx->pc = 0x11CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF98u;
    // 0x11cf9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11CF98u, 0x11CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CFA0u;
label_11cfa0:
    // 0x11cfa0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x11cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11cfa4: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x11cfa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11cfa8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CFA8u;
    {
        const bool branch_taken_0x11cfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFA8u;
        // 0x11cfac: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfa8) {
            ctx->pc = 0x11CFB8u;
            goto label_11cfb8;
        }
    }
    ctx->pc = 0x11CFB0u;
    // 0x11cfb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CFB0u;
    {
        const bool branch_taken_0x11cfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFB0u;
        // 0x11cfb4: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfb0) {
            ctx->pc = 0x11CFC0u;
            goto label_11cfc0;
        }
    }
    ctx->pc = 0x11CFB8u;
label_11cfb8:
    // 0x11cfb8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x11CFB8u;
    {
        const bool branch_taken_0x11cfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFB8u;
        // 0x11cfbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfb8) {
            ctx->pc = 0x11D008u;
            goto label_11d008;
        }
    }
    ctx->pc = 0x11CFC0u;
label_11cfc0:
    // 0x11cfc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CFC0u;
    {
        const bool branch_taken_0x11cfc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFC0u;
        // 0x11cfc4: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfc0) {
            ctx->pc = 0x11CFD8u;
            goto label_11cfd8;
        }
    }
    ctx->pc = 0x11CFC8u;
    // 0x11cfc8: 0x480fffb  bltz        $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x11CFC8u;
    {
        const bool branch_taken_0x11cfc8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFC8u;
        // 0x11cfcc: 0x2882001f  slti        $v0, $a0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfc8) {
            ctx->pc = 0x11CFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cfb8;
        }
    }
    ctx->pc = 0x11CFD0u;
    // 0x11cfd0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11CFD0u;
    {
        const bool branch_taken_0x11cfd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFD0u;
        // 0x11cfd4: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfd0) {
            ctx->pc = 0x11CFF0u;
            goto label_11cff0;
        }
    }
    ctx->pc = 0x11CFD8u;
label_11cfd8:
    // 0x11cfd8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11cfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11cfdc: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11cfe0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cfe4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x11cfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x11cfe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11CFE8u;
    {
        const bool branch_taken_0x11cfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFE8u;
        // 0x11cfec: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfe8) {
            ctx->pc = 0x11D008u;
            goto label_11d008;
        }
    }
    ctx->pc = 0x11CFF0u;
label_11cff0:
    // 0x11cff0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x11cff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11cff4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11cff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11cff8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x11cff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11cffc: 0x621006  srlv        $v0, $v0, $v1
    ctx->pc = 0x11cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x11d000: 0x22023  negu        $a0, $v0
    ctx->pc = 0x11d000u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x11d004: 0x85100b  movn        $v0, $a0, $a1
    ctx->pc = 0x11d004u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4));
label_11d008:
    // 0x11d008: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11d008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d00c: 0x3e00008  jr          $ra
    ctx->pc = 0x11D00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D00Cu;
        // 0x11d010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D014u;
    // 0x11d014: 0x0  nop
    ctx->pc = 0x11d014u;
    // NOP
    ctx->pc = 0x11d018u;
}
