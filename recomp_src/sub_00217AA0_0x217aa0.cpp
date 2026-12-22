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

// Function: sub_00217AA0
// Address: 0x217aa0 - 0x217b70
void sub_00217AA0_0x217aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217AA0_0x217aa0");
#endif

    switch (ctx->pc) {
        case 0x217b44u: goto label_217b44;
        case 0x217b4cu: goto label_217b4c;
        default: break;
    }

    ctx->pc = 0x217aa0u;

    // 0x217aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217aa4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217aa8: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217aac: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x217aacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x217ab0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x217ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217ab4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217ab4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217ab8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x217ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x217abc: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217ABCu;
    {
        const bool branch_taken_0x217abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217abc) {
            ctx->pc = 0x217AF8u;
            goto label_217af8;
        }
    }
    ctx->pc = 0x217AC4u;
    // 0x217ac4: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217ac8: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x217ac8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x217acc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x217accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217ad0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217ad0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217ad4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x217ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217ad8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217AD8u;
    {
        const bool branch_taken_0x217ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217ad8) {
            ctx->pc = 0x217AF8u;
            goto label_217af8;
        }
    }
    ctx->pc = 0x217AE0u;
    // 0x217ae0: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217ae4: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x217ae4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x217ae8: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x217ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x217aec: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x217aecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x217af0: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217af4: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x217af4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
label_217af8:
    // 0x217af8: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217afc: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x217afcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x217b00: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x217b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217b04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217b04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217b08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x217b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x217b0c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217B0Cu;
    {
        const bool branch_taken_0x217b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x217b0c) {
            ctx->pc = 0x217B2Cu;
            goto label_217b2c;
        }
    }
    ctx->pc = 0x217B14u;
    // 0x217b14: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217b18: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x217b18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x217b1c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x217b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217b20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x217b20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x217b24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217B24u;
    {
        const bool branch_taken_0x217b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217b24) {
            ctx->pc = 0x217B44u;
            goto label_217b44;
        }
    }
    ctx->pc = 0x217B2Cu;
label_217b2c:
    // 0x217b2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217b30: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217b34: 0xa043000b  sb          $v1, 0xB($v0)
    ctx->pc = 0x217b34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x217b38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x217b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217b3c: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x217B3Cu;
    SET_GPR_U32(ctx, 31, 0x217B44u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x217B3Cu, 0x217B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217B44u;
label_217b44:
    // 0x217b44: 0xc077d00  jal         func_1DF400
    ctx->pc = 0x217B44u;
    SET_GPR_U32(ctx, 31, 0x217B4Cu);
    ctx->pc = 0x1DF400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF400u, 0x217B44u, 0x217B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217B4Cu;
label_217b4c:
    // 0x217b4c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x217b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x217b50: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217b54: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x217b54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x217b58: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217b58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217b5c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217b5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x217b60: 0x3e00008  jr          $ra
    ctx->pc = 0x217B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217B68u;
    // 0x217b68: 0x0  nop
    ctx->pc = 0x217b68u;
    // NOP
    // 0x217b6c: 0x0  nop
    ctx->pc = 0x217b6cu;
    // NOP
    ctx->pc = 0x217b70u;
}
