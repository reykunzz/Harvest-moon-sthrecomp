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

// Function: sub_00218270
// Address: 0x218270 - 0x218330
void sub_00218270_0x218270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218270_0x218270");
#endif

    switch (ctx->pc) {
        case 0x218280u: goto label_218280;
        case 0x2182d8u: goto label_2182d8;
        case 0x2182e0u: goto label_2182e0;
        case 0x2182e8u: goto label_2182e8;
        case 0x2182f0u: goto label_2182f0;
        case 0x2182f8u: goto label_2182f8;
        case 0x218300u: goto label_218300;
        case 0x218308u: goto label_218308;
        case 0x218310u: goto label_218310;
        case 0x218318u: goto label_218318;
        case 0x218320u: goto label_218320;
        default: break;
    }

    ctx->pc = 0x218270u;

    // 0x218270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218274: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218278: 0xc077bb8  jal         func_1DEEE0
    ctx->pc = 0x218278u;
    SET_GPR_U32(ctx, 31, 0x218280u);
    ctx->pc = 0x1DEEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEE0u, 0x218278u, 0x218280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218280u;
label_218280:
    // 0x218280: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x218280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218284: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x218284u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x218288: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x218288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x21828c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21828cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x218290: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x218290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218294: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x218294u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x218298: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x218298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21829c: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x21829Cu;
    {
        const bool branch_taken_0x21829c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21829c) {
            ctx->pc = 0x218318u;
            goto label_218318;
        }
    }
    ctx->pc = 0x2182A4u;
    // 0x2182a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2182a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2182a8: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2182A8u;
    {
        const bool branch_taken_0x2182a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2182a8) {
            ctx->pc = 0x218308u;
            goto label_218308;
        }
    }
    ctx->pc = 0x2182B0u;
    // 0x2182b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2182b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2182b4: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2182B4u;
    {
        const bool branch_taken_0x2182b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2182b4) {
            ctx->pc = 0x2182F8u;
            goto label_2182f8;
        }
    }
    ctx->pc = 0x2182BCu;
    // 0x2182bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2182bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2182c0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2182C0u;
    {
        const bool branch_taken_0x2182c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2182c0) {
            ctx->pc = 0x2182E8u;
            goto label_2182e8;
        }
    }
    ctx->pc = 0x2182C8u;
    // 0x2182c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2182C8u;
    {
        const bool branch_taken_0x2182c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2182c8) {
            ctx->pc = 0x2182D8u;
            goto label_2182d8;
        }
    }
    ctx->pc = 0x2182D0u;
    // 0x2182d0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2182D0u;
    {
        const bool branch_taken_0x2182d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2182d0) {
            ctx->pc = 0x218320u;
            goto label_218320;
        }
    }
    ctx->pc = 0x2182D8u;
label_2182d8:
    // 0x2182d8: 0xc0860cc  jal         func_218330
    ctx->pc = 0x2182D8u;
    SET_GPR_U32(ctx, 31, 0x2182E0u);
    ctx->pc = 0x218330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218330u, 0x2182D8u, 0x2182E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2182E0u;
label_2182e0:
    // 0x2182e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2182E0u;
    {
        const bool branch_taken_0x2182e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2182e0) {
            ctx->pc = 0x218320u;
            goto label_218320;
        }
    }
    ctx->pc = 0x2182E8u;
label_2182e8:
    // 0x2182e8: 0xc0860dc  jal         func_218370
    ctx->pc = 0x2182E8u;
    SET_GPR_U32(ctx, 31, 0x2182F0u);
    ctx->pc = 0x218370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218370u, 0x2182E8u, 0x2182F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2182F0u;
label_2182f0:
    // 0x2182f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2182F0u;
    {
        const bool branch_taken_0x2182f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2182f0) {
            ctx->pc = 0x218320u;
            goto label_218320;
        }
    }
    ctx->pc = 0x2182F8u;
label_2182f8:
    // 0x2182f8: 0xc086164  jal         func_218590
    ctx->pc = 0x2182F8u;
    SET_GPR_U32(ctx, 31, 0x218300u);
    ctx->pc = 0x218590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218590u, 0x2182F8u, 0x218300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218300u;
label_218300:
    // 0x218300: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x218300u;
    {
        const bool branch_taken_0x218300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218300) {
            ctx->pc = 0x218320u;
            goto label_218320;
        }
    }
    ctx->pc = 0x218308u;
label_218308:
    // 0x218308: 0xc0861ac  jal         func_2186B0
    ctx->pc = 0x218308u;
    SET_GPR_U32(ctx, 31, 0x218310u);
    ctx->pc = 0x2186B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2186B0u, 0x218308u, 0x218310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218310u;
label_218310:
    // 0x218310: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x218310u;
    {
        const bool branch_taken_0x218310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218310) {
            ctx->pc = 0x218320u;
            goto label_218320;
        }
    }
    ctx->pc = 0x218318u;
label_218318:
    // 0x218318: 0xc0861bc  jal         func_2186F0
    ctx->pc = 0x218318u;
    SET_GPR_U32(ctx, 31, 0x218320u);
    ctx->pc = 0x2186F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2186F0u, 0x218318u, 0x218320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218320u;
label_218320:
    // 0x218320: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218320u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218324: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x218324u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x218328: 0x3e00008  jr          $ra
    ctx->pc = 0x218328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218330u;
}
