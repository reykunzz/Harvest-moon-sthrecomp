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

// Function: sub_001EA210
// Address: 0x1ea210 - 0x1ea2a0
void sub_001EA210_0x1ea210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA210_0x1ea210");
#endif

    ctx->pc = 0x1ea210u;

    // 0x1ea210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ea210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ea214: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea218: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1ea218u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ea21c: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1ea21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1ea220: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1ea220u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ea224: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1ea224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea228: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1ea228u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1ea22c: 0x83a20018  lb          $v0, 0x18($sp)
    ctx->pc = 0x1ea22cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea230: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ea230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea234: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea234u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea238: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ea238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ea23c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ea23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea240: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea240u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea244: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1ea244u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea248: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1ea248u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1ea24c: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1ea24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea250: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea250u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea254: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA254u;
    {
        const bool branch_taken_0x1ea254 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1ea254) {
            ctx->pc = 0x1EA268u;
            goto label_1ea268;
        }
    }
    ctx->pc = 0x1EA25Cu;
    // 0x1ea25c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ea25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ea260: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1ea260u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ea264: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1ea264u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
label_1ea268:
    // 0x1ea268: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1ea268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1ea26c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1ea26cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1ea270: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1ea270u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ea274: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA274u;
    {
        const bool branch_taken_0x1ea274 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea274) {
            ctx->pc = 0x1EA280u;
            goto label_1ea280;
        }
    }
    ctx->pc = 0x1EA27Cu;
    // 0x1ea27c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ea27cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1ea280:
    // 0x1ea280: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1ea280u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ea284: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea288: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ea288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea28c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA294u;
    // 0x1ea294: 0x0  nop
    ctx->pc = 0x1ea294u;
    // NOP
    // 0x1ea298: 0x0  nop
    ctx->pc = 0x1ea298u;
    // NOP
    // 0x1ea29c: 0x0  nop
    ctx->pc = 0x1ea29cu;
    // NOP
    ctx->pc = 0x1ea2a0u;
}
