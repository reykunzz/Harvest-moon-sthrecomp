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

// Function: sub_001D3C20
// Address: 0x1d3c20 - 0x1d40c0
void sub_001D3C20_0x1d3c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3C20_0x1d3c20");
#endif

    switch (ctx->pc) {
        case 0x1d3c50u: goto label_1d3c50;
        case 0x1d3ce0u: goto label_1d3ce0;
        case 0x1d3ce8u: goto label_1d3ce8;
        case 0x1d3d58u: goto label_1d3d58;
        case 0x1d3d6cu: goto label_1d3d6c;
        case 0x1d3d98u: goto label_1d3d98;
        case 0x1d3df0u: goto label_1d3df0;
        case 0x1d3e10u: goto label_1d3e10;
        case 0x1d3e24u: goto label_1d3e24;
        case 0x1d3e2cu: goto label_1d3e2c;
        case 0x1d3e88u: goto label_1d3e88;
        case 0x1d3eb0u: goto label_1d3eb0;
        case 0x1d3ee4u: goto label_1d3ee4;
        case 0x1d3f50u: goto label_1d3f50;
        case 0x1d3f74u: goto label_1d3f74;
        case 0x1d3f88u: goto label_1d3f88;
        case 0x1d3f9cu: goto label_1d3f9c;
        case 0x1d4044u: goto label_1d4044;
        case 0x1d404cu: goto label_1d404c;
        case 0x1d4064u: goto label_1d4064;
        case 0x1d4088u: goto label_1d4088;
        case 0x1d4098u: goto label_1d4098;
        case 0x1d40a0u: goto label_1d40a0;
        default: break;
    }

    ctx->pc = 0x1d3c20u;

    // 0x1d3c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d3c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d3c24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d3c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d3c28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d3c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d3c2c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3c30: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1d3c30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1d3c34: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3C34u;
    {
        const bool branch_taken_0x1d3c34 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d3c34) {
            ctx->pc = 0x1D3C50u;
            goto label_1d3c50;
        }
    }
    ctx->pc = 0x1D3C3Cu;
    // 0x1d3c3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3c3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3c40: 0x0  nop
    ctx->pc = 0x1d3c40u;
    // NOP
    // 0x1d3c44: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d3c44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d3c48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3C48u;
    {
        const bool branch_taken_0x1d3c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3c48) {
            ctx->pc = 0x1D3C6Cu;
            goto label_1d3c6c;
        }
    }
    ctx->pc = 0x1D3C50u;
label_1d3c50:
    // 0x1d3c50: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d3c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1d3c54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d3c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1d3c58: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d3c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1d3c5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d3c5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3c60: 0x0  nop
    ctx->pc = 0x1d3c60u;
    // NOP
    // 0x1d3c64: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d3c64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d3c68: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d3c68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d3c6c:
    // 0x1d3c6c: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1d3c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1d3c70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3c74: 0x0  nop
    ctx->pc = 0x1d3c74u;
    // NOP
    // 0x1d3c78: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d3c78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d3c7c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d3c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d3c80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3c84: 0x0  nop
    ctx->pc = 0x1d3c84u;
    // NOP
    // 0x1d3c88: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d3c88u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d3c8c: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d3c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1d3c90: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3c94: 0x24430150  addiu       $v1, $v0, 0x150
    ctx->pc = 0x1d3c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x1d3c98: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1d3c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d3c9c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d3c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d3ca0: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d3ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d3ca4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d3ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3ca8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d3ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3cac: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d3cacu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d3cb0: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d3cb0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d3cb4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d3cb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d3cb8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d3cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1d3cbc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3cc0: 0xc4400094  lwc1        $f0, 0x94($v0)
    ctx->pc = 0x1d3cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3cc4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d3cc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d3cc8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ccc: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x1d3cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1d3cd0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d3cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d3cd4: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1d3cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d3cd8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1D3CD8u;
    SET_GPR_U32(ctx, 31, 0x1D3CE0u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D3CD8u, 0x1D3CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3CE0u;
label_1d3ce0:
    // 0x1d3ce0: 0xc07533c  jal         func_1D4CF0
    ctx->pc = 0x1D3CE0u;
    SET_GPR_U32(ctx, 31, 0x1D3CE8u);
    ctx->pc = 0x1D4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CF0u, 0x1D3CE0u, 0x1D3CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3CE8u;
label_1d3ce8:
    // 0x1d3ce8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3cec: 0x9063010d  lbu         $v1, 0x10D($v1)
    ctx->pc = 0x1d3cecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 269)));
    // 0x1d3cf0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d3cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d3cf4: 0x1460004d  bnez        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D3CF4u;
    {
        const bool branch_taken_0x1d3cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3cf4) {
            ctx->pc = 0x1D3E2Cu;
            goto label_1d3e2c;
        }
    }
    ctx->pc = 0x1D3CFCu;
    // 0x1d3cfc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3d00: 0x8063017e  lb          $v1, 0x17E($v1)
    ctx->pc = 0x1d3d00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 382)));
    // 0x1d3d04: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1d3d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d3d08: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d3d08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d3d0c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1d3d0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d3d10: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3D10u;
    {
        const bool branch_taken_0x1d3d10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d10) {
            ctx->pc = 0x1D3D38u;
            goto label_1d3d38;
        }
    }
    ctx->pc = 0x1D3D18u;
    // 0x1d3d18: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3d1c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1d3d1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1d3d20: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3D20u;
    {
        const bool branch_taken_0x1d3d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d20) {
            ctx->pc = 0x1D3D38u;
            goto label_1d3d38;
        }
    }
    ctx->pc = 0x1D3D28u;
    // 0x1d3d28: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d3d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3d2c: 0x8083017e  lb          $v1, 0x17E($a0)
    ctx->pc = 0x1d3d2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 382)));
    // 0x1d3d30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d3d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d3d34: 0xa083017e  sb          $v1, 0x17E($a0)
    ctx->pc = 0x1d3d34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 382), (uint8_t)GPR_U32(ctx, 3));
label_1d3d38:
    // 0x1d3d38: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1d3d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3d3c: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d3d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d3d40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d3d40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d3d44: 0x0  nop
    ctx->pc = 0x1d3d44u;
    // NOP
    // 0x1d3d48: 0x450000d5  bc1f        . + 4 + (0xD5 << 2)
    ctx->pc = 0x1D3D48u;
    {
        const bool branch_taken_0x1d3d48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d3d48) {
            ctx->pc = 0x1D40A0u;
            goto label_1d40a0;
        }
    }
    ctx->pc = 0x1D3D50u;
    // 0x1d3d50: 0xc07627c  jal         func_1D89F0
    ctx->pc = 0x1D3D50u;
    SET_GPR_U32(ctx, 31, 0x1D3D58u);
    ctx->pc = 0x1D89F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D89F0u, 0x1D3D50u, 0x1D3D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D58u;
label_1d3d58:
    // 0x1d3d58: 0x104000d1  beqz        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x1D3D58u;
    {
        const bool branch_taken_0x1d3d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d58) {
            ctx->pc = 0x1D40A0u;
            goto label_1d40a0;
        }
    }
    ctx->pc = 0x1D3D60u;
    // 0x1d3d60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d3d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3d64: 0xc075f80  jal         func_1D7E00
    ctx->pc = 0x1D3D64u;
    SET_GPR_U32(ctx, 31, 0x1D3D6Cu);
    ctx->pc = 0x1D7E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7E00u, 0x1D3D64u, 0x1D3D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3D6Cu;
label_1d3d6c:
    // 0x1d3d6c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3d70: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d3d70u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
    // 0x1d3d74: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d3d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d3d78: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d3d78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d3d7c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3D7Cu;
    {
        const bool branch_taken_0x1d3d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d7c) {
            ctx->pc = 0x1D3D98u;
            goto label_1d3d98;
        }
    }
    ctx->pc = 0x1D3D84u;
    // 0x1d3d84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d3d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3d88: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3d8c: 0xa043010d  sb          $v1, 0x10D($v0)
    ctx->pc = 0x1d3d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 269), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3d90: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1D3D90u;
    {
        const bool branch_taken_0x1d3d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3d90) {
            ctx->pc = 0x1D3DF8u;
            goto label_1d3df8;
        }
    }
    ctx->pc = 0x1D3D98u;
label_1d3d98:
    // 0x1d3d98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3d9c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3da0: 0xa043010d  sb          $v1, 0x10D($v0)
    ctx->pc = 0x1d3da0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 269), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3da4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3da8: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d3da8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
    // 0x1d3dac: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d3dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d3db0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d3db0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d3db4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1d3db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d3db8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d3db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3dbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3dbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3dc0: 0x0  nop
    ctx->pc = 0x1d3dc0u;
    // NOP
    // 0x1d3dc4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d3dc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d3dc8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1d3dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1d3dcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3dccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3dd0: 0x0  nop
    ctx->pc = 0x1d3dd0u;
    // NOP
    // 0x1d3dd4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d3dd4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d3dd8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1d3dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1d3ddc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d3ddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3de0: 0x0  nop
    ctx->pc = 0x1d3de0u;
    // NOP
    // 0x1d3de4: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1d3de4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d3de8: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x1D3DE8u;
    SET_GPR_U32(ctx, 31, 0x1D3DF0u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x1D3DE8u, 0x1D3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3DF0u;
label_1d3df0:
    // 0x1d3df0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3df4: 0xa462010e  sh          $v0, 0x10E($v1)
    ctx->pc = 0x1d3df4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 270), (uint16_t)GPR_U32(ctx, 2));
label_1d3df8:
    // 0x1d3df8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3dfc: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d3dfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d3e00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d3e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3e04: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x1d3e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1d3e08: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D3E08u;
    SET_GPR_U32(ctx, 31, 0x1D3E10u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D3E08u, 0x1D3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E10u;
label_1d3e10:
    // 0x1d3e10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3e14: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3e18: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d3e18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3e1c: 0xc075038  jal         func_1D40E0
    ctx->pc = 0x1D3E1Cu;
    SET_GPR_U32(ctx, 31, 0x1D3E24u);
    ctx->pc = 0x1D40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40E0u, 0x1D3E1Cu, 0x1D3E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E24u;
label_1d3e24:
    // 0x1d3e24: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x1D3E24u;
    {
        const bool branch_taken_0x1d3e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3e24) {
            ctx->pc = 0x1D40A0u;
            goto label_1d40a0;
        }
    }
    ctx->pc = 0x1D3E2Cu;
label_1d3e2c:
    // 0x1d3e2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3e30: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1d3e30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d3e34: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3e38: 0x8063017d  lb          $v1, 0x17D($v1)
    ctx->pc = 0x1d3e38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 381)));
    // 0x1d3e3c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1d3e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d3e40: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d3e40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d3e44: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x1d3e44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d3e48: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D3E48u;
    {
        const bool branch_taken_0x1d3e48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3e48) {
            ctx->pc = 0x1D3E90u;
            goto label_1d3e90;
        }
    }
    ctx->pc = 0x1D3E50u;
    // 0x1d3e50: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3e54: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d3e54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
    // 0x1d3e58: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d3e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d3e5c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d3e5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d3e60: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1d3e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d3e64: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3e68: 0x8042017e  lb          $v0, 0x17E($v0)
    ctx->pc = 0x1d3e68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 382)));
    // 0x1d3e6c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d3e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d3e70: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d3e70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d3e74: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1d3e74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d3e78: 0x22a80  sll         $a1, $v0, 10
    ctx->pc = 0x1d3e78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1d3e7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d3e7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3e80: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D3E80u;
    SET_GPR_U32(ctx, 31, 0x1D3E88u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D3E80u, 0x1D3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E88u;
label_1d3e88:
    // 0x1d3e88: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1d3e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d3e8c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1d3e8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1d3e90:
    // 0x1d3e90: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3e94: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1d3e94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1d3e98: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d3e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d3e9c: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x1d3e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1d3ea0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3EA0u;
    {
        const bool branch_taken_0x1d3ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ea0) {
            ctx->pc = 0x1D3EB8u;
            goto label_1d3eb8;
        }
    }
    ctx->pc = 0x1D3EA8u;
    // 0x1d3ea8: 0xc07630c  jal         func_1D8C30
    ctx->pc = 0x1D3EA8u;
    SET_GPR_U32(ctx, 31, 0x1D3EB0u);
    ctx->pc = 0x1D8C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8C30u, 0x1D3EA8u, 0x1D3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EB0u;
label_1d3eb0:
    // 0x1d3eb0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3EB0u;
    {
        const bool branch_taken_0x1d3eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3eb0) {
            ctx->pc = 0x1D3EC4u;
            goto label_1d3ec4;
        }
    }
    ctx->pc = 0x1D3EB8u;
label_1d3eb8:
    // 0x1d3eb8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x1d3eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1d3ebc: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D3EBCu;
    {
        const bool branch_taken_0x1d3ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3ebc) {
            ctx->pc = 0x1D3F9Cu;
            goto label_1d3f9c;
        }
    }
    ctx->pc = 0x1D3EC4u;
label_1d3ec4:
    // 0x1d3ec4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3ec8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ecc: 0xa043010a  sb          $v1, 0x10A($v0)
    ctx->pc = 0x1d3eccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 266), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3ed0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d3ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3ed4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ed8: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d3ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3edc: 0xc075038  jal         func_1D40E0
    ctx->pc = 0x1D3EDCu;
    SET_GPR_U32(ctx, 31, 0x1D3EE4u);
    ctx->pc = 0x1D40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40E0u, 0x1D3EDCu, 0x1D3EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3EE4u;
label_1d3ee4:
    // 0x1d3ee4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3ee8: 0x8c630178  lw          $v1, 0x178($v1)
    ctx->pc = 0x1d3ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 376)));
    // 0x1d3eec: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x1d3eecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1d3ef0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d3ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d3ef4: 0x2464001e  addiu       $a0, $v1, 0x1E
    ctx->pc = 0x1d3ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 30));
    // 0x1d3ef8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3efc: 0x90630007  lbu         $v1, 0x7($v1)
    ctx->pc = 0x1d3efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1d3f00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d3f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d3f04: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1d3f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d3f08: 0x2463005a  addiu       $v1, $v1, 0x5A
    ctx->pc = 0x1d3f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 90));
    // 0x1d3f0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d3f0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3f10: 0x0  nop
    ctx->pc = 0x1d3f10u;
    // NOP
    // 0x1d3f14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d3f14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d3f18: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3f1c: 0xe4600190  swc1        $f0, 0x190($v1)
    ctx->pc = 0x1d3f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 400), bits); }
    // 0x1d3f20: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3f24: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1d3f24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1d3f28: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d3f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d3f2c: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x1d3f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1d3f30: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D3F30u;
    {
        const bool branch_taken_0x1d3f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3f30) {
            ctx->pc = 0x1D3F88u;
            goto label_1d3f88;
        }
    }
    ctx->pc = 0x1D3F38u;
    // 0x1d3f38: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3f3c: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d3f3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d3f40: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d3f40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3f44: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x1d3f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1d3f48: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D3F48u;
    SET_GPR_U32(ctx, 31, 0x1D3F50u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D3F48u, 0x1D3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F50u;
label_1d3f50:
    // 0x1d3f50: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3f54: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d3f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d3f58: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1d3f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1d3f5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3f60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d3f64: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d3f64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3f68: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1d3f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1d3f6c: 0xc076604  jal         func_1D9810
    ctx->pc = 0x1D3F6Cu;
    SET_GPR_U32(ctx, 31, 0x1D3F74u);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1D3F6Cu, 0x1D3F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F74u;
label_1d3f74:
    // 0x1d3f74: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1d3f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d3f78: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3f7c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d3f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d3f80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3F80u;
    {
        const bool branch_taken_0x1d3f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3f80) {
            ctx->pc = 0x1D3F94u;
            goto label_1d3f94;
        }
    }
    ctx->pc = 0x1D3F88u;
label_1d3f88:
    // 0x1d3f88: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1d3f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d3f8c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3f90: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d3f90u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1d3f94:
    // 0x1d3f94: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1D3F94u;
    {
        const bool branch_taken_0x1d3f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3f94) {
            ctx->pc = 0x1D40A0u;
            goto label_1d40a0;
        }
    }
    ctx->pc = 0x1D3F9Cu;
label_1d3f9c:
    // 0x1d3f9c: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d3f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3fa0: 0x8483010e  lh          $v1, 0x10E($a0)
    ctx->pc = 0x1d3fa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 270)));
    // 0x1d3fa4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d3fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d3fa8: 0xa483010e  sh          $v1, 0x10E($a0)
    ctx->pc = 0x1d3fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 270), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d3fac: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3fb0: 0x8463010e  lh          $v1, 0x10E($v1)
    ctx->pc = 0x1d3fb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 270)));
    // 0x1d3fb4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d3fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d3fb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d3fb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d3fbc: 0x4610007  bgez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3FBCu;
    {
        const bool branch_taken_0x1d3fbc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1d3fbc) {
            ctx->pc = 0x1D3FDCu;
            goto label_1d3fdc;
        }
    }
    ctx->pc = 0x1D3FC4u;
    // 0x1d3fc4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d3fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3fc8: 0x9063010d  lbu         $v1, 0x10D($v1)
    ctx->pc = 0x1d3fc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 269)));
    // 0x1d3fcc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d3fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d3fd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d3fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3fd4: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1D3FD4u;
    {
        const bool branch_taken_0x1d3fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3fd4) {
            ctx->pc = 0x1D4014u;
            goto label_1d4014;
        }
    }
    ctx->pc = 0x1D3FDCu;
label_1d3fdc:
    // 0x1d3fdc: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1d3fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d3fe0: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x1d3fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x1d3fe4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d3fe4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d3fe8: 0x0  nop
    ctx->pc = 0x1d3fe8u;
    // NOP
    // 0x1d3fec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d3fecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d3ff0: 0x0  nop
    ctx->pc = 0x1d3ff0u;
    // NOP
    // 0x1d3ff4: 0x4501002a  bc1t        . + 4 + (0x2A << 2)
    ctx->pc = 0x1D3FF4u;
    {
        const bool branch_taken_0x1d3ff4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d3ff4) {
            ctx->pc = 0x1D40A0u;
            goto label_1d40a0;
        }
    }
    ctx->pc = 0x1D3FFCu;
    // 0x1d3ffc: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1d3ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d4000: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d4000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4004: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d4004u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d4008: 0x0  nop
    ctx->pc = 0x1d4008u;
    // NOP
    // 0x1d400c: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x1D400Cu;
    {
        const bool branch_taken_0x1d400c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d400c) {
            ctx->pc = 0x1D40A0u;
            goto label_1d40a0;
        }
    }
    ctx->pc = 0x1D4014u;
label_1d4014:
    // 0x1d4014: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4018: 0xa040010d  sb          $zero, 0x10D($v0)
    ctx->pc = 0x1d4018u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 269), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d401c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d401cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4020: 0x9042010b  lbu         $v0, 0x10B($v0)
    ctx->pc = 0x1d4020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 267)));
    // 0x1d4024: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D4024u;
    {
        const bool branch_taken_0x1d4024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4024) {
            ctx->pc = 0x1D404Cu;
            goto label_1d404c;
        }
    }
    ctx->pc = 0x1D402Cu;
    // 0x1d402c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d402cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4030: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d4030u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d4034: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d4034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4038: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1d4038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1d403c: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D403Cu;
    SET_GPR_U32(ctx, 31, 0x1D4044u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D403Cu, 0x1D4044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4044u;
label_1d4044:
    // 0x1d4044: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4044u;
    {
        const bool branch_taken_0x1d4044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4044) {
            ctx->pc = 0x1D4064u;
            goto label_1d4064;
        }
    }
    ctx->pc = 0x1D404Cu;
label_1d404c:
    // 0x1d404c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d404cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4050: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d4050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d4054: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d4054u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d4058: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1d4058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1d405c: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D405Cu;
    SET_GPR_U32(ctx, 31, 0x1D4064u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D405Cu, 0x1D4064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4064u;
label_1d4064:
    // 0x1d4064: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d4064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d4068: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d406c: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d406cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d4070: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4074: 0x8062017e  lb          $v0, 0x17E($v1)
    ctx->pc = 0x1d4074u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 382)));
    // 0x1d4078: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1d4078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1d407c: 0xa062017e  sb          $v0, 0x17E($v1)
    ctx->pc = 0x1d407cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 382), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d4080: 0xc075038  jal         func_1D40E0
    ctx->pc = 0x1D4080u;
    SET_GPR_U32(ctx, 31, 0x1D4088u);
    ctx->pc = 0x1D40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40E0u, 0x1D4080u, 0x1D4088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4088u;
label_1d4088:
    // 0x1d4088: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d4088u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d408c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1d408cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d4090: 0xc076604  jal         func_1D9810
    ctx->pc = 0x1D4090u;
    SET_GPR_U32(ctx, 31, 0x1D4098u);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1D4090u, 0x1D4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4098u;
label_1d4098:
    // 0x1d4098: 0xc075f6c  jal         func_1D7DB0
    ctx->pc = 0x1D4098u;
    SET_GPR_U32(ctx, 31, 0x1D40A0u);
    ctx->pc = 0x1D7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7DB0u, 0x1D4098u, 0x1D40A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D40A0u;
label_1d40a0:
    // 0x1d40a0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d40a0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d40a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d40a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d40a8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d40a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d40ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D40ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D40ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D40B4u;
    // 0x1d40b4: 0x0  nop
    ctx->pc = 0x1d40b4u;
    // NOP
    // 0x1d40b8: 0x0  nop
    ctx->pc = 0x1d40b8u;
    // NOP
    // 0x1d40bc: 0x0  nop
    ctx->pc = 0x1d40bcu;
    // NOP
    ctx->pc = 0x1d40c0u;
}
