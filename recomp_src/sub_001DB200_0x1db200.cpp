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

// Function: sub_001DB200
// Address: 0x1db200 - 0x1db270
void sub_001DB200_0x1db200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB200_0x1db200");
#endif

    switch (ctx->pc) {
        case 0x1db210u: goto label_1db210;
        case 0x1db224u: goto label_1db224;
        case 0x1db23cu: goto label_1db23c;
        case 0x1db24cu: goto label_1db24c;
        default: break;
    }

    ctx->pc = 0x1db200u;

    // 0x1db200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1db200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1db204: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1db204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1db208: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x1DB208u;
    SET_GPR_U32(ctx, 31, 0x1DB210u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x1DB208u, 0x1DB210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB210u;
label_1db210:
    // 0x1db210: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DB210u;
    {
        const bool branch_taken_0x1db210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db210) {
            ctx->pc = 0x1DB25Cu;
            goto label_1db25c;
        }
    }
    ctx->pc = 0x1DB218u;
    // 0x1db218: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1db218u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1db21c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1DB21Cu;
    SET_GPR_U32(ctx, 31, 0x1DB224u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1DB21Cu, 0x1DB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB224u;
label_1db224:
    // 0x1db224: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db228: 0x90630051  lbu         $v1, 0x51($v1)
    ctx->pc = 0x1db228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 81)));
    // 0x1db22c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB22Cu;
    {
        const bool branch_taken_0x1db22c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db22c) {
            ctx->pc = 0x1DB24Cu;
            goto label_1db24c;
        }
    }
    ctx->pc = 0x1DB234u;
    // 0x1db234: 0xc0771f4  jal         func_1DC7D0
    ctx->pc = 0x1DB234u;
    SET_GPR_U32(ctx, 31, 0x1DB23Cu);
    ctx->pc = 0x1DC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7D0u, 0x1DB234u, 0x1DB23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB23Cu;
label_1db23c:
    // 0x1db23c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db240: 0xa0600051  sb          $zero, 0x51($v1)
    ctx->pc = 0x1db240u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x1db244: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB244u;
    {
        const bool branch_taken_0x1db244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db244) {
            ctx->pc = 0x1DB25Cu;
            goto label_1db25c;
        }
    }
    ctx->pc = 0x1DB24Cu;
label_1db24c:
    // 0x1db24c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db250: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x1db250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1db254: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1db254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1db258: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1db258u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1db25c:
    // 0x1db25c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1db25cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db260: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1db260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1db264: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB26Cu;
    // 0x1db26c: 0x0  nop
    ctx->pc = 0x1db26cu;
    // NOP
    ctx->pc = 0x1db270u;
}
