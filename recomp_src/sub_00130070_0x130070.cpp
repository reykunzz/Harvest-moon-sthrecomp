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

// Function: sub_00130070
// Address: 0x130070 - 0x130100
void sub_00130070_0x130070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130070_0x130070");
#endif

    ctx->pc = 0x130070u;

    // 0x130070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x130074: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x130074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x130078: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x130078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13007c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x13007cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x130080: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x130080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x130084: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x130084u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130088: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x130088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13008c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13008cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x130090: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x130090u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x130094: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x130094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x130098: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x130098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x13009c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13009cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1300a0: 0xa0651ce1  sb          $a1, 0x1CE1($v1)
    ctx->pc = 0x1300a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 5));
    // 0x1300a4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1300a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1300a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1300a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1300ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1300acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1300b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1300b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1300b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1300b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1300b8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1300b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1300bc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1300bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1300c0: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1300c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1300c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1300c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1300c8: 0xa0601ce2  sb          $zero, 0x1CE2($v1)
    ctx->pc = 0x1300c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x1300cc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1300ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1300d0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1300d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1300d4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1300d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1300d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1300d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1300dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1300dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1300e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1300e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1300e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1300e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1300e8: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x1300e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1300ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1300ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1300f0: 0xa0601ce0  sb          $zero, 0x1CE0($v1)
    ctx->pc = 0x1300f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x1300f4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1300f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1300f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1300F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1300F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130100u;
}
