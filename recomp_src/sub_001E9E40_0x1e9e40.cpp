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

// Function: sub_001E9E40
// Address: 0x1e9e40 - 0x1e9ee0
void sub_001E9E40_0x1e9e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9E40_0x1e9e40");
#endif

    switch (ctx->pc) {
        case 0x1e9e94u: goto label_1e9e94;
        default: break;
    }

    ctx->pc = 0x1e9e40u;

    // 0x1e9e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9e44: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x1e9e44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e9e48: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9e4c: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x1e9e4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1e9e50: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e9e50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e9e54: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e9e54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e9e58: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e9e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e9e5c: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E9E5Cu;
    {
        const bool branch_taken_0x1e9e5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e9e5c) {
            ctx->pc = 0x1E9E94u;
            goto label_1e9e94;
        }
    }
    ctx->pc = 0x1E9E64u;
    // 0x1e9e64: 0x93a50008  lbu         $a1, 0x8($sp)
    ctx->pc = 0x1e9e64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e9e68: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9e6c: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x1e9e6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1e9e70: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1e9e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e9e74: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e9e74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e9e78: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1e9e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e9e7c: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9e80: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1e9e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1e9e84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e9e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e9e88: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1e9e88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e9e8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E9E8Cu;
    {
        const bool branch_taken_0x1e9e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9e8c) {
            ctx->pc = 0x1E9EC8u;
            goto label_1e9ec8;
        }
    }
    ctx->pc = 0x1E9E94u;
label_1e9e94:
    // 0x1e9e94: 0x93a60008  lbu         $a2, 0x8($sp)
    ctx->pc = 0x1e9e94u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e9e98: 0x8f858b14  lw          $a1, -0x74EC($gp)
    ctx->pc = 0x1e9e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9e9c: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9ea0: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x1e9ea0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1e9ea4: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e9ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e9ea8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e9ea8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e9eac: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x1e9eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1e9eb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e9eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e9eb4: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1e9eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e9eb8: 0x8f848b14  lw          $a0, -0x74EC($gp)
    ctx->pc = 0x1e9eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9ebc: 0x80830001  lb          $v1, 0x1($a0)
    ctx->pc = 0x1e9ebcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e9ec0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e9ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e9ec4: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x1e9ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e9ec8:
    // 0x1e9ec8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9ED4u;
    // 0x1e9ed4: 0x0  nop
    ctx->pc = 0x1e9ed4u;
    // NOP
    // 0x1e9ed8: 0x0  nop
    ctx->pc = 0x1e9ed8u;
    // NOP
    // 0x1e9edc: 0x0  nop
    ctx->pc = 0x1e9edcu;
    // NOP
    ctx->pc = 0x1e9ee0u;
}
