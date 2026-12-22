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

// Function: sub_00223E10
// Address: 0x223e10 - 0x224040
void sub_00223E10_0x223e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223E10_0x223e10");
#endif

    switch (ctx->pc) {
        case 0x223e70u: goto label_223e70;
        case 0x223eb4u: goto label_223eb4;
        case 0x223ef8u: goto label_223ef8;
        case 0x223f3cu: goto label_223f3c;
        case 0x223f78u: goto label_223f78;
        case 0x223fa0u: goto label_223fa0;
        case 0x223fa8u: goto label_223fa8;
        case 0x223fecu: goto label_223fec;
        case 0x224030u: goto label_224030;
        default: break;
    }

    ctx->pc = 0x223e10u;

    // 0x223e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x223e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x223e14: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x223e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x223e18: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x223e18u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x223e1c: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x223e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x223e20: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x223e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x223e24: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x223e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x223e28: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x223e28u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x223e2c: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x223e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x223e30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223e34: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223e38: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x223e38u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223e3c: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x223e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x223e40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223e44: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223e48: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x223e48u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223e4c: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x223e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x223e50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223e54: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223e58: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x223e58u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223e5c: 0x0  nop
    ctx->pc = 0x223e5cu;
    // NOP
    // 0x223e60: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223e64: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x223e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x223e68: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x223E68u;
    SET_GPR_U32(ctx, 31, 0x223E70u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x223E68u, 0x223E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223E70u;
label_223e70:
    // 0x223e70: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x223e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x223e74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223e78: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223e7c: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x223e7cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223e80: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x223e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x223e84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223e84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223e88: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223e8c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x223e8cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223e90: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x223e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x223e94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223e98: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223e9c: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x223e9cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223ea0: 0x0  nop
    ctx->pc = 0x223ea0u;
    // NOP
    // 0x223ea4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223ea8: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x223ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x223eac: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x223EACu;
    SET_GPR_U32(ctx, 31, 0x223EB4u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x223EACu, 0x223EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223EB4u;
label_223eb4:
    // 0x223eb4: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x223eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x223eb8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223ebc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223ec0: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x223ec0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223ec4: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x223ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x223ec8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223ec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223ecc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223ed0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x223ed0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223ed4: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x223ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x223ed8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223edc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223ee0: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x223ee0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223ee4: 0x0  nop
    ctx->pc = 0x223ee4u;
    // NOP
    // 0x223ee8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223eec: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x223eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x223ef0: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x223EF0u;
    SET_GPR_U32(ctx, 31, 0x223EF8u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x223EF0u, 0x223EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223EF8u;
label_223ef8:
    // 0x223ef8: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x223ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x223efc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223efcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223f00: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223f04: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x223f04u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223f08: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x223f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x223f0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223f0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223f10: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223f14: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x223f14u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223f18: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x223f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x223f1c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223f1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223f20: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223f24: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x223f24u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223f28: 0x0  nop
    ctx->pc = 0x223f28u;
    // NOP
    // 0x223f2c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223f30: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x223f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x223f34: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x223F34u;
    SET_GPR_U32(ctx, 31, 0x223F3Cu);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x223F34u, 0x223F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223F3Cu;
label_223f3c:
    // 0x223f3c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x223f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x223f40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x223f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x223f44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223f48: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x223F48u;
    {
        const bool branch_taken_0x223f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x223f48) {
            ctx->pc = 0x223FA8u;
            goto label_223fa8;
        }
    }
    ctx->pc = 0x223F50u;
    // 0x223f50: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x223f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x223f54: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x223f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223f58: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x223f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x223f5c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x223f5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x223f60: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x223f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x223f64: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x223f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x223f68: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223f6c: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x223f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x223f70: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x223F70u;
    SET_GPR_U32(ctx, 31, 0x223F78u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x223F70u, 0x223F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223F78u;
label_223f78:
    // 0x223f78: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x223f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x223f7c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x223f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x223f80: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x223f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x223f84: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x223f84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223f88: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x223f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x223f8c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x223f8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x223f90: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223f94: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x223f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x223f98: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x223F98u;
    SET_GPR_U32(ctx, 31, 0x223FA0u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x223F98u, 0x223FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223FA0u;
label_223fa0:
    // 0x223fa0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x223FA0u;
    {
        const bool branch_taken_0x223fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223fa0) {
            ctx->pc = 0x224030u;
            goto label_224030;
        }
    }
    ctx->pc = 0x223FA8u;
label_223fa8:
    // 0x223fa8: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x223fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x223fac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223fb0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223fb4: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x223fb4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223fb8: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x223fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x223fbc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223fbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223fc0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223fc4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x223fc4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223fc8: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x223fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x223fcc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223fccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223fd0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223fd4: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x223fd4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223fd8: 0x0  nop
    ctx->pc = 0x223fd8u;
    // NOP
    // 0x223fdc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223fe0: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x223fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x223fe4: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x223FE4u;
    SET_GPR_U32(ctx, 31, 0x223FECu);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x223FE4u, 0x223FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223FECu;
label_223fec:
    // 0x223fec: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x223fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x223ff0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x223ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x223ff4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x223ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x223ff8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x223ff8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x223ffc: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x223ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x224000: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x224000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x224004: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x224004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x224008: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x224008u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x22400c: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x22400cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x224010: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x224010u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x224014: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x224014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x224018: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x224018u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x22401c: 0x0  nop
    ctx->pc = 0x22401cu;
    // NOP
    // 0x224020: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x224020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x224024: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x224024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x224028: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x224028u;
    SET_GPR_U32(ctx, 31, 0x224030u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x224028u, 0x224030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224030u;
label_224030:
    // 0x224030: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x224030u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224034: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x224034u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x224038: 0x3e00008  jr          $ra
    ctx->pc = 0x224038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224040u;
}
