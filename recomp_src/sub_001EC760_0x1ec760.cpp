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

// Function: sub_001EC760
// Address: 0x1ec760 - 0x1ec800
void sub_001EC760_0x1ec760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC760_0x1ec760");
#endif

    switch (ctx->pc) {
        case 0x1ec7f0u: goto label_1ec7f0;
        default: break;
    }

    ctx->pc = 0x1ec760u;

    // 0x1ec760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ec764: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ec764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ec768: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec76c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1ec76cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ec770: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ec770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec774: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC774u;
    {
        const bool branch_taken_0x1ec774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec774) {
            ctx->pc = 0x1EC794u;
            goto label_1ec794;
        }
    }
    ctx->pc = 0x1EC77Cu;
    // 0x1ec77c: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec780: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1ec780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ec784: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1ec784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ec788: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ec788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec78c: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EC78Cu;
    {
        const bool branch_taken_0x1ec78c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ec78c) {
            ctx->pc = 0x1EC7F0u;
            goto label_1ec7f0;
        }
    }
    ctx->pc = 0x1EC794u;
label_1ec794:
    // 0x1ec794: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ec794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec798: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x1ec798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ec79c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ec79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ec7a0: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x1ec7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ec7a4: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ec7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec7a8: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1ec7a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ec7ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ec7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec7b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec7b4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC7B4u;
    {
        const bool branch_taken_0x1ec7b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ec7b4) {
            ctx->pc = 0x1EC7D8u;
            goto label_1ec7d8;
        }
    }
    ctx->pc = 0x1EC7BCu;
    // 0x1ec7bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ec7bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec7c0: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ec7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec7c4: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x1ec7c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x1ec7c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ec7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ec7cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec7ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec7d0: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ec7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ec7d4: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x1ec7d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
label_1ec7d8:
    // 0x1ec7d8: 0x3c024292  lui         $v0, 0x4292
    ctx->pc = 0x1ec7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17042 << 16));
    // 0x1ec7dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ec7dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ec7e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ec7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ec7e4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ec7e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ec7e8: 0xc07b200  jal         func_1EC800
    ctx->pc = 0x1EC7E8u;
    SET_GPR_U32(ctx, 31, 0x1EC7F0u);
    ctx->pc = 0x1EC800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC800u, 0x1EC7E8u, 0x1EC7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7F0u;
label_1ec7f0:
    // 0x1ec7f0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ec7f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec7f4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ec7f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ec7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC800u;
}
