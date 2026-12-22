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

// Function: sub_00148670
// Address: 0x148670 - 0x148700
void sub_00148670_0x148670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148670_0x148670");
#endif

    switch (ctx->pc) {
        case 0x14868cu: goto label_14868c;
        case 0x1486a8u: goto label_1486a8;
        case 0x1486c4u: goto label_1486c4;
        case 0x1486ecu: goto label_1486ec;
        default: break;
    }

    ctx->pc = 0x148670u;

    // 0x148670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x148670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x148674: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x148674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x148678: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x148678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x14867c: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x14867cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148680: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x148680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x148684: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x148684u;
    SET_GPR_U32(ctx, 31, 0x14868Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x148684u, 0x14868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14868Cu;
label_14868c:
    // 0x14868c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14868cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x148690: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148690u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148694: 0x3c0200f1  lui         $v0, 0xF1
    ctx->pc = 0x148694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)241 << 16));
    // 0x148698: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x148698u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x14869c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14869cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1486a0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1486A0u;
    SET_GPR_U32(ctx, 31, 0x1486A8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1486A0u, 0x1486A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1486A8u;
label_1486a8:
    // 0x1486a8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1486a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1486ac: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1486acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1486b0: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1486b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1486b4: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1486b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1486b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1486b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1486bc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1486BCu;
    SET_GPR_U32(ctx, 31, 0x1486C4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1486BCu, 0x1486C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1486C4u;
label_1486c4:
    // 0x1486c4: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1486c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1486c8: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1486c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1486cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1486ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1486d0: 0x240600a7  addiu       $a2, $zero, 0xA7
    ctx->pc = 0x1486d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x1486d4: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x1486d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x1486d8: 0x34477800  ori         $a3, $v0, 0x7800
    ctx->pc = 0x1486d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    // 0x1486dc: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x1486dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x1486e0: 0x3448d300  ori         $t0, $v0, 0xD300
    ctx->pc = 0x1486e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54016);
    // 0x1486e4: 0xc052388  jal         func_148E20
    ctx->pc = 0x1486E4u;
    SET_GPR_U32(ctx, 31, 0x1486ECu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1486E4u, 0x1486ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1486ECu;
label_1486ec:
    // 0x1486ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1486ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1486f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1486f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1486f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1486F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1486F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1486FCu;
    // 0x1486fc: 0x0  nop
    ctx->pc = 0x1486fcu;
    // NOP
    ctx->pc = 0x148700u;
}
