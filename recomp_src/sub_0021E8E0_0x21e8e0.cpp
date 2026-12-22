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

// Function: sub_0021E8E0
// Address: 0x21e8e0 - 0x21e980
void sub_0021E8E0_0x21e8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E8E0_0x21e8e0");
#endif

    switch (ctx->pc) {
        case 0x21e8fcu: goto label_21e8fc;
        case 0x21e910u: goto label_21e910;
        case 0x21e918u: goto label_21e918;
        case 0x21e934u: goto label_21e934;
        case 0x21e944u: goto label_21e944;
        case 0x21e94cu: goto label_21e94c;
        case 0x21e960u: goto label_21e960;
        case 0x21e970u: goto label_21e970;
        default: break;
    }

    ctx->pc = 0x21e8e0u;

    // 0x21e8e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e8e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e8e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e8e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e8ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21e8ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e8f0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e8f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e8f4: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x21E8F4u;
    SET_GPR_U32(ctx, 31, 0x21E8FCu);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x21E8F4u, 0x21E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E8FCu;
label_21e8fc:
    // 0x21e8fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e8fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e900: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21e900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e904: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e904u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e908: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x21E908u;
    SET_GPR_U32(ctx, 31, 0x21E910u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x21E908u, 0x21E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E910u;
label_21e910:
    // 0x21e910: 0xc088350  jal         func_220D40
    ctx->pc = 0x21E910u;
    SET_GPR_U32(ctx, 31, 0x21E918u);
    ctx->pc = 0x220D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D40u, 0x21E910u, 0x21E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E918u;
label_21e918:
    // 0x21e918: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21E918u;
    {
        const bool branch_taken_0x21e918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e918) {
            ctx->pc = 0x21E94Cu;
            goto label_21e94c;
        }
    }
    ctx->pc = 0x21E920u;
    // 0x21e920: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e920u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e924: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x21e924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21e928: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21e928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21e92c: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E92Cu;
    SET_GPR_U32(ctx, 31, 0x21E934u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E92Cu, 0x21E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E934u;
label_21e934:
    // 0x21e934: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e938: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x21e938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21e93c: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E93Cu;
    SET_GPR_U32(ctx, 31, 0x21E944u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E93Cu, 0x21E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E944u;
label_21e944:
    // 0x21e944: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21E944u;
    {
        const bool branch_taken_0x21e944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e944) {
            ctx->pc = 0x21E970u;
            goto label_21e970;
        }
    }
    ctx->pc = 0x21E94Cu;
label_21e94c:
    // 0x21e94c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e94cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e950: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x21e950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x21e954: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e954u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e958: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E958u;
    SET_GPR_U32(ctx, 31, 0x21E960u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E958u, 0x21E960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E960u;
label_21e960:
    // 0x21e960: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e964: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x21e964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x21e968: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E968u;
    SET_GPR_U32(ctx, 31, 0x21E970u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E968u, 0x21E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E970u;
label_21e970:
    // 0x21e970: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e970u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e974: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e974u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e978: 0x3e00008  jr          $ra
    ctx->pc = 0x21E978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E980u;
}
