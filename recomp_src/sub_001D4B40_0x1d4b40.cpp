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

// Function: sub_001D4B40
// Address: 0x1d4b40 - 0x1d4cf0
void sub_001D4B40_0x1d4b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4B40_0x1d4b40");
#endif

    switch (ctx->pc) {
        case 0x1d4ba4u: goto label_1d4ba4;
        case 0x1d4bd8u: goto label_1d4bd8;
        case 0x1d4bf8u: goto label_1d4bf8;
        case 0x1d4c78u: goto label_1d4c78;
        case 0x1d4c88u: goto label_1d4c88;
        case 0x1d4c9cu: goto label_1d4c9c;
        case 0x1d4cdcu: goto label_1d4cdc;
        default: break;
    }

    ctx->pc = 0x1d4b40u;

    // 0x1d4b40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d4b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d4b44: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d4b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d4b48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4b4c: 0xa3a40080  sb          $a0, 0x80($sp)
    ctx->pc = 0x1d4b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d4b50: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x1d4b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x1d4b54: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d4b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d4b58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4b58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4b5c: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1d4b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4b60: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d4b60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d4b64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d4b64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4b68: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1d4b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4b6c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1d4b6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d4b70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d4b70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4b74: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1d4b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4b78: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1d4b78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d4b7c: 0x3c0242b4  lui         $v0, 0x42B4
    ctx->pc = 0x1d4b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17076 << 16));
    // 0x1d4b80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d4b80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d4b84: 0x93a20080  lbu         $v0, 0x80($sp)
    ctx->pc = 0x1d4b84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4b88: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4B88u;
    {
        const bool branch_taken_0x1d4b88 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d4b88) {
            ctx->pc = 0x1D4BA4u;
            goto label_1d4ba4;
        }
    }
    ctx->pc = 0x1D4B90u;
    // 0x1d4b90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4b90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4b94: 0x0  nop
    ctx->pc = 0x1d4b94u;
    // NOP
    // 0x1d4b98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4b98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4b9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4B9Cu;
    {
        const bool branch_taken_0x1d4b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4b9c) {
            ctx->pc = 0x1D4BC0u;
            goto label_1d4bc0;
        }
    }
    ctx->pc = 0x1D4BA4u;
label_1d4ba4:
    // 0x1d4ba4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d4ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d4ba8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d4ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d4bac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d4bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d4bb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d4bb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4bb4: 0x0  nop
    ctx->pc = 0x1d4bb4u;
    // NOP
    // 0x1d4bb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4bb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4bbc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d4bbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d4bc0:
    // 0x1d4bc0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d4bc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d4bc4: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d4bc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1d4bc8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d4bc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d4bcc: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x1d4bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1d4bd0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D4BD0u;
    SET_GPR_U32(ctx, 31, 0x1D4BD8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D4BD0u, 0x1D4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4BD8u;
label_1d4bd8:
    // 0x1d4bd8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d4bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d4bdc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d4bdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d4be0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d4be0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d4be4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d4be4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1d4be8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d4be8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d4bec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d4becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4bf0: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D4BF0u;
    SET_GPR_U32(ctx, 31, 0x1D4BF8u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D4BF0u, 0x1D4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4BF8u;
label_1d4bf8:
    // 0x1d4bf8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D4BF8u;
    {
        const bool branch_taken_0x1d4bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4bf8) {
            ctx->pc = 0x1D4C1Cu;
            goto label_1d4c1c;
        }
    }
    ctx->pc = 0x1D4C00u;
    // 0x1d4c00: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1d4c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d4c04: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d4c04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d4c08: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1d4c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1d4c0c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d4c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d4c10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d4c10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d4c14: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d4c14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d4c18: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d4c18u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1d4c1c:
    // 0x1d4c1c: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x1d4c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4c20: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1d4c20u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4c24: 0x0  nop
    ctx->pc = 0x1d4c24u;
    // NOP
    // 0x1d4c28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4c28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d4c2c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d4c2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d4c30: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1d4c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1d4c34: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1d4c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4c38: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1d4c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d4c3c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d4c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d4c40: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d4c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d4c44: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d4c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4c48: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d4c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4c4c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d4c4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d4c50: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d4c50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d4c54: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d4c54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d4c58: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d4c58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d4c5c: 0x3c02c3b4  lui         $v0, 0xC3B4
    ctx->pc = 0x1d4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50100 << 16));
    // 0x1d4c60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d4c60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d4c64: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1d4c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1d4c68: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d4c68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d4c6c: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x1d4c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1d4c70: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D4C70u;
    SET_GPR_U32(ctx, 31, 0x1D4C78u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D4C70u, 0x1D4C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C78u;
label_1d4c78:
    // 0x1d4c78: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d4c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d4c7c: 0xc7ac007c  lwc1        $f12, 0x7C($sp)
    ctx->pc = 0x1d4c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d4c80: 0xc04a408  jal         func_129020
    ctx->pc = 0x1D4C80u;
    SET_GPR_U32(ctx, 31, 0x1D4C88u);
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x1D4C80u, 0x1D4C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C88u;
label_1d4c88:
    // 0x1d4c88: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1d4c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4c8c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d4c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d4c90: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d4c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d4c94: 0xc04a2ac  jal         func_128AB0
    ctx->pc = 0x1D4C94u;
    SET_GPR_U32(ctx, 31, 0x1D4C9Cu);
    ctx->pc = 0x128AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AB0u, 0x1D4C94u, 0x1D4C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C9Cu;
label_1d4c9c:
    // 0x1d4c9c: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1d4c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4ca0: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1d4ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d4ca4: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d4ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d4ca8: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d4ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d4cac: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d4cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4cb0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d4cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4cb4: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d4cb4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d4cb8: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d4cb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d4cbc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d4cbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d4cc0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d4cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d4cc4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4cc8: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1d4cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4ccc: 0x244500b0  addiu       $a1, $v0, 0xB0
    ctx->pc = 0x1d4cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1d4cd0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d4cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d4cd4: 0xc04a2ac  jal         func_128AB0
    ctx->pc = 0x1D4CD4u;
    SET_GPR_U32(ctx, 31, 0x1D4CDCu);
    ctx->pc = 0x128AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AB0u, 0x1D4CD4u, 0x1D4CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4CDCu;
label_1d4cdc:
    // 0x1d4cdc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d4cdcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4ce0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4ce4: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x1d4ce4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d4ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4CF0u;
}
