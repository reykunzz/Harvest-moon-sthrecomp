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

// Function: sub_00148570
// Address: 0x148570 - 0x1485d0
void sub_00148570_0x148570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148570_0x148570");
#endif

    switch (ctx->pc) {
        case 0x148590u: goto label_148590;
        case 0x1485b0u: goto label_1485b0;
        default: break;
    }

    ctx->pc = 0x148570u;

    // 0x148570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x148570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x148574: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x148574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x148578: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14857c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14857cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x148580: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148584: 0x240400d3  addiu       $a0, $zero, 0xD3
    ctx->pc = 0x148584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x148588: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x148588u;
    SET_GPR_U32(ctx, 31, 0x148590u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x148588u, 0x148590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148590u;
label_148590:
    // 0x148590: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x148590u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148594: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x148594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x148598: 0x3444f000  ori         $a0, $v0, 0xF000
    ctx->pc = 0x148598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x14859c: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x14859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1485a0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1485a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1485a4: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x1485a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1485a8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1485A8u;
    SET_GPR_U32(ctx, 31, 0x1485B0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1485A8u, 0x1485B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1485B0u;
label_1485b0:
    // 0x1485b0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1485b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1485b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1485b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1485b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1485b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1485bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1485BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1485BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1485C4u;
    // 0x1485c4: 0x0  nop
    ctx->pc = 0x1485c4u;
    // NOP
    // 0x1485c8: 0x0  nop
    ctx->pc = 0x1485c8u;
    // NOP
    // 0x1485cc: 0x0  nop
    ctx->pc = 0x1485ccu;
    // NOP
    ctx->pc = 0x1485d0u;
}
