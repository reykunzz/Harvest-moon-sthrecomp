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

// Function: sub_001F7D80
// Address: 0x1f7d80 - 0x1f7f90
void sub_001F7D80_0x1f7d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7D80_0x1f7d80");
#endif

    switch (ctx->pc) {
        case 0x1f7d90u: goto label_1f7d90;
        case 0x1f7d98u: goto label_1f7d98;
        case 0x1f7db0u: goto label_1f7db0;
        case 0x1f7dd4u: goto label_1f7dd4;
        case 0x1f7df0u: goto label_1f7df0;
        case 0x1f7e0cu: goto label_1f7e0c;
        case 0x1f7e28u: goto label_1f7e28;
        case 0x1f7e44u: goto label_1f7e44;
        case 0x1f7e60u: goto label_1f7e60;
        case 0x1f7e7cu: goto label_1f7e7c;
        case 0x1f7e98u: goto label_1f7e98;
        case 0x1f7eb4u: goto label_1f7eb4;
        case 0x1f7ed0u: goto label_1f7ed0;
        case 0x1f7eecu: goto label_1f7eec;
        case 0x1f7f08u: goto label_1f7f08;
        case 0x1f7f24u: goto label_1f7f24;
        case 0x1f7f40u: goto label_1f7f40;
        case 0x1f7f5cu: goto label_1f7f5c;
        case 0x1f7f78u: goto label_1f7f78;
        default: break;
    }

    ctx->pc = 0x1f7d80u;

    // 0x1f7d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f7d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f7d84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1f7d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1f7d88: 0xc07bd5c  jal         func_1EF570
    ctx->pc = 0x1F7D88u;
    SET_GPR_U32(ctx, 31, 0x1F7D90u);
    ctx->pc = 0x1EF570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF570u, 0x1F7D88u, 0x1F7D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D90u;
label_1f7d90:
    // 0x1f7d90: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1F7D90u;
    SET_GPR_U32(ctx, 31, 0x1F7D98u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1F7D90u, 0x1F7D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D98u;
label_1f7d98:
    // 0x1f7d98: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1f7d98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1f7d9c: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1f7d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1f7da0: 0x2445dc7e  addiu       $a1, $v0, -0x2382
    ctx->pc = 0x1f7da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958206));
    // 0x1f7da4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1f7da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f7da8: 0xc07bdc8  jal         func_1EF720
    ctx->pc = 0x1F7DA8u;
    SET_GPR_U32(ctx, 31, 0x1F7DB0u);
    ctx->pc = 0x1EF720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF720u, 0x1F7DA8u, 0x1F7DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DB0u;
label_1f7db0:
    // 0x1f7db0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x1f7db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x1f7db4: 0xa420dc7e  sh          $zero, -0x2382($at)
    ctx->pc = 0x1f7db4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x80DC7Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x80DC7Eu, _value); } while (0);
    // 0x1f7db8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7db8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7dbc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7dbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7dc0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7dc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7dc4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7dc8: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x1f7dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x1f7dcc: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7DCCu;
    SET_GPR_U32(ctx, 31, 0x1F7DD4u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7DCCu, 0x1F7DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DD4u;
label_1f7dd4:
    // 0x1f7dd4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7dd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7dd8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7dd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7ddc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7ddcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7de0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7de4: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x1f7de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x1f7de8: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7DE8u;
    SET_GPR_U32(ctx, 31, 0x1F7DF0u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7DE8u, 0x1F7DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7DF0u;
label_1f7df0:
    // 0x1f7df0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7df0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7df4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7df4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7df8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7df8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7dfc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7e00: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x1f7e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x1f7e04: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7E04u;
    SET_GPR_U32(ctx, 31, 0x1F7E0Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7E04u, 0x1F7E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E0Cu;
label_1f7e0c:
    // 0x1f7e0c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7e0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7e10: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7e10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7e14: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7e14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7e18: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7e1c: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x1f7e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x1f7e20: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7E20u;
    SET_GPR_U32(ctx, 31, 0x1F7E28u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7E20u, 0x1F7E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E28u;
label_1f7e28:
    // 0x1f7e28: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7e28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7e2c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7e2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7e30: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7e30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7e34: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7e38: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x1f7e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x1f7e3c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7E3Cu;
    SET_GPR_U32(ctx, 31, 0x1F7E44u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7E3Cu, 0x1F7E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E44u;
label_1f7e44:
    // 0x1f7e44: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7e44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7e48: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7e48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7e4c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7e4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7e50: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7e54: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x1f7e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x1f7e58: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7E58u;
    SET_GPR_U32(ctx, 31, 0x1F7E60u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7E58u, 0x1F7E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E60u;
label_1f7e60:
    // 0x1f7e60: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7e60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7e64: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7e64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7e68: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7e68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7e6c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7e70: 0x2444c210  addiu       $a0, $v0, -0x3DF0
    ctx->pc = 0x1f7e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x1f7e74: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7E74u;
    SET_GPR_U32(ctx, 31, 0x1F7E7Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7E74u, 0x1F7E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E7Cu;
label_1f7e7c:
    // 0x1f7e7c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7e7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7e80: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7e80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7e84: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7e84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7e88: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7e8c: 0x2444c1d0  addiu       $a0, $v0, -0x3E30
    ctx->pc = 0x1f7e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951376));
    // 0x1f7e90: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7E90u;
    SET_GPR_U32(ctx, 31, 0x1F7E98u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7E90u, 0x1F7E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7E98u;
label_1f7e98:
    // 0x1f7e98: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7e98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7e9c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7e9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7ea0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7ea0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7ea4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7ea8: 0x2444c190  addiu       $a0, $v0, -0x3E70
    ctx->pc = 0x1f7ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951312));
    // 0x1f7eac: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7EACu;
    SET_GPR_U32(ctx, 31, 0x1F7EB4u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7EACu, 0x1F7EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EB4u;
label_1f7eb4:
    // 0x1f7eb4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7eb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7eb8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7eb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7ebc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7ebcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7ec0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7ec4: 0x2444c150  addiu       $a0, $v0, -0x3EB0
    ctx->pc = 0x1f7ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951248));
    // 0x1f7ec8: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7EC8u;
    SET_GPR_U32(ctx, 31, 0x1F7ED0u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7EC8u, 0x1F7ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7ED0u;
label_1f7ed0:
    // 0x1f7ed0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7ed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7ed4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7ed4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7ed8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7ed8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7edc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7ee0: 0x2444c110  addiu       $a0, $v0, -0x3EF0
    ctx->pc = 0x1f7ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951184));
    // 0x1f7ee4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7EE4u;
    SET_GPR_U32(ctx, 31, 0x1F7EECu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7EE4u, 0x1F7EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7EECu;
label_1f7eec:
    // 0x1f7eec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7eecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7ef0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7ef0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7ef4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7ef4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7ef8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7efc: 0x2444c0d0  addiu       $a0, $v0, -0x3F30
    ctx->pc = 0x1f7efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951120));
    // 0x1f7f00: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7F00u;
    SET_GPR_U32(ctx, 31, 0x1F7F08u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7F00u, 0x1F7F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F08u;
label_1f7f08:
    // 0x1f7f08: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7f08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7f0c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7f0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7f10: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7f10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7f14: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7f18: 0x2444c090  addiu       $a0, $v0, -0x3F70
    ctx->pc = 0x1f7f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951056));
    // 0x1f7f1c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7F1Cu;
    SET_GPR_U32(ctx, 31, 0x1F7F24u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7F1Cu, 0x1F7F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F24u;
label_1f7f24:
    // 0x1f7f24: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7f24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7f28: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7f28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7f2c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7f2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7f30: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7f34: 0x2444c050  addiu       $a0, $v0, -0x3FB0
    ctx->pc = 0x1f7f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950992));
    // 0x1f7f38: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7F38u;
    SET_GPR_U32(ctx, 31, 0x1F7F40u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7F38u, 0x1F7F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F40u;
label_1f7f40:
    // 0x1f7f40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7f40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7f44: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7f44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7f48: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7f48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7f4c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7f50: 0x2444c290  addiu       $a0, $v0, -0x3D70
    ctx->pc = 0x1f7f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x1f7f54: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7F54u;
    SET_GPR_U32(ctx, 31, 0x1F7F5Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7F54u, 0x1F7F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F5Cu;
label_1f7f5c:
    // 0x1f7f5c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1f7f5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f7f60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f7f60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7f64: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f7f64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f7f68: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1f7f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1f7f6c: 0x2444c250  addiu       $a0, $v0, -0x3DB0
    ctx->pc = 0x1f7f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951504));
    // 0x1f7f70: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1F7F70u;
    SET_GPR_U32(ctx, 31, 0x1F7F78u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1F7F70u, 0x1F7F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7F78u;
label_1f7f78:
    // 0x1f7f78: 0xa7808834  sh          $zero, -0x77CC($gp)
    ctx->pc = 0x1f7f78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936628), (uint16_t)GPR_U32(ctx, 0));
    // 0x1f7f7c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1f7f7cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7f80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1f7f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f7f84: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7F8Cu;
    // 0x1f7f8c: 0x0  nop
    ctx->pc = 0x1f7f8cu;
    // NOP
    ctx->pc = 0x1f7f90u;
}
