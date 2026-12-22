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

// Function: sub_001E1300
// Address: 0x1e1300 - 0x1e1350
void sub_001E1300_0x1e1300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1300_0x1e1300");
#endif

    switch (ctx->pc) {
        case 0x1e1310u: goto label_1e1310;
        case 0x1e1324u: goto label_1e1324;
        default: break;
    }

    ctx->pc = 0x1e1300u;

    // 0x1e1300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e1300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e1304: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e1304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e1308: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x1E1308u;
    SET_GPR_U32(ctx, 31, 0x1E1310u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x1E1308u, 0x1E1310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1310u;
label_1e1310:
    // 0x1e1310: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1310u;
    {
        const bool branch_taken_0x1e1310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1310) {
            ctx->pc = 0x1E1334u;
            goto label_1e1334;
        }
    }
    ctx->pc = 0x1E1318u;
    // 0x1e1318: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1318u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e131c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1E131Cu;
    SET_GPR_U32(ctx, 31, 0x1E1324u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1E131Cu, 0x1E1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1324u;
label_1e1324:
    // 0x1e1324: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1328: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x1e1328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e132c: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e132cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1330: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e1330u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e1334:
    // 0x1e1334: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e1334u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1338: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e1338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e133c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E133Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E133Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1344u;
    // 0x1e1344: 0x0  nop
    ctx->pc = 0x1e1344u;
    // NOP
    // 0x1e1348: 0x0  nop
    ctx->pc = 0x1e1348u;
    // NOP
    // 0x1e134c: 0x0  nop
    ctx->pc = 0x1e134cu;
    // NOP
    ctx->pc = 0x1e1350u;
}
