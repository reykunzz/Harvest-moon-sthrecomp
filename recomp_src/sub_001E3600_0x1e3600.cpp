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

// Function: sub_001E3600
// Address: 0x1e3600 - 0x1e36b0
void sub_001E3600_0x1e3600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3600_0x1e3600");
#endif

    switch (ctx->pc) {
        case 0x1e3620u: goto label_1e3620;
        case 0x1e3684u: goto label_1e3684;
        case 0x1e368cu: goto label_1e368c;
        default: break;
    }

    ctx->pc = 0x1e3600u;

    // 0x1e3600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e3600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e3604: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e3604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e3608: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1e3608u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e360c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x1e360cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1e3610: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e3610u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3614: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1e3614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1e3618: 0xc04b848  jal         func_12E120
    ctx->pc = 0x1E3618u;
    SET_GPR_U32(ctx, 31, 0x1E3620u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x1E3618u, 0x1E3620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3620u;
label_1e3620:
    // 0x1e3620: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E3620u;
    {
        const bool branch_taken_0x1e3620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3620) {
            ctx->pc = 0x1E3698u;
            goto label_1e3698;
        }
    }
    ctx->pc = 0x1E3628u;
    // 0x1e3628: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e362c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1e362cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e3630: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e3630u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e3634: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e3634u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e3638: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x1e3638u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e363c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1e363cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e3640: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e3640u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e3644: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1e3644u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e3648: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E3648u;
    {
        const bool branch_taken_0x1e3648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3648) {
            ctx->pc = 0x1E3698u;
            goto label_1e3698;
        }
    }
    ctx->pc = 0x1E3650u;
    // 0x1e3650: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3654: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1e3654u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e3658: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1e3658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e365c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e365cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e3660: 0x87a30018  lh          $v1, 0x18($sp)
    ctx->pc = 0x1e3660u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e3664: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1e3664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e3668: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e3668u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e366c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1e366cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e3670: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3670u;
    {
        const bool branch_taken_0x1e3670 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3670) {
            ctx->pc = 0x1E3698u;
            goto label_1e3698;
        }
    }
    ctx->pc = 0x1E3678u;
    // 0x1e3678: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e3678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e367c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E367Cu;
    SET_GPR_U32(ctx, 31, 0x1E3684u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E367Cu, 0x1E3684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3684u;
label_1e3684:
    // 0x1e3684: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1E3684u;
    SET_GPR_U32(ctx, 31, 0x1E368Cu);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1E3684u, 0x1E368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E368Cu;
label_1e368c:
    // 0x1e368c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1e368cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e3690: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e3690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e3694: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e3694u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e3698:
    // 0x1e3698: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e3698u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e369c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e369cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e36a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E36A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E36A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E36A8u;
    // 0x1e36a8: 0x0  nop
    ctx->pc = 0x1e36a8u;
    // NOP
    // 0x1e36ac: 0x0  nop
    ctx->pc = 0x1e36acu;
    // NOP
    ctx->pc = 0x1e36b0u;
}
