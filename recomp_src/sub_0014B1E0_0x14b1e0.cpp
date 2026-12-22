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

// Function: sub_0014B1E0
// Address: 0x14b1e0 - 0x14b390
void sub_0014B1E0_0x14b1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B1E0_0x14b1e0");
#endif

    switch (ctx->pc) {
        case 0x14b1fcu: goto label_14b1fc;
        case 0x14b210u: goto label_14b210;
        case 0x14b224u: goto label_14b224;
        case 0x14b238u: goto label_14b238;
        case 0x14b24cu: goto label_14b24c;
        case 0x14b260u: goto label_14b260;
        case 0x14b274u: goto label_14b274;
        case 0x14b288u: goto label_14b288;
        case 0x14b29cu: goto label_14b29c;
        case 0x14b2b0u: goto label_14b2b0;
        case 0x14b2c4u: goto label_14b2c4;
        case 0x14b2d8u: goto label_14b2d8;
        case 0x14b2ecu: goto label_14b2ec;
        case 0x14b300u: goto label_14b300;
        case 0x14b314u: goto label_14b314;
        case 0x14b328u: goto label_14b328;
        case 0x14b33cu: goto label_14b33c;
        case 0x14b350u: goto label_14b350;
        case 0x14b364u: goto label_14b364;
        case 0x14b378u: goto label_14b378;
        default: break;
    }

    ctx->pc = 0x14b1e0u;

    // 0x14b1e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14b1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14b1e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x14b1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x14b1e8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b1ec: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x14b1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x14b1f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14b1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14b1f4: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B1F4u;
    SET_GPR_U32(ctx, 31, 0x14B1FCu);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B1F4u, 0x14B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B1FCu;
label_14b1fc:
    // 0x14b1fc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b200: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x14b200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x14b204: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x14b204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14b208: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B208u;
    SET_GPR_U32(ctx, 31, 0x14B210u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B208u, 0x14B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B210u;
label_14b210:
    // 0x14b210: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b214: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x14b214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x14b218: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x14b218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14b21c: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B21Cu;
    SET_GPR_U32(ctx, 31, 0x14B224u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B21Cu, 0x14B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B224u;
label_14b224:
    // 0x14b224: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b228: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x14b228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x14b22c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x14b22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x14b230: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B230u;
    SET_GPR_U32(ctx, 31, 0x14B238u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B230u, 0x14B238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B238u;
label_14b238:
    // 0x14b238: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b23c: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x14b23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x14b240: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x14b240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14b244: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B244u;
    SET_GPR_U32(ctx, 31, 0x14B24Cu);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B244u, 0x14B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B24Cu;
label_14b24c:
    // 0x14b24c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b250: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x14b250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x14b254: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x14b254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14b258: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B258u;
    SET_GPR_U32(ctx, 31, 0x14B260u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B258u, 0x14B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B260u;
label_14b260:
    // 0x14b260: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b264: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x14b264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x14b268: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x14b268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14b26c: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B26Cu;
    SET_GPR_U32(ctx, 31, 0x14B274u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B26Cu, 0x14B274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B274u;
label_14b274:
    // 0x14b274: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b278: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x14b278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x14b27c: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x14b27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x14b280: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B280u;
    SET_GPR_U32(ctx, 31, 0x14B288u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B280u, 0x14B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B288u;
label_14b288:
    // 0x14b288: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b28c: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x14b28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x14b290: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x14b290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14b294: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B294u;
    SET_GPR_U32(ctx, 31, 0x14B29Cu);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B294u, 0x14B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B29Cu;
label_14b29c:
    // 0x14b29c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b2a0: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x14b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x14b2a4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x14b2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x14b2a8: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B2A8u;
    SET_GPR_U32(ctx, 31, 0x14B2B0u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B2A8u, 0x14B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2B0u;
label_14b2b0:
    // 0x14b2b0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b2b4: 0x2444c210  addiu       $a0, $v0, -0x3DF0
    ctx->pc = 0x14b2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x14b2b8: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x14b2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x14b2bc: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B2BCu;
    SET_GPR_U32(ctx, 31, 0x14B2C4u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B2BCu, 0x14B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2C4u;
label_14b2c4:
    // 0x14b2c4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b2c8: 0x2444c1d0  addiu       $a0, $v0, -0x3E30
    ctx->pc = 0x14b2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951376));
    // 0x14b2cc: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x14b2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x14b2d0: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B2D0u;
    SET_GPR_U32(ctx, 31, 0x14B2D8u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B2D0u, 0x14B2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2D8u;
label_14b2d8:
    // 0x14b2d8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b2dc: 0x2444c190  addiu       $a0, $v0, -0x3E70
    ctx->pc = 0x14b2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951312));
    // 0x14b2e0: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x14b2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x14b2e4: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B2E4u;
    SET_GPR_U32(ctx, 31, 0x14B2ECu);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B2E4u, 0x14B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2ECu;
label_14b2ec:
    // 0x14b2ec: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b2f0: 0x2444c150  addiu       $a0, $v0, -0x3EB0
    ctx->pc = 0x14b2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951248));
    // 0x14b2f4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x14b2f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x14b2f8: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B2F8u;
    SET_GPR_U32(ctx, 31, 0x14B300u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B2F8u, 0x14B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B300u;
label_14b300:
    // 0x14b300: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b304: 0x2444c110  addiu       $a0, $v0, -0x3EF0
    ctx->pc = 0x14b304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951184));
    // 0x14b308: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x14b308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x14b30c: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B30Cu;
    SET_GPR_U32(ctx, 31, 0x14B314u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B30Cu, 0x14B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B314u;
label_14b314:
    // 0x14b314: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b318: 0x2444c0d0  addiu       $a0, $v0, -0x3F30
    ctx->pc = 0x14b318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951120));
    // 0x14b31c: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x14b31cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x14b320: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B320u;
    SET_GPR_U32(ctx, 31, 0x14B328u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B320u, 0x14B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B328u;
label_14b328:
    // 0x14b328: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b32c: 0x2444c090  addiu       $a0, $v0, -0x3F70
    ctx->pc = 0x14b32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951056));
    // 0x14b330: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x14b330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x14b334: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B334u;
    SET_GPR_U32(ctx, 31, 0x14B33Cu);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B334u, 0x14B33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B33Cu;
label_14b33c:
    // 0x14b33c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b340: 0x2444c050  addiu       $a0, $v0, -0x3FB0
    ctx->pc = 0x14b340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950992));
    // 0x14b344: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x14b344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x14b348: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B348u;
    SET_GPR_U32(ctx, 31, 0x14B350u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B348u, 0x14B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B350u;
label_14b350:
    // 0x14b350: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b354: 0x2444c290  addiu       $a0, $v0, -0x3D70
    ctx->pc = 0x14b354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x14b358: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x14b358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14b35c: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B35Cu;
    SET_GPR_U32(ctx, 31, 0x14B364u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B35Cu, 0x14B364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B364u;
label_14b364:
    // 0x14b364: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x14b364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x14b368: 0x2444c250  addiu       $a0, $v0, -0x3DB0
    ctx->pc = 0x14b368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951504));
    // 0x14b36c: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x14b36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x14b370: 0xc052ce4  jal         func_14B390
    ctx->pc = 0x14B370u;
    SET_GPR_U32(ctx, 31, 0x14B378u);
    ctx->pc = 0x14B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B390u, 0x14B370u, 0x14B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B378u;
label_14b378:
    // 0x14b378: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14b378u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b37c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14b37cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14b380: 0x3e00008  jr          $ra
    ctx->pc = 0x14B380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B388u;
    // 0x14b388: 0x0  nop
    ctx->pc = 0x14b388u;
    // NOP
    // 0x14b38c: 0x0  nop
    ctx->pc = 0x14b38cu;
    // NOP
    ctx->pc = 0x14b390u;
}
