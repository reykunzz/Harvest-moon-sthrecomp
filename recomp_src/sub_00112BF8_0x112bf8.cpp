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

// Function: sub_00112BF8
// Address: 0x112bf8 - 0x112ce0
void sub_00112BF8_0x112bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112BF8_0x112bf8");
#endif

    switch (ctx->pc) {
        case 0x112c30u: goto label_112c30;
        case 0x112c38u: goto label_112c38;
        case 0x112c54u: goto label_112c54;
        case 0x112c5cu: goto label_112c5c;
        case 0x112c84u: goto label_112c84;
        case 0x112c94u: goto label_112c94;
        case 0x112c9cu: goto label_112c9c;
        case 0x112ca4u: goto label_112ca4;
        case 0x112cb4u: goto label_112cb4;
        case 0x112cbcu: goto label_112cbc;
        case 0x112cc4u: goto label_112cc4;
        case 0x112cccu: goto label_112ccc;
        case 0x112cd4u: goto label_112cd4;
        default: break;
    }

    ctx->pc = 0x112bf8u;

    // 0x112bf8: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x112bf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x112bfc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112bfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112c00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112c04: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x112c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x112c08: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x112c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x112c0c: 0x3c023f49  lui         $v0, 0x3F49
    ctx->pc = 0x112c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16201 << 16));
    // 0x112c10: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x112c10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x112c14: 0x34420fd8  ori         $v0, $v0, 0xFD8
    ctx->pc = 0x112c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4056);
    // 0x112c18: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x112c18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x112c1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x112C1Cu;
    {
        const bool branch_taken_0x112c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C1Cu;
        // 0x112c20: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c1c) {
            ctx->pc = 0x112C38u;
            goto label_112c38;
        }
    }
    ctx->pc = 0x112C24u;
    // 0x112c24: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x112c24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x112c28: 0xc04461c  jal         func_111870
    ctx->pc = 0x112C28u;
    SET_GPR_U32(ctx, 31, 0x112C30u);
    ctx->pc = 0x111870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111870u, 0x112C28u, 0x112C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112C30u;
label_112c30:
    // 0x112c30: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x112C30u;
    {
        const bool branch_taken_0x112c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C30u;
        // 0x112c34: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c30) {
            ctx->pc = 0x112CD8u;
            goto label_112cd8;
        }
    }
    ctx->pc = 0x112C38u;
label_112c38:
    // 0x112c38: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x112c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x112c3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x112c40: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x112c40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x112c44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x112C44u;
    {
        const bool branch_taken_0x112c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x112c44) {
            ctx->pc = 0x112C54u;
            goto label_112c54;
        }
    }
    ctx->pc = 0x112C4Cu;
    // 0x112c4c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x112C4Cu;
    {
        const bool branch_taken_0x112c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C4Cu;
        // 0x112c50: 0x460c6001  sub.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c4c) {
            ctx->pc = 0x112CD4u;
            goto label_112cd4;
        }
    }
    ctx->pc = 0x112C54u;
label_112c54:
    // 0x112c54: 0xc0444d6  jal         func_111358
    ctx->pc = 0x112C54u;
    SET_GPR_U32(ctx, 31, 0x112C5Cu);
    ctx->pc = 0x112C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112C54u;
    // 0x112c58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111358u, 0x112C54u, 0x112C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112C5Cu;
label_112c5c:
    // 0x112c5c: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x112c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x112c60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x112c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112c64: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x112C64u;
    {
        const bool branch_taken_0x112c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x112C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C64u;
        // 0x112c68: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c64) {
            ctx->pc = 0x112CA4u;
            goto label_112ca4;
        }
    }
    ctx->pc = 0x112C6Cu;
    // 0x112c6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x112C6Cu;
    {
        const bool branch_taken_0x112c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C6Cu;
        // 0x112c70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c6c) {
            ctx->pc = 0x112C84u;
            goto label_112c84;
        }
    }
    ctx->pc = 0x112C74u;
    // 0x112c74: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x112C74u;
    {
        const bool branch_taken_0x112c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x112C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C74u;
        // 0x112c78: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c74) {
            ctx->pc = 0x112C94u;
            goto label_112c94;
        }
    }
    ctx->pc = 0x112C7Cu;
    // 0x112c7c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x112C7Cu;
    {
        const bool branch_taken_0x112c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C7Cu;
        // 0x112c80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c7c) {
            ctx->pc = 0x112CCCu;
            goto label_112ccc;
        }
    }
    ctx->pc = 0x112C84u;
label_112c84:
    // 0x112c84: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x112C84u;
    {
        const bool branch_taken_0x112c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x112C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C84u;
        // 0x112c88: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c84) {
            ctx->pc = 0x112CBCu;
            goto label_112cbc;
        }
    }
    ctx->pc = 0x112C8Cu;
    // 0x112c8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x112C8Cu;
    {
        const bool branch_taken_0x112c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C8Cu;
        // 0x112c90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c8c) {
            ctx->pc = 0x112CCCu;
            goto label_112ccc;
        }
    }
    ctx->pc = 0x112C94u;
label_112c94:
    // 0x112c94: 0xc04461c  jal         func_111870
    ctx->pc = 0x112C94u;
    SET_GPR_U32(ctx, 31, 0x112C9Cu);
    ctx->pc = 0x112C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112C94u;
    // 0x112c98: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x111870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111870u, 0x112C94u, 0x112C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112C9Cu;
label_112c9c:
    // 0x112c9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x112C9Cu;
    {
        const bool branch_taken_0x112c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112C9Cu;
        // 0x112ca0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112c9c) {
            ctx->pc = 0x112CD8u;
            goto label_112cd8;
        }
    }
    ctx->pc = 0x112CA4u;
label_112ca4:
    // 0x112ca4: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x112ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x112ca8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x112ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112cac: 0xc0448c6  jal         func_112318
    ctx->pc = 0x112CACu;
    SET_GPR_U32(ctx, 31, 0x112CB4u);
    ctx->pc = 0x112CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CACu;
    // 0x112cb0: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x112318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112318u, 0x112CACu, 0x112CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CB4u;
label_112cb4:
    // 0x112cb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x112CB4u;
    {
        const bool branch_taken_0x112cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CB4u;
        // 0x112cb8: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112cb4) {
            ctx->pc = 0x112CD4u;
            goto label_112cd4;
        }
    }
    ctx->pc = 0x112CBCu;
label_112cbc:
    // 0x112cbc: 0xc04461c  jal         func_111870
    ctx->pc = 0x112CBCu;
    SET_GPR_U32(ctx, 31, 0x112CC4u);
    ctx->pc = 0x112CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CBCu;
    // 0x112cc0: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x111870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111870u, 0x112CBCu, 0x112CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CC4u;
label_112cc4:
    // 0x112cc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x112CC4u;
    {
        const bool branch_taken_0x112cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CC4u;
        // 0x112cc8: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x112cc4) {
            ctx->pc = 0x112CD4u;
            goto label_112cd4;
        }
    }
    ctx->pc = 0x112CCCu;
label_112ccc:
    // 0x112ccc: 0xc0448c6  jal         func_112318
    ctx->pc = 0x112CCCu;
    SET_GPR_U32(ctx, 31, 0x112CD4u);
    ctx->pc = 0x112CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112CCCu;
    // 0x112cd0: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x112318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112318u, 0x112CCCu, 0x112CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112CD4u;
label_112cd4:
    // 0x112cd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x112cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_112cd8:
    // 0x112cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x112CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112CD8u;
        // 0x112cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112CE0u;
}
