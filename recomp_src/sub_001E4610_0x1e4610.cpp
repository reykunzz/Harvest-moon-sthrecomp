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

// Function: sub_001E4610
// Address: 0x1e4610 - 0x1e46b0
void sub_001E4610_0x1e4610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4610_0x1e4610");
#endif

    switch (ctx->pc) {
        case 0x1e4628u: goto label_1e4628;
        case 0x1e4658u: goto label_1e4658;
        case 0x1e4660u: goto label_1e4660;
        case 0x1e4668u: goto label_1e4668;
        case 0x1e4670u: goto label_1e4670;
        case 0x1e4688u: goto label_1e4688;
        case 0x1e469cu: goto label_1e469c;
        default: break;
    }

    ctx->pc = 0x1e4610u;

    // 0x1e4610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e4610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e4614: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e4614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e4618: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4618u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e461c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e461cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e4620: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E4620u;
    SET_GPR_U32(ctx, 31, 0x1E4628u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E4620u, 0x1E4628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4628u;
label_1e4628:
    // 0x1e4628: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E4628u;
    {
        const bool branch_taken_0x1e4628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4628) {
            ctx->pc = 0x1E4668u;
            goto label_1e4668;
        }
    }
    ctx->pc = 0x1E4630u;
    // 0x1e4630: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4634: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e4634u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e4638: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e4638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e463c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e463cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e4640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e4640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4644: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4644u;
    {
        const bool branch_taken_0x1e4644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4644) {
            ctx->pc = 0x1E4668u;
            goto label_1e4668;
        }
    }
    ctx->pc = 0x1E464Cu;
    // 0x1e464c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e464cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4650: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E4650u;
    SET_GPR_U32(ctx, 31, 0x1E4658u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E4650u, 0x1E4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4658u;
label_1e4658:
    // 0x1e4658: 0xc07a0c4  jal         func_1E8310
    ctx->pc = 0x1E4658u;
    SET_GPR_U32(ctx, 31, 0x1E4660u);
    ctx->pc = 0x1E8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8310u, 0x1E4658u, 0x1E4660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4660u;
label_1e4660:
    // 0x1e4660: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E4660u;
    {
        const bool branch_taken_0x1e4660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4660) {
            ctx->pc = 0x1E469Cu;
            goto label_1e469c;
        }
    }
    ctx->pc = 0x1E4668u;
label_1e4668:
    // 0x1e4668: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E4668u;
    SET_GPR_U32(ctx, 31, 0x1E4670u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E4668u, 0x1E4670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4670u;
label_1e4670:
    // 0x1e4670: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4670u;
    {
        const bool branch_taken_0x1e4670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4670) {
            ctx->pc = 0x1E469Cu;
            goto label_1e469c;
        }
    }
    ctx->pc = 0x1E4678u;
    // 0x1e4678: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4678u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e467c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e467cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4680: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E4680u;
    SET_GPR_U32(ctx, 31, 0x1E4688u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4680u, 0x1E4688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4688u;
label_1e4688:
    // 0x1e4688: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1e4688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e468c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e468cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4690: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e4690u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e4694: 0xc07a004  jal         func_1E8010
    ctx->pc = 0x1E4694u;
    SET_GPR_U32(ctx, 31, 0x1E469Cu);
    ctx->pc = 0x1E8010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8010u, 0x1E4694u, 0x1E469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E469Cu;
label_1e469c:
    // 0x1e469c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e469cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e46a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e46a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e46a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E46A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E46A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E46ACu;
    // 0x1e46ac: 0x0  nop
    ctx->pc = 0x1e46acu;
    // NOP
    ctx->pc = 0x1e46b0u;
}
