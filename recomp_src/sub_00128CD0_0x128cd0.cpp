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

// Function: sub_00128CD0
// Address: 0x128cd0 - 0x128e40
void sub_00128CD0_0x128cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128CD0_0x128cd0");
#endif

    switch (ctx->pc) {
        case 0x128d10u: goto label_128d10;
        case 0x128d18u: goto label_128d18;
        case 0x128d88u: goto label_128d88;
        default: break;
    }

    ctx->pc = 0x128cd0u;

    // 0x128cd0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x128cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x128cd4: 0x7fbf0080  sq          $ra, 0x80($sp)
    ctx->pc = 0x128cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 31));
    // 0x128cd8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x128cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x128cdc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x128cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x128ce0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x128ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x128ce4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x128ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x128ce8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x128ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x128cec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x128cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x128cf0: 0x7080b628  paddub      $s6, $a0, $zero
    ctx->pc = 0x128cf0u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x128cf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x128cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x128cf8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x128cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x128cfc: 0x7100ae28  paddub      $s5, $t0, $zero
    ctx->pc = 0x128cfcu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x128d00: 0x7120a628  paddub      $s4, $t1, $zero
    ctx->pc = 0x128d00u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x128d04: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x128d04u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x128d08: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x128D08u;
    SET_GPR_U32(ctx, 31, 0x128D10u);
    ctx->pc = 0x128D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D08u;
    // 0x128d0c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x128D08u, 0x128D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D10u;
label_128d10:
    // 0x128d10: 0xc04a240  jal         func_128900
    ctx->pc = 0x128D10u;
    SET_GPR_U32(ctx, 31, 0x128D18u);
    ctx->pc = 0x128D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D10u;
    // 0x128d14: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x128D10u, 0x128D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D18u;
label_128d18:
    // 0x128d18: 0x27b00094  addiu       $s0, $sp, 0x94
    ctx->pc = 0x128d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x128d1c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x128d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128d20: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x128d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128d24: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x128d24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x128d28: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x128d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x128d2c: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x128d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128d30: 0xc7a50090  lwc1        $f5, 0x90($sp)
    ctx->pc = 0x128d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x128d34: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x128d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128d38: 0x46000982  mul.s       $f6, $f1, $f0
    ctx->pc = 0x128d38u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x128d3c: 0x27b300a8  addiu       $s3, $sp, 0xA8
    ctx->pc = 0x128d3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x128d40: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x128d40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x128d44: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x128d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128d48: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x128d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128d4c: 0x46042902  mul.s       $f4, $f5, $f4
    ctx->pc = 0x128d4cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x128d50: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x128d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x128d54: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x128d54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x128d58: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x128d58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x128d5c: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x128d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128d60: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x128d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128d64: 0x46062018  adda.s      $f4, $f6
    ctx->pc = 0x128d64u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[6]));
    // 0x128d68: 0x46021d1c  madd.s      $f20, $f3, $f2
    ctx->pc = 0x128d68u;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x128d6c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x128d6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x128d70: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x128d70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x128d74: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x128d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128d78: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x128d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128d7c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x128d7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x128d80: 0xc04a240  jal         func_128900
    ctx->pc = 0x128D80u;
    SET_GPR_U32(ctx, 31, 0x128D88u);
    ctx->pc = 0x128D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128D80u;
    // 0x128d84: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x128D80u, 0x128D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128D88u;
label_128d88:
    // 0x128d88: 0xc6050000  lwc1        $f5, 0x0($s0)
    ctx->pc = 0x128d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x128d8c: 0xc6a30004  lwc1        $f3, 0x4($s5)
    ctx->pc = 0x128d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128d90: 0xc7a60090  lwc1        $f6, 0x90($sp)
    ctx->pc = 0x128d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x128d94: 0xc6a90000  lwc1        $f9, 0x0($s5)
    ctx->pc = 0x128d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x128d98: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x128d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128d9c: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x128d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x128da0: 0xc6a20008  lwc1        $f2, 0x8($s5)
    ctx->pc = 0x128da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128da4: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x128da4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x128da8: 0xc7a800a0  lwc1        $f8, 0xA0($sp)
    ctx->pc = 0x128da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x128dac: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x128dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128db0: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x128db0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x128db4: 0x46032018  adda.s      $f4, $f3
    ctx->pc = 0x128db4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[3]));
    // 0x128db8: 0x4607109c  madd.s      $f2, $f2, $f7
    ctx->pc = 0x128db8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[7]));
    // 0x128dbc: 0x4602a0c1  sub.s       $f3, $f20, $f2
    ctx->pc = 0x128dbcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[2]);
    // 0x128dc0: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x128dc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x128dc4: 0x46064082  mul.s       $f2, $f8, $f6
    ctx->pc = 0x128dc4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[8], ctx->f[6]);
    // 0x128dc8: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x128dc8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x128dcc: 0x4607001c  madd.s      $f0, $f0, $f7
    ctx->pc = 0x128dccu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[7]));
    // 0x128dd0: 0x46001883  div.s       $f2, $f3, $f0
    ctx->pc = 0x128dd0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[3], ctx->f[0]); ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x128dd4: 0x46024002  mul.s       $f0, $f8, $f2
    ctx->pc = 0x128dd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[2]);
    // 0x128dd8: 0x46004800  add.s       $f0, $f9, $f0
    ctx->pc = 0x128dd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[9], ctx->f[0]);
    // 0x128ddc: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x128ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x128de0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x128de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128de4: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x128de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128de8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x128de8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x128dec: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x128decu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x128df0: 0xe6c00004  swc1        $f0, 0x4($s6)
    ctx->pc = 0x128df0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 4), bits); }
    // 0x128df4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x128df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128df8: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x128df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128dfc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x128dfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x128e00: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x128e00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x128e04: 0xe6c00008  swc1        $f0, 0x8($s6)
    ctx->pc = 0x128e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 8), bits); }
    // 0x128e08: 0x7bbf0080  lq          $ra, 0x80($sp)
    ctx->pc = 0x128e08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x128e0c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x128e0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x128e10: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x128e10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x128e14: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x128e14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x128e18: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x128e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x128e1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x128e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128e20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x128e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128e24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x128e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128e28: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x128e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x128e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x128E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128E2Cu;
        // 0x128e30: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128E34u;
    // 0x128e34: 0x0  nop
    ctx->pc = 0x128e34u;
    // NOP
    // 0x128e38: 0x0  nop
    ctx->pc = 0x128e38u;
    // NOP
    // 0x128e3c: 0x0  nop
    ctx->pc = 0x128e3cu;
    // NOP
    ctx->pc = 0x128e40u;
}
