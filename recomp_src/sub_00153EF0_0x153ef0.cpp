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

// Function: sub_00153EF0
// Address: 0x153ef0 - 0x154110
void sub_00153EF0_0x153ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153EF0_0x153ef0");
#endif

    switch (ctx->pc) {
        case 0x153f80u: goto label_153f80;
        case 0x153f90u: goto label_153f90;
        case 0x153f9cu: goto label_153f9c;
        case 0x154054u: goto label_154054;
        case 0x154090u: goto label_154090;
        default: break;
    }

    ctx->pc = 0x153ef0u;

    // 0x153ef0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x153ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x153ef4: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x153ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x153ef8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x153ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x153efc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x153efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x153f00: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x153f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x153f04: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x153f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x153f08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x153f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x153f0c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x153f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x153f10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x153f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x153f14: 0x240200ce  addiu       $v0, $zero, 0xCE
    ctx->pc = 0x153f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    // 0x153f18: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x153f18u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x153f1c: 0x2402026b  addiu       $v0, $zero, 0x26B
    ctx->pc = 0x153f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 619));
    // 0x153f20: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x153f20u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x153f24: 0x240207db  addiu       $v0, $zero, 0x7DB
    ctx->pc = 0x153f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2011));
    // 0x153f28: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x153f28u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x153f2c: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x153f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x153f30: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x153f30u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x153f34: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x153f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x153f38: 0x34426800  ori         $v0, $v0, 0x6800
    ctx->pc = 0x153f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26624);
    // 0x153f3c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x153f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x153f40: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x153f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x153f44: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x153f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x153f48: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x153f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x153f4c: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x153f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x153f50: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x153f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x153f54: 0x244557c0  addiu       $a1, $v0, 0x57C0
    ctx->pc = 0x153f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 22464));
    // 0x153f58: 0x72802628  paddub      $a0, $s4, $zero
    ctx->pc = 0x153f58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x153f5c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x153f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x153f60: 0x3446b000  ori         $a2, $v0, 0xB000
    ctx->pc = 0x153f60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x153f64: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x153f64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x153f68: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x153f68u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153f6c: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x153f6cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153f70: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x153f70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x153f74: 0x240b0100  addiu       $t3, $zero, 0x100
    ctx->pc = 0x153f74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x153f78: 0xc047934  jal         func_11E4D0
    ctx->pc = 0x153F78u;
    SET_GPR_U32(ctx, 31, 0x153F80u);
    ctx->pc = 0x11E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E4D0u, 0x153F78u, 0x153F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F80u;
label_153f80:
    // 0x153f80: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x153f80u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153f84: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x153f84u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153f88: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x153F88u;
    {
        const bool branch_taken_0x153f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153f88) {
            ctx->pc = 0x1540B8u;
            goto label_1540b8;
        }
    }
    ctx->pc = 0x153F90u;
label_153f90:
    // 0x153f90: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x153f90u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x153f94: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x153F94u;
    {
        const bool branch_taken_0x153f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x153f94) {
            ctx->pc = 0x1540A0u;
            goto label_1540a0;
        }
    }
    ctx->pc = 0x153F9Cu;
label_153f9c:
    // 0x153f9c: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x153f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x153fa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x153fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x153fa4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x153fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x153fa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x153fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x153fac: 0x0  nop
    ctx->pc = 0x153facu;
    // NOP
    // 0x153fb0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x153fb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x153fb4: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x153fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x153fb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x153fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x153fbc: 0x0  nop
    ctx->pc = 0x153fbcu;
    // NOP
    // 0x153fc0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x153fc0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x153fc4: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x153fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x153fc8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x153fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x153fcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x153fccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x153fd0: 0x0  nop
    ctx->pc = 0x153fd0u;
    // NOP
    // 0x153fd4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x153fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x153fd8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x153fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x153fdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x153fdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x153fe0: 0x0  nop
    ctx->pc = 0x153fe0u;
    // NOP
    // 0x153fe4: 0x46000b43  div.s       $f13, $f1, $f0
    ctx->pc = 0x153fe4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x153fe8: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x153fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x153fec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x153fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x153ff0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x153ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x153ff4: 0x0  nop
    ctx->pc = 0x153ff4u;
    // NOP
    // 0x153ff8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x153ff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x153ffc: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x153ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x154000: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x154000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x154004: 0x0  nop
    ctx->pc = 0x154004u;
    // NOP
    // 0x154008: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x154008u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x15400c: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x15400cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x154010: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x154010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x154014: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x154014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x154018: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x154018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15401c: 0x0  nop
    ctx->pc = 0x15401cu;
    // NOP
    // 0x154020: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x154020u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x154024: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x154024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x154028: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x154028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15402c: 0x0  nop
    ctx->pc = 0x15402cu;
    // NOP
    // 0x154030: 0x46000bc3  div.s       $f15, $f1, $f0
    ctx->pc = 0x154030u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[15] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x154034: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x154034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x154038: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x154038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15403c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15403cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x154040: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x154040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154044: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x154044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x154048: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x154048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x15404c: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x15404Cu;
    SET_GPR_U32(ctx, 31, 0x154054u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x15404Cu, 0x154054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154054u;
label_154054:
    // 0x154054: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x154054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x154058: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x154058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15405c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15405cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x154060: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x154060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154064: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x154064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x154068: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x154068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15406c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15406cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x154070: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x154070u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154074: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x154074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x154078: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x154078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x15407c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15407cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x154080: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x154080u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x154084: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x154084u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x154088: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x154088u;
    SET_GPR_U32(ctx, 31, 0x154090u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x154088u, 0x154090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154090u;
label_154090:
    // 0x154090: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x154090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x154094: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x154094u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x154098: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x154098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x15409c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x15409cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1540a0:
    // 0x1540a0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x1540a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1540a4: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x1540a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1540a8: 0x1460ffbc  bnez        $v1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1540A8u;
    {
        const bool branch_taken_0x1540a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1540a8) {
            ctx->pc = 0x153F9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153f9c;
        }
    }
    ctx->pc = 0x1540B0u;
    // 0x1540b0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1540b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1540b4: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1540b4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1540b8:
    // 0x1540b8: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x1540b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1540bc: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x1540bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1540c0: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1540C0u;
    {
        const bool branch_taken_0x1540c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1540c0) {
            ctx->pc = 0x153F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153f90;
        }
    }
    ctx->pc = 0x1540C8u;
    // 0x1540c8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1540c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1540cc: 0x94234010  lhu         $v1, 0x4010($at)
    ctx->pc = 0x1540ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x834010u));
    // 0x1540d0: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x1540d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x1540d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1540d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1540d8: 0xa4234010  sh          $v1, 0x4010($at)
    ctx->pc = 0x1540d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x834010u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x834010u, _value); } while (0);
    // 0x1540dc: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1540dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1540e0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1540e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1540e4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1540e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1540e8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1540e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1540ec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1540ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1540f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1540f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1540f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1540f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1540f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1540f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1540fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x1540fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x154100: 0x3e00008  jr          $ra
    ctx->pc = 0x154100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154108u;
    // 0x154108: 0x0  nop
    ctx->pc = 0x154108u;
    // NOP
    // 0x15410c: 0x0  nop
    ctx->pc = 0x15410cu;
    // NOP
    ctx->pc = 0x154110u;
}
