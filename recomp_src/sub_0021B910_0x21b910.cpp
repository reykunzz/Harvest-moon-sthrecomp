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

// Function: sub_0021B910
// Address: 0x21b910 - 0x21b970
void sub_0021B910_0x21b910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B910_0x21b910");
#endif

    switch (ctx->pc) {
        case 0x21b924u: goto label_21b924;
        default: break;
    }

    ctx->pc = 0x21b910u;

    // 0x21b910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21b910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21b914: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21b914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21b918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b91c: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x21B91Cu;
    SET_GPR_U32(ctx, 31, 0x21B924u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x21B91Cu, 0x21B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B924u;
label_21b924:
    // 0x21b924: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21b924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21b928: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x21b928u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21b92c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21b92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21b930: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21B930u;
    {
        const bool branch_taken_0x21b930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b930) {
            ctx->pc = 0x21B95Cu;
            goto label_21b95c;
        }
    }
    ctx->pc = 0x21B938u;
    // 0x21b938: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21b938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21b93c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21b93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21b940: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21b940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21b944: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21b944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b948: 0xa0640019  sb          $a0, 0x19($v1)
    ctx->pc = 0x21b948u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x21b94c: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21b94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b950: 0x90640018  lbu         $a0, 0x18($v1)
    ctx->pc = 0x21b950u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x21b954: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21b954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b958: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21b958u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_21b95c:
    // 0x21b95c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21b95cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b960: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b964: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21b964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21b968: 0x3e00008  jr          $ra
    ctx->pc = 0x21B968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B970u;
}
