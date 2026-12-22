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

// Function: sub_00222AE0
// Address: 0x222ae0 - 0x222bc0
void sub_00222AE0_0x222ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222AE0_0x222ae0");
#endif

    switch (ctx->pc) {
        case 0x222af0u: goto label_222af0;
        case 0x222b08u: goto label_222b08;
        case 0x222b44u: goto label_222b44;
        case 0x222b5cu: goto label_222b5c;
        case 0x222b6cu: goto label_222b6c;
        case 0x222b80u: goto label_222b80;
        case 0x222b94u: goto label_222b94;
        case 0x222ba4u: goto label_222ba4;
        default: break;
    }

    ctx->pc = 0x222ae0u;

    // 0x222ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x222ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x222ae4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x222ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x222ae8: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x222AE8u;
    SET_GPR_U32(ctx, 31, 0x222AF0u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x222AE8u, 0x222AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222AF0u;
label_222af0:
    // 0x222af0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x222af0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222af4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x222af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x222af8: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x222AF8u;
    {
        const bool branch_taken_0x222af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x222af8) {
            ctx->pc = 0x222BA4u;
            goto label_222ba4;
        }
    }
    ctx->pc = 0x222B00u;
    // 0x222b00: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x222B00u;
    SET_GPR_U32(ctx, 31, 0x222B08u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x222B00u, 0x222B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222B08u;
label_222b08:
    // 0x222b08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x222b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222b0c: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x222b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x222b10: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x222B10u;
    {
        const bool branch_taken_0x222b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222b10) {
            ctx->pc = 0x222B6Cu;
            goto label_222b6c;
        }
    }
    ctx->pc = 0x222B18u;
    // 0x222b18: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x222b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x222b1c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x222B1Cu;
    {
        const bool branch_taken_0x222b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222b1c) {
            ctx->pc = 0x222B6Cu;
            goto label_222b6c;
        }
    }
    ctx->pc = 0x222B24u;
    // 0x222b24: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x222b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x222b28: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x222B28u;
    {
        const bool branch_taken_0x222b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222b28) {
            ctx->pc = 0x222B5Cu;
            goto label_222b5c;
        }
    }
    ctx->pc = 0x222B30u;
    // 0x222b30: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x222b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x222b34: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222B34u;
    {
        const bool branch_taken_0x222b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222b34) {
            ctx->pc = 0x222B44u;
            goto label_222b44;
        }
    }
    ctx->pc = 0x222B3Cu;
    // 0x222b3c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x222B3Cu;
    {
        const bool branch_taken_0x222b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b3c) {
            ctx->pc = 0x222B80u;
            goto label_222b80;
        }
    }
    ctx->pc = 0x222B44u;
label_222b44:
    // 0x222b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222b48: 0xa38288a0  sb          $v0, -0x7760($gp)
    ctx->pc = 0x222b48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 2));
    // 0x222b4c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x222b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x222b50: 0xa7828b98  sh          $v0, -0x7468($gp)
    ctx->pc = 0x222b50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 2));
    // 0x222b54: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x222B54u;
    {
        const bool branch_taken_0x222b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b54) {
            ctx->pc = 0x222B9Cu;
            goto label_222b9c;
        }
    }
    ctx->pc = 0x222B5Cu;
label_222b5c:
    // 0x222b5c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x222b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x222b60: 0xa7828b98  sh          $v0, -0x7468($gp)
    ctx->pc = 0x222b60u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 2));
    // 0x222b64: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x222B64u;
    {
        const bool branch_taken_0x222b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b64) {
            ctx->pc = 0x222B9Cu;
            goto label_222b9c;
        }
    }
    ctx->pc = 0x222B6Cu;
label_222b6c:
    // 0x222b6c: 0xa38088a0  sb          $zero, -0x7760($gp)
    ctx->pc = 0x222b6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 0));
    // 0x222b70: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x222b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x222b74: 0xa7828b98  sh          $v0, -0x7468($gp)
    ctx->pc = 0x222b74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 2));
    // 0x222b78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222B78u;
    {
        const bool branch_taken_0x222b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222b78) {
            ctx->pc = 0x222B9Cu;
            goto label_222b9c;
        }
    }
    ctx->pc = 0x222B80u;
label_222b80:
    // 0x222b80: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x222b80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222b84: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x222b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x222b88: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x222b88u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222b8c: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x222B8Cu;
    SET_GPR_U32(ctx, 31, 0x222B94u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x222B8Cu, 0x222B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222B94u;
label_222b94:
    // 0x222b94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x222b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x222b98: 0xa7828b98  sh          $v0, -0x7468($gp)
    ctx->pc = 0x222b98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 2));
label_222b9c:
    // 0x222b9c: 0xc07f6fc  jal         func_1FDBF0
    ctx->pc = 0x222B9Cu;
    SET_GPR_U32(ctx, 31, 0x222BA4u);
    ctx->pc = 0x1FDBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBF0u, 0x222B9Cu, 0x222BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222BA4u;
label_222ba4:
    // 0x222ba4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x222ba4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222ba8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x222ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x222bac: 0x3e00008  jr          $ra
    ctx->pc = 0x222BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222BB4u;
    // 0x222bb4: 0x0  nop
    ctx->pc = 0x222bb4u;
    // NOP
    // 0x222bb8: 0x0  nop
    ctx->pc = 0x222bb8u;
    // NOP
    // 0x222bbc: 0x0  nop
    ctx->pc = 0x222bbcu;
    // NOP
    ctx->pc = 0x222bc0u;
}
