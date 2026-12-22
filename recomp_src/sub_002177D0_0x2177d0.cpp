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

// Function: sub_002177D0
// Address: 0x2177d0 - 0x217840
void sub_002177D0_0x2177d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002177D0_0x2177d0");
#endif

    switch (ctx->pc) {
        case 0x2177f4u: goto label_2177f4;
        case 0x217818u: goto label_217818;
        case 0x21782cu: goto label_21782c;
        default: break;
    }

    ctx->pc = 0x2177d0u;

    // 0x2177d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2177d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2177d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2177d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2177d8: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x2177d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x2177dc: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x2177dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x2177e0: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x2177e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2177e4: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x2177e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2177e8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2177e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2177ec: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x2177ECu;
    SET_GPR_U32(ctx, 31, 0x2177F4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2177ECu, 0x2177F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2177F4u;
label_2177f4:
    // 0x2177f4: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x2177f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2177f8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2177f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2177fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2177fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217800: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x217800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x217804: 0x3445f800  ori         $a1, $v0, 0xF800
    ctx->pc = 0x217804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x217808: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x217808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21780c: 0x24670010  addiu       $a3, $v1, 0x10
    ctx->pc = 0x21780cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x217810: 0xc077708  jal         func_1DDC20
    ctx->pc = 0x217810u;
    SET_GPR_U32(ctx, 31, 0x217818u);
    ctx->pc = 0x1DDC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC20u, 0x217810u, 0x217818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217818u;
label_217818:
    // 0x217818: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21781c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x21781cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x217820: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x217820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x217824: 0xc0777b0  jal         func_1DDEC0
    ctx->pc = 0x217824u;
    SET_GPR_U32(ctx, 31, 0x21782Cu);
    ctx->pc = 0x1DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDEC0u, 0x217824u, 0x21782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21782Cu;
label_21782c:
    // 0x21782c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21782cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217830: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x217834: 0x3e00008  jr          $ra
    ctx->pc = 0x217834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21783Cu;
    // 0x21783c: 0x0  nop
    ctx->pc = 0x21783cu;
    // NOP
    ctx->pc = 0x217840u;
}
