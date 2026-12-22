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

// Function: sub_00218EA0
// Address: 0x218ea0 - 0x218ee0
void sub_00218EA0_0x218ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218EA0_0x218ea0");
#endif

    switch (ctx->pc) {
        case 0x218ec4u: goto label_218ec4;
        default: break;
    }

    ctx->pc = 0x218ea0u;

    // 0x218ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218ea4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218ea8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x218ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x218eac: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x218eacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218eb0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x218eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218eb4: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x218eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x218eb8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x218eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x218ebc: 0xc04bae8  jal         func_12EBA0
    ctx->pc = 0x218EBCu;
    SET_GPR_U32(ctx, 31, 0x218EC4u);
    ctx->pc = 0x12EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EBA0u, 0x218EBCu, 0x218EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218EC4u;
label_218ec4:
    // 0x218ec4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218ec4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218ec8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x218ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x218ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218ED4u;
    // 0x218ed4: 0x0  nop
    ctx->pc = 0x218ed4u;
    // NOP
    // 0x218ed8: 0x0  nop
    ctx->pc = 0x218ed8u;
    // NOP
    // 0x218edc: 0x0  nop
    ctx->pc = 0x218edcu;
    // NOP
    ctx->pc = 0x218ee0u;
}
