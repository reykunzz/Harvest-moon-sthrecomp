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

// Function: sub_0021DF90
// Address: 0x21df90 - 0x21dfd0
void sub_0021DF90_0x21df90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DF90_0x21df90");
#endif

    ctx->pc = 0x21df90u;

    // 0x21df90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21df90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21df94: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x21df94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21df98: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x21df98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x21df9c: 0x87a50008  lh          $a1, 0x8($sp)
    ctx->pc = 0x21df9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21dfa0: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x21dfa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21dfa4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21dfa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21dfa8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21dfa8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21dfac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21dfb0: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21dfb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21dfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21dfb8: 0xa4650012  sh          $a1, 0x12($v1)
    ctx->pc = 0x21dfb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 5));
    // 0x21dfbc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21dfbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21dfc0: 0x3e00008  jr          $ra
    ctx->pc = 0x21DFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DFC8u;
    // 0x21dfc8: 0x0  nop
    ctx->pc = 0x21dfc8u;
    // NOP
    // 0x21dfcc: 0x0  nop
    ctx->pc = 0x21dfccu;
    // NOP
    ctx->pc = 0x21dfd0u;
}
