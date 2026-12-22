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

// Function: sub_001659A0
// Address: 0x1659a0 - 0x165c60
void sub_001659A0_0x1659a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001659A0_0x1659a0");
#endif

    switch (ctx->pc) {
        case 0x1659c4u: goto label_1659c4;
        case 0x1659e0u: goto label_1659e0;
        case 0x1659fcu: goto label_1659fc;
        case 0x165a18u: goto label_165a18;
        case 0x165a34u: goto label_165a34;
        case 0x165a50u: goto label_165a50;
        case 0x165a6cu: goto label_165a6c;
        case 0x165a88u: goto label_165a88;
        case 0x165aa4u: goto label_165aa4;
        case 0x165ac0u: goto label_165ac0;
        case 0x165adcu: goto label_165adc;
        case 0x165af8u: goto label_165af8;
        case 0x165b14u: goto label_165b14;
        case 0x165b30u: goto label_165b30;
        case 0x165b4cu: goto label_165b4c;
        case 0x165b68u: goto label_165b68;
        case 0x165b84u: goto label_165b84;
        case 0x165ba0u: goto label_165ba0;
        case 0x165bbcu: goto label_165bbc;
        case 0x165bd8u: goto label_165bd8;
        case 0x165be4u: goto label_165be4;
        case 0x165c08u: goto label_165c08;
        case 0x165c1cu: goto label_165c1c;
        case 0x165c2cu: goto label_165c2c;
        case 0x165c44u: goto label_165c44;
        default: break;
    }

    ctx->pc = 0x1659a0u;

    // 0x1659a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1659a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1659a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1659a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1659a8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1659a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1659ac: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1659acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1659b0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1659b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1659b4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1659b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1659b8: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x1659b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x1659bc: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1659BCu;
    SET_GPR_U32(ctx, 31, 0x1659C4u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1659BCu, 0x1659C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1659C4u;
label_1659c4:
    // 0x1659c4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1659c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1659c8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1659c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1659cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1659ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1659d0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1659d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1659d4: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x1659d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x1659d8: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1659D8u;
    SET_GPR_U32(ctx, 31, 0x1659E0u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1659D8u, 0x1659E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1659E0u;
label_1659e0:
    // 0x1659e0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1659e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1659e4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1659e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1659e8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1659e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1659ec: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1659ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1659f0: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x1659f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x1659f4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x1659F4u;
    SET_GPR_U32(ctx, 31, 0x1659FCu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x1659F4u, 0x1659FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1659FCu;
label_1659fc:
    // 0x1659fc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1659fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165a00: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165a00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165a04: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165a04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165a08: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165a0c: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x165a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x165a10: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165A10u;
    SET_GPR_U32(ctx, 31, 0x165A18u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165A10u, 0x165A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A18u;
label_165a18:
    // 0x165a18: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165a18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165a1c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165a1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165a20: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165a20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165a24: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165a28: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x165a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x165a2c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165A2Cu;
    SET_GPR_U32(ctx, 31, 0x165A34u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165A2Cu, 0x165A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A34u;
label_165a34:
    // 0x165a34: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165a34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165a38: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165a38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165a3c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165a3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165a40: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165a44: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x165a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x165a48: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165A48u;
    SET_GPR_U32(ctx, 31, 0x165A50u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165A48u, 0x165A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A50u;
label_165a50:
    // 0x165a50: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165a50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165a54: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165a54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165a58: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165a58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165a5c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165a60: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x165a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x165a64: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165A64u;
    SET_GPR_U32(ctx, 31, 0x165A6Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165A64u, 0x165A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A6Cu;
label_165a6c:
    // 0x165a6c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165a6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165a70: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165a70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165a74: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165a74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165a78: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165a7c: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x165a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x165a80: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165A80u;
    SET_GPR_U32(ctx, 31, 0x165A88u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165A80u, 0x165A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165A88u;
label_165a88:
    // 0x165a88: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165a88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165a8c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165a8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165a90: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165a90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165a94: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165a98: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x165a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x165a9c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165A9Cu;
    SET_GPR_U32(ctx, 31, 0x165AA4u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165A9Cu, 0x165AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AA4u;
label_165aa4:
    // 0x165aa4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165aa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165aa8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165aa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165aac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165aacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165ab0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165ab4: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x165ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x165ab8: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165AB8u;
    SET_GPR_U32(ctx, 31, 0x165AC0u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165AB8u, 0x165AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AC0u;
label_165ac0:
    // 0x165ac0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165ac0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165ac4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165ac4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165ac8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165ac8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165acc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165ad0: 0x2444c290  addiu       $a0, $v0, -0x3D70
    ctx->pc = 0x165ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x165ad4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165AD4u;
    SET_GPR_U32(ctx, 31, 0x165ADCu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165AD4u, 0x165ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165ADCu;
label_165adc:
    // 0x165adc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165adcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165ae0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165ae0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165ae4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165ae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165ae8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165aec: 0x2444c250  addiu       $a0, $v0, -0x3DB0
    ctx->pc = 0x165aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951504));
    // 0x165af0: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165AF0u;
    SET_GPR_U32(ctx, 31, 0x165AF8u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165AF0u, 0x165AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165AF8u;
label_165af8:
    // 0x165af8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165af8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165afc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165afcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165b00: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165b00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165b04: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165b08: 0x2444c210  addiu       $a0, $v0, -0x3DF0
    ctx->pc = 0x165b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x165b0c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165B0Cu;
    SET_GPR_U32(ctx, 31, 0x165B14u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165B0Cu, 0x165B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B14u;
label_165b14:
    // 0x165b14: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165b14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165b18: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165b18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165b1c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165b1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165b20: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165b24: 0x2444c1d0  addiu       $a0, $v0, -0x3E30
    ctx->pc = 0x165b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951376));
    // 0x165b28: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165B28u;
    SET_GPR_U32(ctx, 31, 0x165B30u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165B28u, 0x165B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B30u;
label_165b30:
    // 0x165b30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165b30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165b34: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165b34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165b38: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165b38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165b3c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165b40: 0x2444c190  addiu       $a0, $v0, -0x3E70
    ctx->pc = 0x165b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951312));
    // 0x165b44: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165B44u;
    SET_GPR_U32(ctx, 31, 0x165B4Cu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165B44u, 0x165B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B4Cu;
label_165b4c:
    // 0x165b4c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165b4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165b50: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165b50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165b54: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165b54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165b58: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165b5c: 0x2444c150  addiu       $a0, $v0, -0x3EB0
    ctx->pc = 0x165b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951248));
    // 0x165b60: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165B60u;
    SET_GPR_U32(ctx, 31, 0x165B68u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165B60u, 0x165B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B68u;
label_165b68:
    // 0x165b68: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165b68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165b6c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165b6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165b70: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165b70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165b74: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165b78: 0x2444c110  addiu       $a0, $v0, -0x3EF0
    ctx->pc = 0x165b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951184));
    // 0x165b7c: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165B7Cu;
    SET_GPR_U32(ctx, 31, 0x165B84u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165B7Cu, 0x165B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165B84u;
label_165b84:
    // 0x165b84: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165b84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165b88: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165b88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165b8c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165b8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165b90: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165b94: 0x2444c0d0  addiu       $a0, $v0, -0x3F30
    ctx->pc = 0x165b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951120));
    // 0x165b98: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165B98u;
    SET_GPR_U32(ctx, 31, 0x165BA0u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165B98u, 0x165BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BA0u;
label_165ba0:
    // 0x165ba0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165ba0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165ba4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165ba4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165ba8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165ba8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165bac: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165bb0: 0x2444c090  addiu       $a0, $v0, -0x3F70
    ctx->pc = 0x165bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951056));
    // 0x165bb4: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165BB4u;
    SET_GPR_U32(ctx, 31, 0x165BBCu);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165BB4u, 0x165BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BBCu;
label_165bbc:
    // 0x165bbc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165bbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165bc0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x165bc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x165bc4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165bc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165bc8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x165bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x165bcc: 0x2444c050  addiu       $a0, $v0, -0x3FB0
    ctx->pc = 0x165bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950992));
    // 0x165bd0: 0xc052ddc  jal         func_14B770
    ctx->pc = 0x165BD0u;
    SET_GPR_U32(ctx, 31, 0x165BD8u);
    ctx->pc = 0x14B770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B770u, 0x165BD0u, 0x165BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BD8u;
label_165bd8:
    // 0x165bd8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165bd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165bdc: 0xc050620  jal         func_141880
    ctx->pc = 0x165BDCu;
    SET_GPR_U32(ctx, 31, 0x165BE4u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x165BDCu, 0x165BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BE4u;
label_165be4:
    // 0x165be4: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x165be4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x165be8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x165be8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x165bec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x165becu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x165bf0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165bf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165bf4: 0xc7ad001c  lwc1        $f13, 0x1C($sp)
    ctx->pc = 0x165bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x165bf8: 0xc7af001c  lwc1        $f15, 0x1C($sp)
    ctx->pc = 0x165bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x165bfc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x165bfcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165c00: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x165C00u;
    SET_GPR_U32(ctx, 31, 0x165C08u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x165C00u, 0x165C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C08u;
label_165c08:
    // 0x165c08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165c08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165c0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x165c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165c10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x165c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165c14: 0xc04e988  jal         func_13A620
    ctx->pc = 0x165C14u;
    SET_GPR_U32(ctx, 31, 0x165C1Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x165C14u, 0x165C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C1Cu;
label_165c1c:
    // 0x165c1c: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x165c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x165c20: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x165c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x165c24: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x165C24u;
    SET_GPR_U32(ctx, 31, 0x165C2Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x165C24u, 0x165C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C2Cu;
label_165c2c:
    // 0x165c2c: 0xa78089e0  sh          $zero, -0x7620($gp)
    ctx->pc = 0x165c2cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 0));
    // 0x165c30: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x165c30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x165c34: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x165c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x165c38: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x165c38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x165c3c: 0xc086674  jal         func_2199D0
    ctx->pc = 0x165C3Cu;
    SET_GPR_U32(ctx, 31, 0x165C44u);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x165C3Cu, 0x165C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C44u;
label_165c44:
    // 0x165c44: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x165c44u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165c48: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x165c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x165c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x165C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165C54u;
    // 0x165c54: 0x0  nop
    ctx->pc = 0x165c54u;
    // NOP
    // 0x165c58: 0x0  nop
    ctx->pc = 0x165c58u;
    // NOP
    // 0x165c5c: 0x0  nop
    ctx->pc = 0x165c5cu;
    // NOP
    ctx->pc = 0x165c60u;
}
