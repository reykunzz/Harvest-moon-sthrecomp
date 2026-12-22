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

// Function: sub_00222BF0
// Address: 0x222bf0 - 0x222cd0
void sub_00222BF0_0x222bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222BF0_0x222bf0");
#endif

    switch (ctx->pc) {
        case 0x222c00u: goto label_222c00;
        case 0x222c18u: goto label_222c18;
        case 0x222c48u: goto label_222c48;
        case 0x222c5cu: goto label_222c5c;
        case 0x222c70u: goto label_222c70;
        case 0x222c80u: goto label_222c80;
        case 0x222c94u: goto label_222c94;
        case 0x222ca8u: goto label_222ca8;
        case 0x222cb8u: goto label_222cb8;
        default: break;
    }

    ctx->pc = 0x222bf0u;

    // 0x222bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x222bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x222bf4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x222bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x222bf8: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x222BF8u;
    SET_GPR_U32(ctx, 31, 0x222C00u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x222BF8u, 0x222C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C00u;
label_222c00:
    // 0x222c00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x222c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222c04: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x222c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x222c08: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x222C08u;
    {
        const bool branch_taken_0x222c08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x222c08) {
            ctx->pc = 0x222CB8u;
            goto label_222cb8;
        }
    }
    ctx->pc = 0x222C10u;
    // 0x222c10: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x222C10u;
    SET_GPR_U32(ctx, 31, 0x222C18u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x222C10u, 0x222C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C18u;
label_222c18:
    // 0x222c18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x222c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x222c1c: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x222c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x222c20: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x222C20u;
    {
        const bool branch_taken_0x222c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222c20) {
            ctx->pc = 0x222C80u;
            goto label_222c80;
        }
    }
    ctx->pc = 0x222C28u;
    // 0x222c28: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x222c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x222c2c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x222C2Cu;
    {
        const bool branch_taken_0x222c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222c2c) {
            ctx->pc = 0x222C5Cu;
            goto label_222c5c;
        }
    }
    ctx->pc = 0x222C34u;
    // 0x222c34: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x222c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x222c38: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222C38u;
    {
        const bool branch_taken_0x222c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x222c38) {
            ctx->pc = 0x222C48u;
            goto label_222c48;
        }
    }
    ctx->pc = 0x222C40u;
    // 0x222c40: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x222C40u;
    {
        const bool branch_taken_0x222c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c40) {
            ctx->pc = 0x222C94u;
            goto label_222c94;
        }
    }
    ctx->pc = 0x222C48u;
label_222c48:
    // 0x222c48: 0xa38088a0  sb          $zero, -0x7760($gp)
    ctx->pc = 0x222c48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 0));
    // 0x222c4c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x222c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x222c50: 0xa7828b98  sh          $v0, -0x7468($gp)
    ctx->pc = 0x222c50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 2));
    // 0x222c54: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x222C54u;
    {
        const bool branch_taken_0x222c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c54) {
            ctx->pc = 0x222CB0u;
            goto label_222cb0;
        }
    }
    ctx->pc = 0x222C5Cu;
label_222c5c:
    // 0x222c5c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x222c5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222c60: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x222c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x222c64: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x222c64u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222c68: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x222C68u;
    SET_GPR_U32(ctx, 31, 0x222C70u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x222C68u, 0x222C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222C70u;
label_222c70:
    // 0x222c70: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x222c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x222c74: 0xa7828b98  sh          $v0, -0x7468($gp)
    ctx->pc = 0x222c74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 2));
    // 0x222c78: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x222C78u;
    {
        const bool branch_taken_0x222c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c78) {
            ctx->pc = 0x222CB0u;
            goto label_222cb0;
        }
    }
    ctx->pc = 0x222C80u;
label_222c80:
    // 0x222c80: 0xa38088a0  sb          $zero, -0x7760($gp)
    ctx->pc = 0x222c80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 0));
    // 0x222c84: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x222c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x222c88: 0xa7828b98  sh          $v0, -0x7468($gp)
    ctx->pc = 0x222c88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 2));
    // 0x222c8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222C8Cu;
    {
        const bool branch_taken_0x222c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222c8c) {
            ctx->pc = 0x222CB0u;
            goto label_222cb0;
        }
    }
    ctx->pc = 0x222C94u;
label_222c94:
    // 0x222c94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x222c94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222c98: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x222c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x222c9c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x222c9cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222ca0: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x222CA0u;
    SET_GPR_U32(ctx, 31, 0x222CA8u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x222CA0u, 0x222CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222CA8u;
label_222ca8:
    // 0x222ca8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x222ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x222cac: 0xa7828b98  sh          $v0, -0x7468($gp)
    ctx->pc = 0x222cacu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 2));
label_222cb0:
    // 0x222cb0: 0xc07f6fc  jal         func_1FDBF0
    ctx->pc = 0x222CB0u;
    SET_GPR_U32(ctx, 31, 0x222CB8u);
    ctx->pc = 0x1FDBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBF0u, 0x222CB0u, 0x222CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222CB8u;
label_222cb8:
    // 0x222cb8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x222cb8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222cbc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x222cbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x222cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x222CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222CC8u;
    // 0x222cc8: 0x0  nop
    ctx->pc = 0x222cc8u;
    // NOP
    // 0x222ccc: 0x0  nop
    ctx->pc = 0x222cccu;
    // NOP
    ctx->pc = 0x222cd0u;
}
