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

// Function: sub_001E6270
// Address: 0x1e6270 - 0x1e6340
void sub_001E6270_0x1e6270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6270_0x1e6270");
#endif

    switch (ctx->pc) {
        case 0x1e6280u: goto label_1e6280;
        case 0x1e62b0u: goto label_1e62b0;
        case 0x1e62e0u: goto label_1e62e0;
        case 0x1e62e8u: goto label_1e62e8;
        case 0x1e62f0u: goto label_1e62f0;
        case 0x1e62f8u: goto label_1e62f8;
        case 0x1e6318u: goto label_1e6318;
        case 0x1e6320u: goto label_1e6320;
        case 0x1e632cu: goto label_1e632c;
        default: break;
    }

    ctx->pc = 0x1e6270u;

    // 0x1e6270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6274: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e6274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e6278: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E6278u;
    SET_GPR_U32(ctx, 31, 0x1E6280u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E6278u, 0x1E6280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6280u;
label_1e6280:
    // 0x1e6280: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6284: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x1e6284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1e6288: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E6288u;
    {
        const bool branch_taken_0x1e6288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6288) {
            ctx->pc = 0x1E62E8u;
            goto label_1e62e8;
        }
    }
    ctx->pc = 0x1E6290u;
    // 0x1e6290: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1e6290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e6294: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6294u;
    {
        const bool branch_taken_0x1e6294 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6294) {
            ctx->pc = 0x1E62B0u;
            goto label_1e62b0;
        }
    }
    ctx->pc = 0x1E629Cu;
    // 0x1e629c: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1e629cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1e62a0: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E62A0u;
    {
        const bool branch_taken_0x1e62a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e62a0) {
            ctx->pc = 0x1E632Cu;
            goto label_1e632c;
        }
    }
    ctx->pc = 0x1E62A8u;
    // 0x1e62a8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E62A8u;
    {
        const bool branch_taken_0x1e62a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e62a8) {
            ctx->pc = 0x1E62F8u;
            goto label_1e62f8;
        }
    }
    ctx->pc = 0x1E62B0u;
label_1e62b0:
    // 0x1e62b0: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e62b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e62b4: 0x8c64004c  lw          $a0, 0x4C($v1)
    ctx->pc = 0x1e62b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x1e62b8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1e62b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e62bc: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E62BCu;
    {
        const bool branch_taken_0x1e62bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e62bc) {
            ctx->pc = 0x1E632Cu;
            goto label_1e632c;
        }
    }
    ctx->pc = 0x1E62C4u;
    // 0x1e62c4: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1e62c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e62c8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e62c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e62cc: 0xac43004c  sw          $v1, 0x4C($v0)
    ctx->pc = 0x1e62ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 3));
    // 0x1e62d0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1e62d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e62d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e62d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e62d8: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E62D8u;
    SET_GPR_U32(ctx, 31, 0x1E62E0u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E62D8u, 0x1E62E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E62E0u;
label_1e62e0:
    // 0x1e62e0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1E62E0u;
    {
        const bool branch_taken_0x1e62e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e62e0) {
            ctx->pc = 0x1E632Cu;
            goto label_1e632c;
        }
    }
    ctx->pc = 0x1E62E8u;
label_1e62e8:
    // 0x1e62e8: 0xc07a0a4  jal         func_1E8290
    ctx->pc = 0x1E62E8u;
    SET_GPR_U32(ctx, 31, 0x1E62F0u);
    ctx->pc = 0x1E8290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8290u, 0x1E62E8u, 0x1E62F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E62F0u;
label_1e62f0:
    // 0x1e62f0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E62F0u;
    {
        const bool branch_taken_0x1e62f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e62f0) {
            ctx->pc = 0x1E632Cu;
            goto label_1e632c;
        }
    }
    ctx->pc = 0x1E62F8u;
label_1e62f8:
    // 0x1e62f8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e62f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e62fc: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x1e62fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x1e6300: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1e6300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e6304: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6304u;
    {
        const bool branch_taken_0x1e6304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e6304) {
            ctx->pc = 0x1E6320u;
            goto label_1e6320;
        }
    }
    ctx->pc = 0x1E630Cu;
    // 0x1e630c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e630cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e6310: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E6310u;
    SET_GPR_U32(ctx, 31, 0x1E6318u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E6310u, 0x1E6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6318u;
label_1e6318:
    // 0x1e6318: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6318u;
    {
        const bool branch_taken_0x1e6318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6318) {
            ctx->pc = 0x1E632Cu;
            goto label_1e632c;
        }
    }
    ctx->pc = 0x1E6320u;
label_1e6320:
    // 0x1e6320: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1e6320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1e6324: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E6324u;
    SET_GPR_U32(ctx, 31, 0x1E632Cu);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E6324u, 0x1E632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E632Cu;
label_1e632c:
    // 0x1e632c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e632cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6330: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e6330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e6334: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E633Cu;
    // 0x1e633c: 0x0  nop
    ctx->pc = 0x1e633cu;
    // NOP
    ctx->pc = 0x1e6340u;
}
