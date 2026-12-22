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

// Function: sub_0012FE40
// Address: 0x12fe40 - 0x12fed0
void sub_0012FE40_0x12fe40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FE40_0x12fe40");
#endif

    ctx->pc = 0x12fe40u;

    // 0x12fe40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fe40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fe44: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x12fe44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x12fe48: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x12fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12fe4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12fe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12fe50: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12fe58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fe58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe5c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x12fe5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12fe60: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12fe64: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x12fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x12fe68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe6c: 0xa0601ce1  sb          $zero, 0x1CE1($v1)
    ctx->pc = 0x12fe6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7393), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fe70: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x12fe70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12fe74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12fe74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12fe78: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12fe78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12fe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12fe80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fe80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe84: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x12fe84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12fe88: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12fe8c: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x12fe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x12fe90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe94: 0xa0601ce2  sb          $zero, 0x1CE2($v1)
    ctx->pc = 0x12fe94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7394), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fe98: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x12fe98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12fe9c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12fe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12fea0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fea4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12fea8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12feac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x12feacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12feb0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12feb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12feb4: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x12feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x12feb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12febc: 0xa0601ce0  sb          $zero, 0x1CE0($v1)
    ctx->pc = 0x12febcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7392), (uint8_t)GPR_U32(ctx, 0));
    // 0x12fec0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12fec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12fec4: 0x3e00008  jr          $ra
    ctx->pc = 0x12FEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FECCu;
    // 0x12fecc: 0x0  nop
    ctx->pc = 0x12feccu;
    // NOP
    ctx->pc = 0x12fed0u;
}
