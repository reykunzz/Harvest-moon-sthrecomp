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

// Function: sub_0013DC60
// Address: 0x13dc60 - 0x13de10
void sub_0013DC60_0x13dc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DC60_0x13dc60");
#endif

    switch (ctx->pc) {
        case 0x13dd20u: goto label_13dd20;
        case 0x13dd68u: goto label_13dd68;
        case 0x13ddd8u: goto label_13ddd8;
        case 0x13de00u: goto label_13de00;
        default: break;
    }

    ctx->pc = 0x13dc60u;

    // 0x13dc60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13dc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13dc64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13dc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13dc68: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x13dc68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x13dc6c: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x13dc6cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x13dc70: 0xe7ad0028  swc1        $f13, 0x28($sp)
    ctx->pc = 0x13dc70u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x13dc74: 0xe7ae0030  swc1        $f14, 0x30($sp)
    ctx->pc = 0x13dc74u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x13dc78: 0xe7af0038  swc1        $f15, 0x38($sp)
    ctx->pc = 0x13dc78u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x13dc7c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13dc7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dc80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13dc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13dc84: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13dc84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13dc88: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13dc8c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13dc90: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dc94: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x13dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13dc98: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x13dc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x13dc9c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x13dc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x13dca0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x13dca0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x13dca4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13dca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13dca8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13dca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13dcac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13dcb0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13dcb4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13dcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dcb8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13dcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13dcbc: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x13dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x13dcc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x13dcc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13dcc4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13dcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x13dcc8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13dcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13dccc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13dcccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13dcd0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13dcd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dcd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13dcd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13dcd8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13dcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13dcdc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13dce0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13dce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13dce4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dce8: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x13dce8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x13dcec: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x13dcecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13dcf0: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x13dcf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13dcf4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13dcf4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13dcf8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13dcf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dcfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13dcfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13dd00: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13dd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13dd04: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13dd08: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13dd0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dd10: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x13dd10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x13dd14: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x13dd14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13dd18: 0xc047406  jal         func_11D018
    ctx->pc = 0x13DD18u;
    SET_GPR_U32(ctx, 31, 0x13DD20u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x13DD18u, 0x13DD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD20u;
label_13dd20:
    // 0x13dd20: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13dd20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dd24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dd24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dd28: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dd28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dd2c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dd30: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dd34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dd38: 0xa4620048  sh          $v0, 0x48($v1)
    ctx->pc = 0x13dd38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x13dd3c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x13dd3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13dd40: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13dd40u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13dd44: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x13dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x13dd48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13dd48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13dd4c: 0x0  nop
    ctx->pc = 0x13dd4cu;
    // NOP
    // 0x13dd50: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x13dd50u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13dd54: 0x0  nop
    ctx->pc = 0x13dd54u;
    // NOP
    // 0x13dd58: 0x0  nop
    ctx->pc = 0x13dd58u;
    // NOP
    // 0x13dd5c: 0x0  nop
    ctx->pc = 0x13dd5cu;
    // NOP
    // 0x13dd60: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x13DD60u;
    SET_GPR_U32(ctx, 31, 0x13DD68u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x13DD60u, 0x13DD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DD68u;
label_13dd68:
    // 0x13dd68: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x13dd68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dd6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dd6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dd70: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dd70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dd74: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dd74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dd78: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dd7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13dd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dd80: 0xa4620058  sh          $v0, 0x58($v1)
    ctx->pc = 0x13dd80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x13dd84: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x13dd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13dd88: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13dd88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13dd8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13dd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13dd90: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13dd90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13dd94: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13dd98: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13dd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13dd9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13dda0: 0xe440005c  swc1        $f0, 0x5C($v0)
    ctx->pc = 0x13dda0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 92), bits); }
    // 0x13dda4: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x13dda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13dda8: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13dda8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13ddac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13ddacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13ddb0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13ddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13ddb4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13ddb8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13ddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13ddbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13ddbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13ddc0: 0xe4400060  swc1        $f0, 0x60($v0)
    ctx->pc = 0x13ddc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 96), bits); }
    // 0x13ddc4: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x13ddc4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13ddc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13ddc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ddcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x13ddccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ddd0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x13DDD0u;
    SET_GPR_U32(ctx, 31, 0x13DDD8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x13DDD0u, 0x13DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DDD8u;
label_13ddd8:
    // 0x13ddd8: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x13ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x13dddc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13dddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13dde0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x13dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x13dde4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x13dde4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x13dde8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x13dde8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x13ddec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x13ddecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x13ddf0: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x13ddf0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13ddf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13ddf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ddf8: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x13DDF8u;
    SET_GPR_U32(ctx, 31, 0x13DE00u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x13DDF8u, 0x13DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DE00u;
label_13de00:
    // 0x13de00: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13de00u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13de04: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13de04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13de08: 0x3e00008  jr          $ra
    ctx->pc = 0x13DE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DE10u;
}
