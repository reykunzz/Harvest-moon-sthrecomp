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

// Function: sub_001ECCF0
// Address: 0x1eccf0 - 0x1ed020
void sub_001ECCF0_0x1eccf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECCF0_0x1eccf0");
#endif

    switch (ctx->pc) {
        case 0x1ecd78u: goto label_1ecd78;
        case 0x1ecf04u: goto label_1ecf04;
        case 0x1ecf20u: goto label_1ecf20;
        case 0x1ecfe8u: goto label_1ecfe8;
        case 0x1ed004u: goto label_1ed004;
        default: break;
    }

    ctx->pc = 0x1eccf0u;

    // 0x1eccf0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1eccf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1eccf4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1eccf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1eccf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1eccf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1eccfc: 0xa7a40090  sh          $a0, 0x90($sp)
    ctx->pc = 0x1eccfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ecd00: 0xa7a50098  sh          $a1, 0x98($sp)
    ctx->pc = 0x1ecd00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ecd04: 0xe7ac00a0  swc1        $f12, 0xA0($sp)
    ctx->pc = 0x1ecd04u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1ecd08: 0xe7ad00a8  swc1        $f13, 0xA8($sp)
    ctx->pc = 0x1ecd08u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1ecd0c: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ecd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecd10: 0x8c640030  lw          $a0, 0x30($v1)
    ctx->pc = 0x1ecd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1ecd14: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1ecd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ecd18: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1ecd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ecd1c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1ecd1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ecd20: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1ecd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecd24: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1ecd24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecd28: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1ecd28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1ecd2c: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1ecd2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1ecd30: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1ecd30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1ecd34: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1ecd34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1ecd38: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1ecd38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecd3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ecd3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecd40: 0x0  nop
    ctx->pc = 0x1ecd40u;
    // NOP
    // 0x1ecd44: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ecd44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecd48: 0x0  nop
    ctx->pc = 0x1ecd48u;
    // NOP
    // 0x1ecd4c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1ECD4Cu;
    {
        const bool branch_taken_0x1ecd4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ecd4c) {
            ctx->pc = 0x1ECD70u;
            goto label_1ecd70;
        }
    }
    ctx->pc = 0x1ECD54u;
    // 0x1ecd54: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x1ecd54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecd58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ecd58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ecd5c: 0x0  nop
    ctx->pc = 0x1ecd5cu;
    // NOP
    // 0x1ecd60: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ecd60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ecd64: 0x0  nop
    ctx->pc = 0x1ecd64u;
    // NOP
    // 0x1ecd68: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECD68u;
    {
        const bool branch_taken_0x1ecd68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ecd68) {
            ctx->pc = 0x1ECD78u;
            goto label_1ecd78;
        }
    }
    ctx->pc = 0x1ECD70u;
label_1ecd70:
    // 0x1ecd70: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x1ECD70u;
    {
        const bool branch_taken_0x1ecd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecd70) {
            ctx->pc = 0x1ED004u;
            goto label_1ed004;
        }
    }
    ctx->pc = 0x1ECD78u;
label_1ecd78:
    // 0x1ecd78: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecd7c: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ecd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ecd80: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1ecd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecd84: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1ecd84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1ecd88: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1ecd88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1ecd8c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1ecd8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1ecd90: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1ecd90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ecd94: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecd98: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ecd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ecd9c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ecd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecda0: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ecda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecda4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ecda4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ecda8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1ecda8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1ecdac: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecdb0: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ecdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ecdb4: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1ecdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecdb8: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ecdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecdbc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ecdbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ecdc0: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1ecdc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1ecdc4: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecdc8: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ecdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ecdcc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ecdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecdd0: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ecdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecdd4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ecdd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ecdd8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1ecdd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1ecddc: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecde0: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ecde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ecde4: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1ecde4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ecde8: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ecde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ecdec: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ecdecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ecdf0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1ecdf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1ecdf4: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ecdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecdf8: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ecdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ecdfc: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ecdfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ece00: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ece00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ece04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ece04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ece08: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1ece08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1ece0c: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ece0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ece10: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ece10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ece14: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1ece14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ece18: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ece18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ece1c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ece1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ece20: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1ece20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1ece24: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ece24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ece28: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ece28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ece2c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ece2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ece30: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x1ece30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ece34: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ece34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ece38: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1ece38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1ece3c: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ece3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ece40: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1ece40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1ece44: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1ece44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ece48: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x1ece48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ece4c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ece4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ece50: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1ece50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1ece54: 0x8f848b1c  lw          $a0, -0x74E4($gp)
    ctx->pc = 0x1ece54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ece58: 0x87a20090  lh          $v0, 0x90($sp)
    ctx->pc = 0x1ece58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ece5c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1ece5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ece60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ece60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ece64: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ece64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ece68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ece68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ece6c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ece6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ece70: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x1ece70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1ece74: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1ece74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ece78: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1ece78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1ece7c: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1ece7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1ece80: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1ece80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1ece84: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ece84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ece88: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ece88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ece8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ece8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ece90: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1ece90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1ece94: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ece94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ece98: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1ece98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1ece9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ece9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ecea0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ecea4: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1ecea4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ecea8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ecea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eceac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1eceacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eceb0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1eceb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eceb4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1eceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1eceb8: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1eceb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ecebc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ecebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecec0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1ecec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1ecec4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1ecec4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecec8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ececc: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ececcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1eced0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eced0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eced4: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1eced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1eced8: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1eced8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecedc: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1ecedcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ecee0: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x1ecee0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ecee4: 0x27aa0060  addiu       $t2, $sp, 0x60
    ctx->pc = 0x1ecee4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ecee8: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x1ecee8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1eceec: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x1eceecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ecef0: 0xc60d0014  lwc1        $f13, 0x14($s0)
    ctx->pc = 0x1ecef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ecef4: 0xc60e0018  lwc1        $f14, 0x18($s0)
    ctx->pc = 0x1ecef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ecef8: 0xc60f001c  lwc1        $f15, 0x1C($s0)
    ctx->pc = 0x1ecef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1ecefc: 0xc077974  jal         func_1DE5D0
    ctx->pc = 0x1ECEFCu;
    SET_GPR_U32(ctx, 31, 0x1ECF04u);
    ctx->pc = 0x1DE5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5D0u, 0x1ECEFCu, 0x1ECF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF04u;
label_1ecf04:
    // 0x1ecf04: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ecf08: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ecf08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ecf0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ecf0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecf10: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1ecf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1ecf14: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ecf14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecf18: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1ECF18u;
    SET_GPR_U32(ctx, 31, 0x1ECF20u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1ECF18u, 0x1ECF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECF20u;
label_1ecf20:
    // 0x1ecf20: 0x87a30098  lh          $v1, 0x98($sp)
    ctx->pc = 0x1ecf20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1ecf24: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1ecf24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ecf28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ecf28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ecf2c: 0x28610000  slti        $at, $v1, 0x0
    ctx->pc = 0x1ecf2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1ecf30: 0x14200034  bnez        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x1ECF30u;
    {
        const bool branch_taken_0x1ecf30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecf30) {
            ctx->pc = 0x1ED004u;
            goto label_1ed004;
        }
    }
    ctx->pc = 0x1ECF38u;
    // 0x1ecf38: 0x8f848b1c  lw          $a0, -0x74E4($gp)
    ctx->pc = 0x1ecf38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ecf3c: 0x87a20098  lh          $v0, 0x98($sp)
    ctx->pc = 0x1ecf3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1ecf40: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1ecf40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ecf44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ecf44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ecf48: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ecf48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ecf4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ecf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ecf50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ecf50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ecf54: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x1ecf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1ecf58: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1ecf58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ecf5c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1ecf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1ecf60: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1ecf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1ecf64: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1ecf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1ecf68: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecf68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ecf6c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ecf6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ecf70: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ecf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecf74: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1ecf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1ecf78: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ecf78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecf7c: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1ecf7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1ecf80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ecf80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ecf84: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ecf88: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1ecf88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ecf8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ecf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecf90: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ecf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ecf94: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1ecf94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecf98: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ecf9c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x1ecf9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ecfa0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ecfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecfa4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1ecfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1ecfa8: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1ecfa8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecfac: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecfacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ecfb0: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x1ecfb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1ecfb4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ecfb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecfb8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1ecfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1ecfbc: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1ecfbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecfc0: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1ecfc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ecfc4: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x1ecfc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ecfc8: 0x27aa0060  addiu       $t2, $sp, 0x60
    ctx->pc = 0x1ecfc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ecfcc: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x1ecfccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ecfd0: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x1ecfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ecfd4: 0xc60d0014  lwc1        $f13, 0x14($s0)
    ctx->pc = 0x1ecfd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1ecfd8: 0xc60e0018  lwc1        $f14, 0x18($s0)
    ctx->pc = 0x1ecfd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ecfdc: 0xc60f001c  lwc1        $f15, 0x1C($s0)
    ctx->pc = 0x1ecfdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1ecfe0: 0xc077974  jal         func_1DE5D0
    ctx->pc = 0x1ECFE0u;
    SET_GPR_U32(ctx, 31, 0x1ECFE8u);
    ctx->pc = 0x1DE5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5D0u, 0x1ECFE0u, 0x1ECFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECFE8u;
label_1ecfe8:
    // 0x1ecfe8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ecfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ecfec: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ecfecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ecff0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ecff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecff4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1ecff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1ecff8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ecff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ecffc: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1ECFFCu;
    SET_GPR_U32(ctx, 31, 0x1ED004u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1ECFFCu, 0x1ED004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED004u;
label_1ed004:
    // 0x1ed004: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1ed004u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed008: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ed008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed00c: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x1ed00cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ed010: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED018u;
    // 0x1ed018: 0x0  nop
    ctx->pc = 0x1ed018u;
    // NOP
    // 0x1ed01c: 0x0  nop
    ctx->pc = 0x1ed01cu;
    // NOP
    ctx->pc = 0x1ed020u;
}
