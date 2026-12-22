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

// Function: sub_0021DF00
// Address: 0x21df00 - 0x21df90
void sub_0021DF00_0x21df00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DF00_0x21df00");
#endif

    switch (ctx->pc) {
        case 0x21df7cu: goto label_21df7c;
        default: break;
    }

    ctx->pc = 0x21df00u;

    // 0x21df00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21df00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21df04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21df04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21df08: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x21df08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x21df0c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x21df0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x21df10: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x21df10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x21df14: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x21df14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21df18: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21df18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21df1c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21df1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21df20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21df20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21df24: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21df24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21df28: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21df28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21df2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21df30: 0xa4440010  sh          $a0, 0x10($v0)
    ctx->pc = 0x21df30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x21df34: 0x87a40028  lh          $a0, 0x28($sp)
    ctx->pc = 0x21df34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21df38: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21df38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21df3c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21df3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21df40: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21df40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21df44: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21df44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21df48: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21df48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21df4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21df50: 0xa4440012  sh          $a0, 0x12($v0)
    ctx->pc = 0x21df50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x21df54: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21df54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21df58: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21df58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21df5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21df5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21df60: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21df60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21df64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21df64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21df68: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21df68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21df6c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x21df6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21df70: 0x9064000e  lbu         $a0, 0xE($v1)
    ctx->pc = 0x21df70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x21df74: 0xc04e648  jal         func_139920
    ctx->pc = 0x21DF74u;
    SET_GPR_U32(ctx, 31, 0x21DF7Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x21DF74u, 0x21DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DF7Cu;
label_21df7c:
    // 0x21df7c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21df7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21df80: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21df84: 0x3e00008  jr          $ra
    ctx->pc = 0x21DF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DF8Cu;
    // 0x21df8c: 0x0  nop
    ctx->pc = 0x21df8cu;
    // NOP
    ctx->pc = 0x21df90u;
}
