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

// Function: sub_001D7E60
// Address: 0x1d7e60 - 0x1d7ff0
void sub_001D7E60_0x1d7e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7E60_0x1d7e60");
#endif

    switch (ctx->pc) {
        case 0x1d7f00u: goto label_1d7f00;
        case 0x1d7f54u: goto label_1d7f54;
        case 0x1d7fb0u: goto label_1d7fb0;
        case 0x1d7fd4u: goto label_1d7fd4;
        default: break;
    }

    ctx->pc = 0x1d7e60u;

    // 0x1d7e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d7e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d7e64: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d7e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d7e68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d7e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d7e6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7e6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7e70: 0x0  nop
    ctx->pc = 0x1d7e70u;
    // NOP
    // 0x1d7e74: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d7e74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d7e78: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7e78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7e7c: 0x0  nop
    ctx->pc = 0x1d7e7cu;
    // NOP
    // 0x1d7e80: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d7e80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1d7e84: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7e88: 0x906301b7  lbu         $v1, 0x1B7($v1)
    ctx->pc = 0x1d7e88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 439)));
    // 0x1d7e8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d7e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d7e90: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1D7E90u;
    {
        const bool branch_taken_0x1d7e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e90) {
            ctx->pc = 0x1D7FD4u;
            goto label_1d7fd4;
        }
    }
    ctx->pc = 0x1D7E98u;
    // 0x1d7e98: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7e9c: 0x904201b7  lbu         $v0, 0x1B7($v0)
    ctx->pc = 0x1d7e9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 439)));
    // 0x1d7ea0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d7ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7ea4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d7ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d7ea8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d7ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d7eac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d7eacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d7eb0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d7eb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d7eb4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d7eb4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1d7eb8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7ebc: 0x904201b6  lbu         $v0, 0x1B6($v0)
    ctx->pc = 0x1d7ebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 438)));
    // 0x1d7ec0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d7ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7ec4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d7ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d7ec8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1d7ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1d7ecc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d7eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7ed0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d7ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7ed4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7ed8: 0xa04301b6  sb          $v1, 0x1B6($v0)
    ctx->pc = 0x1d7ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 438), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d7edc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7ee0: 0x904201b6  lbu         $v0, 0x1B6($v0)
    ctx->pc = 0x1d7ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 438)));
    // 0x1d7ee4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7EE4u;
    {
        const bool branch_taken_0x1d7ee4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d7ee4) {
            ctx->pc = 0x1D7F00u;
            goto label_1d7f00;
        }
    }
    ctx->pc = 0x1D7EECu;
    // 0x1d7eec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d7eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7ef0: 0x0  nop
    ctx->pc = 0x1d7ef0u;
    // NOP
    // 0x1d7ef4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d7ef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d7ef8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7EF8u;
    {
        const bool branch_taken_0x1d7ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7ef8) {
            ctx->pc = 0x1D7F1Cu;
            goto label_1d7f1c;
        }
    }
    ctx->pc = 0x1D7F00u;
label_1d7f00:
    // 0x1d7f00: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d7f00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d7f04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d7f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d7f08: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d7f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d7f0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d7f0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7f10: 0x0  nop
    ctx->pc = 0x1d7f10u;
    // NOP
    // 0x1d7f14: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d7f14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d7f18: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d7f18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d7f1c:
    // 0x1d7f1c: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x1d7f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x1d7f20: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d7f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d7f24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d7f24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7f28: 0x0  nop
    ctx->pc = 0x1d7f28u;
    // NOP
    // 0x1d7f2c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d7f2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d7f30: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d7f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d7f34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d7f34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7f38: 0x0  nop
    ctx->pc = 0x1d7f38u;
    // NOP
    // 0x1d7f3c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d7f3cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d7f40: 0x0  nop
    ctx->pc = 0x1d7f40u;
    // NOP
    // 0x1d7f44: 0x0  nop
    ctx->pc = 0x1d7f44u;
    // NOP
    // 0x1d7f48: 0x0  nop
    ctx->pc = 0x1d7f48u;
    // NOP
    // 0x1d7f4c: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D7F4Cu;
    SET_GPR_U32(ctx, 31, 0x1D7F54u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D7F4Cu, 0x1D7F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7F54u;
label_1d7f54:
    // 0x1d7f54: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7f54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d7f58: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1d7f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1d7f5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d7f5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7f60: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7f64: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d7f64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d7f68: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d7f6c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d7f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d7f70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d7f70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d7f74: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d7f74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d7f78: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7F78u;
    {
        const bool branch_taken_0x1d7f78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7f78) {
            ctx->pc = 0x1D7F8Cu;
            goto label_1d7f8c;
        }
    }
    ctx->pc = 0x1D7F80u;
    // 0x1d7f80: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7f84: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d7f84u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d7f88: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7f88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1d7f8c:
    // 0x1d7f8c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d7f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d7f90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d7f90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d7f94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d7f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d7f98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7F98u;
    {
        const bool branch_taken_0x1d7f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7f98) {
            ctx->pc = 0x1D7FB0u;
            goto label_1d7fb0;
        }
    }
    ctx->pc = 0x1D7FA0u;
    // 0x1d7fa0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7fa4: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1d7fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1d7fa8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7FA8u;
    {
        const bool branch_taken_0x1d7fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7fa8) {
            ctx->pc = 0x1D7FBCu;
            goto label_1d7fbc;
        }
    }
    ctx->pc = 0x1D7FB0u;
label_1d7fb0:
    // 0x1d7fb0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7fb4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d7fb4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d7fb8: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d7fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_1d7fbc:
    // 0x1d7fbc: 0x10263c  dsll32      $a0, $s0, 24
    ctx->pc = 0x1d7fbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1d7fc0: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1d7fc0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1d7fc4: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1d7fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d7fc8: 0xc7ad002c  lwc1        $f13, 0x2C($sp)
    ctx->pc = 0x1d7fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d7fcc: 0xc075ffc  jal         func_1D7FF0
    ctx->pc = 0x1D7FCCu;
    SET_GPR_U32(ctx, 31, 0x1D7FD4u);
    ctx->pc = 0x1D7FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FF0u, 0x1D7FCCu, 0x1D7FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7FD4u;
label_1d7fd4:
    // 0x1d7fd4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d7fd4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7fd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7fdc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d7fdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d7fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7FE8u;
    // 0x1d7fe8: 0x0  nop
    ctx->pc = 0x1d7fe8u;
    // NOP
    // 0x1d7fec: 0x0  nop
    ctx->pc = 0x1d7fecu;
    // NOP
    ctx->pc = 0x1d7ff0u;
}
