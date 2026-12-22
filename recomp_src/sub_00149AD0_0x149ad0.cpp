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

// Function: sub_00149AD0
// Address: 0x149ad0 - 0x149e30
void sub_00149AD0_0x149ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149AD0_0x149ad0");
#endif

    switch (ctx->pc) {
        case 0x149b00u: goto label_149b00;
        case 0x149b28u: goto label_149b28;
        case 0x149b50u: goto label_149b50;
        case 0x149b78u: goto label_149b78;
        case 0x149ba0u: goto label_149ba0;
        case 0x149bc8u: goto label_149bc8;
        case 0x149bf0u: goto label_149bf0;
        case 0x149c18u: goto label_149c18;
        case 0x149c40u: goto label_149c40;
        case 0x149c68u: goto label_149c68;
        case 0x149c90u: goto label_149c90;
        case 0x149cb8u: goto label_149cb8;
        case 0x149ce0u: goto label_149ce0;
        case 0x149d08u: goto label_149d08;
        case 0x149d30u: goto label_149d30;
        case 0x149d58u: goto label_149d58;
        case 0x149d80u: goto label_149d80;
        case 0x149da8u: goto label_149da8;
        case 0x149dd0u: goto label_149dd0;
        case 0x149df8u: goto label_149df8;
        default: break;
    }

    ctx->pc = 0x149ad0u;

    // 0x149ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x149ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x149ad4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x149ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x149ad8: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149adc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149adcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149ae0: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149ae4: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149ae4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149ae8: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149aec: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149aecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149af0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149af4: 0x2464c510  addiu       $a0, $v1, -0x3AF0
    ctx->pc = 0x149af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952208));
    // 0x149af8: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149AF8u;
    SET_GPR_U32(ctx, 31, 0x149B00u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149AF8u, 0x149B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B00u;
label_149b00:
    // 0x149b00: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149b04: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149b04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149b08: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149b0c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149b0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149b10: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149b14: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149b14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149b18: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149b1c: 0x2464c4d0  addiu       $a0, $v1, -0x3B30
    ctx->pc = 0x149b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952144));
    // 0x149b20: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149B20u;
    SET_GPR_U32(ctx, 31, 0x149B28u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149B20u, 0x149B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B28u;
label_149b28:
    // 0x149b28: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149b2c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149b2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149b30: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149b34: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149b34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149b38: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149b3c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149b3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149b40: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149b44: 0x2464c390  addiu       $a0, $v1, -0x3C70
    ctx->pc = 0x149b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951824));
    // 0x149b48: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149B48u;
    SET_GPR_U32(ctx, 31, 0x149B50u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149B48u, 0x149B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B50u;
label_149b50:
    // 0x149b50: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149b54: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149b54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149b58: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149b5c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149b5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149b60: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149b60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149b64: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149b64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149b68: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149b6c: 0x2464c350  addiu       $a0, $v1, -0x3CB0
    ctx->pc = 0x149b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951760));
    // 0x149b70: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149B70u;
    SET_GPR_U32(ctx, 31, 0x149B78u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149B70u, 0x149B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149B78u;
label_149b78:
    // 0x149b78: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149b7c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149b7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149b80: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149b84: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149b84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149b88: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149b8c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149b8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149b90: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149b90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149b94: 0x2464c310  addiu       $a0, $v1, -0x3CF0
    ctx->pc = 0x149b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951696));
    // 0x149b98: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149B98u;
    SET_GPR_U32(ctx, 31, 0x149BA0u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149B98u, 0x149BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149BA0u;
label_149ba0:
    // 0x149ba0: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149ba4: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149ba4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149ba8: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149bac: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149bacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149bb0: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149bb4: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149bb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149bb8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149bbc: 0x2464c2d0  addiu       $a0, $v1, -0x3D30
    ctx->pc = 0x149bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951632));
    // 0x149bc0: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149BC0u;
    SET_GPR_U32(ctx, 31, 0x149BC8u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149BC0u, 0x149BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149BC8u;
label_149bc8:
    // 0x149bc8: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149bcc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149bccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149bd0: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149bd4: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149bd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149bd8: 0x3c0342c0  lui         $v1, 0x42C0
    ctx->pc = 0x149bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17088 << 16));
    // 0x149bdc: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149bdcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149be0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149be4: 0x2464c290  addiu       $a0, $v1, -0x3D70
    ctx->pc = 0x149be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951568));
    // 0x149be8: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149BE8u;
    SET_GPR_U32(ctx, 31, 0x149BF0u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149BE8u, 0x149BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149BF0u;
label_149bf0:
    // 0x149bf0: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149bf4: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149bf4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149bf8: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149bfc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149bfcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149c00: 0x3c0342b0  lui         $v1, 0x42B0
    ctx->pc = 0x149c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17072 << 16));
    // 0x149c04: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149c04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149c08: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149c08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149c0c: 0x2464c250  addiu       $a0, $v1, -0x3DB0
    ctx->pc = 0x149c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951504));
    // 0x149c10: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149C10u;
    SET_GPR_U32(ctx, 31, 0x149C18u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149C10u, 0x149C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149C18u;
label_149c18:
    // 0x149c18: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c1c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149c1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149c20: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c24: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149c24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149c28: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c2c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149c2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149c30: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149c30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149c34: 0x2464c210  addiu       $a0, $v1, -0x3DF0
    ctx->pc = 0x149c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951440));
    // 0x149c38: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149C38u;
    SET_GPR_U32(ctx, 31, 0x149C40u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149C38u, 0x149C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149C40u;
label_149c40:
    // 0x149c40: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c44: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149c44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149c48: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c4c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149c4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149c50: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c54: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149c54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149c58: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149c5c: 0x2464c1d0  addiu       $a0, $v1, -0x3E30
    ctx->pc = 0x149c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951376));
    // 0x149c60: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149C60u;
    SET_GPR_U32(ctx, 31, 0x149C68u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149C60u, 0x149C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149C68u;
label_149c68:
    // 0x149c68: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c6c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149c6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149c70: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c74: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149c74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149c78: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c7c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149c7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149c80: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149c84: 0x2464c190  addiu       $a0, $v1, -0x3E70
    ctx->pc = 0x149c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951312));
    // 0x149c88: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149C88u;
    SET_GPR_U32(ctx, 31, 0x149C90u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149C88u, 0x149C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149C90u;
label_149c90:
    // 0x149c90: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c94: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149c94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149c98: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149c9c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149c9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149ca0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149ca4: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149ca4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149ca8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149cac: 0x2464c150  addiu       $a0, $v1, -0x3EB0
    ctx->pc = 0x149cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951248));
    // 0x149cb0: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149CB0u;
    SET_GPR_U32(ctx, 31, 0x149CB8u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149CB0u, 0x149CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149CB8u;
label_149cb8:
    // 0x149cb8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149cbc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149cbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149cc0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149cc4: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149cc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149cc8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149ccc: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149cccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149cd0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149cd4: 0x2464c110  addiu       $a0, $v1, -0x3EF0
    ctx->pc = 0x149cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951184));
    // 0x149cd8: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149CD8u;
    SET_GPR_U32(ctx, 31, 0x149CE0u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149CD8u, 0x149CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149CE0u;
label_149ce0:
    // 0x149ce0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149ce4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149ce4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149ce8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149cec: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149cecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149cf0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149cf4: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149cf4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149cf8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149cfc: 0x2464c0d0  addiu       $a0, $v1, -0x3F30
    ctx->pc = 0x149cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951120));
    // 0x149d00: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149D00u;
    SET_GPR_U32(ctx, 31, 0x149D08u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149D00u, 0x149D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D08u;
label_149d08:
    // 0x149d08: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d0c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149d0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149d10: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d14: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149d14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149d18: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d1c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149d1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149d20: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149d24: 0x2464c090  addiu       $a0, $v1, -0x3F70
    ctx->pc = 0x149d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951056));
    // 0x149d28: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149D28u;
    SET_GPR_U32(ctx, 31, 0x149D30u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149D28u, 0x149D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D30u;
label_149d30:
    // 0x149d30: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d34: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149d34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149d38: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d3c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149d3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149d40: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d44: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149d44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149d48: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149d4c: 0x2464c050  addiu       $a0, $v1, -0x3FB0
    ctx->pc = 0x149d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950992));
    // 0x149d50: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149D50u;
    SET_GPR_U32(ctx, 31, 0x149D58u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149D50u, 0x149D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D58u;
label_149d58:
    // 0x149d58: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d5c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149d5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149d60: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d64: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149d64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149d68: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d6c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149d6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149d70: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149d74: 0x2464c490  addiu       $a0, $v1, -0x3B70
    ctx->pc = 0x149d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952080));
    // 0x149d78: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149D78u;
    SET_GPR_U32(ctx, 31, 0x149D80u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149D78u, 0x149D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149D80u;
label_149d80:
    // 0x149d80: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d84: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149d84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149d88: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d8c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149d8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149d90: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x149d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x149d94: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149d94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149d98: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149d9c: 0x2464c450  addiu       $a0, $v1, -0x3BB0
    ctx->pc = 0x149d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952016));
    // 0x149da0: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149DA0u;
    SET_GPR_U32(ctx, 31, 0x149DA8u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149DA0u, 0x149DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149DA8u;
label_149da8:
    // 0x149da8: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x149da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x149dac: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149dacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149db0: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x149db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x149db4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149db4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149db8: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x149db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x149dbc: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149dbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149dc0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149dc4: 0x2464c410  addiu       $a0, $v1, -0x3BF0
    ctx->pc = 0x149dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951952));
    // 0x149dc8: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149DC8u;
    SET_GPR_U32(ctx, 31, 0x149DD0u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149DC8u, 0x149DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149DD0u;
label_149dd0:
    // 0x149dd0: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x149dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x149dd4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x149dd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149dd8: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x149dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x149ddc: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x149ddcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149de0: 0x3c034280  lui         $v1, 0x4280
    ctx->pc = 0x149de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17024 << 16));
    // 0x149de4: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x149de4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x149de8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x149de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x149dec: 0x2464c3d0  addiu       $a0, $v1, -0x3C30
    ctx->pc = 0x149decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951888));
    // 0x149df0: 0xc052678  jal         func_1499E0
    ctx->pc = 0x149DF0u;
    SET_GPR_U32(ctx, 31, 0x149DF8u);
    ctx->pc = 0x1499E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499E0u, 0x149DF0u, 0x149DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149DF8u;
label_149df8:
    // 0x149df8: 0x3c033d8f  lui         $v1, 0x3D8F
    ctx->pc = 0x149df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15759 << 16));
    // 0x149dfc: 0x34635c29  ori         $v1, $v1, 0x5C29
    ctx->pc = 0x149dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)23593);
    // 0x149e00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x149e00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149e04: 0x0  nop
    ctx->pc = 0x149e04u;
    // NOP
    // 0x149e08: 0xe780886c  swc1        $f0, -0x7794($gp)
    ctx->pc = 0x149e08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936684), bits); }
    // 0x149e0c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149e0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149e10: 0x0  nop
    ctx->pc = 0x149e10u;
    // NOP
    // 0x149e14: 0xe7808870  swc1        $f0, -0x7790($gp)
    ctx->pc = 0x149e14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936688), bits); }
    // 0x149e18: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x149e18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149e1c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x149e1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x149e20: 0x3e00008  jr          $ra
    ctx->pc = 0x149E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149E28u;
    // 0x149e28: 0x0  nop
    ctx->pc = 0x149e28u;
    // NOP
    // 0x149e2c: 0x0  nop
    ctx->pc = 0x149e2cu;
    // NOP
    ctx->pc = 0x149e30u;
}
